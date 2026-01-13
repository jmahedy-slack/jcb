# Applying Firmware Update (Conceptual Steps) 

This section documents conceptual steps to apply a software fix to a JCB ECU. These are illustrative and must be validated by JCB engineers and the customer.

1. **Obtain the correct firmware image** for the machine serial number and ECU hardware revision.
2. **Backup** current ECU configuration and data (export parameters, logs).
3. **Upload firmware** via the approved flashing method (manufacturer tool / JTAG / CAN bootloader), following safety procedures (engine off, parking brake, etc.).
4. **Apply configuration parameters**, if needed (e.g., adjust pressure offset param), and securely store parameter set versions.
5. **Reboot ECU** and monitor boot logs for errors.
6. **Execute intermittent fault scenario test** and confirm the fault does not reoccur; verify logs and pressure readings (cold/hot).
7. **Document results** and update release notes with observed changes.
8. **Roll back** if unexpected behavior occurs.

**Safety & Compliance:** Only trained technicians and authorized engineers should perform firmware updates.
