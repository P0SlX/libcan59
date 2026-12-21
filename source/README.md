# libcan59 source

This directory contains the C++17 library, examples, tests, and ARM32
compatibility implementation. Start with the [project README](../README.md)
and [usage guide](../docs/usage.md).

## Build the portable library

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure
./build/can59_example
```

This build uses no proprietary binaries, Android SDK, or JVM. See
[building and installation](../docs/building.md) for optional JNI tests,
Android cross-compilation, and downstream CMake integration.

## Source map

| Directory | Contents |
| --- | --- |
| `include/can59/` | Portable public classes and state structures |
| `src/` | Portable packet/profile logic and optional JNI helpers |
| `examples/` | Executable hardware-free usage example |
| `tests/` | Host-side behavioral tests |
| `abi/` | Android ARM32 compatibility implementation |
| `include/can59/abi/` | Compatibility declarations and fixed-layout types |
| `tools/` | Source packaging and available development checks |

The local research checkout additionally contains inventory/ABI/differential
tools and `reports/` with coverage manifests and recorded evidence. Those inputs
are excluded from the [source release](../docs/releasing.md).

The distinction between portable classes and ARM32 compatibility classes is
described in [architecture](../docs/architecture.md). Build outputs are local
artifacts and are not source dependencies.

## Validation

Portable tests are available through CTest. The separate ARM differential
suite uses the original reference binary and additional development tools;
see [validation](../docs/validation.md) before running it.

In a research checkout, the machine-readable inventory is in
`reports/source-summary.json`, and the last comprehensive audit is in
`reports/final-validation-audit.json`.
Recorded results must be checked against their input hashes after code changes.
