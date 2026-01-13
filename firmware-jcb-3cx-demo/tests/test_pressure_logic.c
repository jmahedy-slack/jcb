#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../include/pressure_control.h"

/* Simple unit-test style check for the pressure control logic. */
int main(void) {
    pressure_ctrl_cfg_t cfg = {
        .pressure_setpoint = 300.0,
        .pressure_offset = 0.0,
        .dropout_threshold = 200.0,
        .drop_count_window = 10,
        .drop_count_threshold = 2
    };

    pc_init(&cfg);

    double sequence[] = {300.0, 195.0, 190.0, 300.0};
    int n = sizeof(sequence)/sizeof(sequence[0]);
    bool mitigation_applied = false;

    for (int i = 0; i < n; ++i) {
        if (pc_process_reading(sequence[i])) mitigation_applied = true;
    }

    if (!mitigation_applied) {
        fprintf(stderr, "Test failed: mitigation not applied when expected\n");
        return 1;
    }

    printf("Test passed: mitigation applied as expected\n");
    return 0;
}
