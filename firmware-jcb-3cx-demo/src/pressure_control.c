#include "../include/pressure_control.h"
#include <stdio.h>
#include <time.h>
#include <string.h>
#include <stdlib.h>

static pressure_ctrl_cfg_t g_cfg;
static int g_recent_drops = 0;
static time_t g_last_fix_time = 0;

void pc_init(const pressure_ctrl_cfg_t *cfg) {
    if (cfg) {
        memcpy(&g_cfg, cfg, sizeof(g_cfg));
    } else {
        g_cfg.pressure_setpoint = 300.0;
        g_cfg.pressure_offset = 0.0;
        g_cfg.dropout_threshold = 200.0;
        g_cfg.drop_count_window = 10;
        g_cfg.drop_count_threshold = 3;
    }
    g_recent_drops = 0;
    g_last_fix_time = 0;
}

static void log_event(const char *msg) {
    printf("[LOG] %s\n", msg);
}

bool pc_process_reading(double measured_pressure) {
    char buf[128];
    bool applied = false;

    /* A simple sliding-window counter simulation: count if below threshold */
    if (measured_pressure < (g_cfg.dropout_threshold + g_cfg.pressure_offset)) {
        g_recent_drops++;
        snprintf(buf, sizeof(buf), "pressure drop detected: %.2f kPa (count=%d)", measured_pressure, g_recent_drops);
        log_event(buf);
    } else {
        /* gradual decay of recent drops */
        if (g_recent_drops > 0) g_recent_drops--;
    }

    /* If drops exceed threshold, apply mitigation (only once per minute in demo) */
    if (g_recent_drops >= g_cfg.drop_count_threshold) {
        time_t now = time(NULL);
        if (difftime(now, g_last_fix_time) > 60.0) {
            pc_apply_software_fix("intermittent pressure drops detected; applying offset");
            g_last_fix_time = now;
            applied = true;
            /* reset counter to avoid repeated immediate triggers */
            g_recent_drops = 0;
        }
    }

    return applied;
}

void pc_apply_software_fix(const char *reason) {
    /* In demo, we adjust pressure_offset slightly to avoid unnecessary derating */
    (void)reason;
    g_cfg.pressure_offset += 5.0; /* raise the effective threshold */
    char buf[128];
    snprintf(buf, sizeof(buf), "Software fix applied: new offset = %.2f kPa; reason=%s", g_cfg.pressure_offset, reason);
    log_event(buf);
}
