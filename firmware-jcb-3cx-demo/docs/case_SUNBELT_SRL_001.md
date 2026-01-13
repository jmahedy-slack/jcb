# Case: SUNBELT SRL - JCB 3CX Intermittent Hydraulic Pressure Loss

**Customer:** Sunbelt Rentals
**Machine:** JCB 3CX backhoe loader
**Priority:** High
**Assignee:** [Software / ECU Engineer / JCB Technical Team]

## Description
Sunbelt reports intermittent hydraulic pressure loss on a JCB 3CX backhoe loader. Mechanical and sensor checks have been performed:

- Hydraulic oil levels correct
- Filters clean and free of debris
- No mechanical leaks detected
- Pressure sensors verified against mechanical gauge

Despite these checks, the machine continues to experience temporary pressure drops, suggesting a potential **ECU or software control issue**.

## Proposed Action
1. Review ECU logs for anomalous pressure control events.
2. Determine if software thresholds or control logic are causing pressure derating unnecessarily.
3. Identify if a **software update or parameter adjustment** is required.
4. Document any fixes in version-controlled release notes.

## Acceptance Criteria
- Identify whether the hydraulic pressure loss can be resolved via a software update or configuration change.
- Provide detailed steps for applying any necessary software fix.
- Confirm resolution through test of intermittent fault scenario.

## Attachments / References
- Machine Serial Number: [Insert]
- Fault Codes Logged: [E003, E101, etc.]
- Pressure Readings: [Cold / Hot]
- Photos of Filters / Hoses
- Service History

**Labels:** `jcb-3cx`, `hydraulic`, `software`, `investigation`
