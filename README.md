# libcan59

C++17 vehicle interface library with a portable BMW X1 packet API and an
Android ARM32 compatibility library for the original `libcan59.so` interface.

The portable API runs without Android, a JVM, or vehicle hardware. Applications
provide the transport, clock, logging, and callbacks through `can59::Host`.
The complete Android library also includes the vehicle profiles and JNI entry
points required by the existing native interface.

## Quick start

Use CMake 3.20 or newer and a C++17 compiler. From this directory:

```sh
cmake -S source -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure
./build/can59_example
```

The example records outgoing packets, decodes trip information, and dispatches
a steering wheel key callback. It simulates time and performs no hardware I/O.

```text
TX: 2e 81 01 00 7d
TX: 2e 81 01 01 7c
TX: 2e 90 01 11 5d
Trip values (raw): range=300, speed=88
Key callback: token=1, value=65537
Simulated startup delay: 20 ms
```

## Choose an interface

| Interface | Use | Requirements |
| --- | --- | --- |
| `can59::CCanBMWX1` and `can59::Host` | New applications, packet processing, offline tools | C++17; portable BMW X1 profile type 61 |
| ARM32 compatibility library | Integrating the established native and JNI interface | Android `armeabi-v7a`, matching hardware dependency and Java classes |

The portable API currently covers the common packet helpers and the BMW X1
profile type **61**. Other profiles are implemented in the ARM32 compatibility
layer. The similarly named `CCanBMW_X1` profile type 85 is a separate profile.

## Documentation

- [Using the portable library](docs/usage.md): lifecycle, frames, callbacks, and state.
- [Building and installing](docs/building.md): CMake, downstream projects, and Android.
- [Android integration](docs/android.md): native ABI and Java prerequisites.
- [Architecture](docs/architecture.md): modules and compatibility constraints.
- [Module navigation](docs/modules.md): source/header map and symbol lookup.
- [Validation](docs/validation.md): tests, evidence, and known limits.
- [Source releases](docs/releasing.md): package and verify the publication archive.
- [Contributing](CONTRIBUTING.md): changes, review, and verification.

The full ARM32 library has been built and its exported application symbols and
object layouts audited. Loading it with the target hardware and JVM remains
unverified. Passing the recorded tests establishes behavior for their covered
cases; it does not establish equivalence for every possible input.

## Provenance

This project reconstructs a third-party Android library for interoperability
research. See [NOTICE.md](NOTICE.md) for its origin and third-party rights.
