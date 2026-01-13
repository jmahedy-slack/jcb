#ifndef PRESSURE_CONTROL_H
#define PRESSURE_CONTROL_H

#include <stdbool.h>

typedef struct {
    double pressure_setpoint;
    double pressure_offset;
    double dropout_threshold; /* pressure below this (kPa) counts as a drop */
    int drop_count_window;     /* number of checks in the rolling window */
    int drop_count_threshold;  /* number of drops to consider intermittent fault */
} pressure_ctrl_cfg_t;

void pc_init(const pressure_ctrl_cfg_t *cfg);

/* process a new pressure reading (kPa). Returns true if a mitigation was applied. */
bool pc_process_reading(double measured_pressure);

/* For demo: apply a simulated software parameter adjustment */
void pc_apply_software_fix(const char *reason);

#endif /* PRESSURE_CONTROL_H */
