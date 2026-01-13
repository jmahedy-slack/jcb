#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include "../include/pressure_control.h"

int main(void) {
    pressure_ctrl_cfg_t cfg = {
        .pressure_setpoint = 300.0,
        .pressure_offset = 0.0,
        .dropout_threshold = 200.0,
        .drop_count_window = 10,
        .drop_count_threshold = 3
    };

    pc_init(&cfg);

    /* Demo loop: emit some normal and intermittent low pressures */
    double pressures[] = {305.0, 300.0, 295.0, 290.0, 195.0, 190.0, 198.0, 210.0, 300.0, 188.0, 185.0, 299.0};
    int n = sizeof(pressures)/sizeof(pressures[0]);

    for (int i = 0; i < n; ++i) {
        double p = pressures[i];
        printf("[SENSOR] reading: %.2f kPa\n", p);
        bool applied = pc_process_reading(p);
        if (applied) {
            printf("[ACTION] mitigation applied\n");
        }
        sleep(1);
    }

    printf("Demo run complete. Check logs for events.\n");
    return 0;
}
