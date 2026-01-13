# Release Notes

## [0.1.0] - Demo
- **Investigation:** Intermittent hydraulic pressure drops suspected to be software-controlled derating.
- **Mitigation (demo):** Added a pressure control logic that detects repeated drops and applies a software parameter offset to avoid unnecessary derating.
- **Acceptance Criteria Mapping:**
  - Identify whether issue can be resolved via software update -> *demonstrated in simulation*
  - Provide steps for applying fix -> see `README.md` > "Applying Update (conceptual)"
  - Confirm resolution through intermittent fault scenario -> see `tests/test_pressure_logic.c`

> NOTE: This is an illustrative demo; any production changes must follow JCB engineering verification and validation procedures.
