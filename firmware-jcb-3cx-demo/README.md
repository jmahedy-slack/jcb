# JCB 3CX Firmware Demo Package (Illustrative)

This repository is a demo/illustrative firmware package for the JCB 3CX platform, created for a case raised by Sunbelt Rentals regarding intermittent hydraulic pressure loss. This is NOT production code—it's a small, self-contained example to document a proposed software investigation and a possible firmware-based mitigation.

## Contents
- `docs/` - case file and notes
- `src/` - demo C firmware
- `include/` - headers
- `tests/` - simulation tests and scripts
- `release_notes/` - release notes and changelog

## Build (Linux)
```bash
mkdir -p build && cd build
cmake .. && make
```

## Run tests
```bash
make test
```

## Notes
- The package contains a simulated pressure-control algorithm (for demonstration).
- Follow the `docs/case_SUNBELT_SRL_001.md` for the investigation steps and acceptance criteria.
