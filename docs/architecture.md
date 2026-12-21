# Architecture

The repository separates portable packet logic from the fixed ARM32
compatibility interface. New integrations should start at the portable API
and provide application services through `Host`.

For a source map by responsibility and vehicle family, see
[the module navigation guide](modules.md).

```text
Application
  ├── can59::CCanBMWX1 ── can59::Host ── transport, clock, callbacks, logs
  └── application-owned CCanBMWX1State

Existing Android application
  └── JNI / global ARM32 classes
        ├── profile implementations and shared native state
        ├── portable common/BMW logic through NativeHost
        └── Android logging + libts59xhw.so + Java UI interface
```

## Portable API

`CCan` implements packet construction/checking, common notifications, debug
handling, and transport delegation. `CCanBMWX1` supplies profile type 61's
commands and decoders. The base class is abstract; other source-level profiles
can provide its virtual operations without changing the host boundary.

`NativeState.hpp` defines fixed-width state structures separately from the
portable classes' C++ object layout. Compile-time assertions protect relevant
sizes and offsets. Unknown or reserved fields remain explicit to avoid
inventing meanings or changing memory layout. A stored vtable address in this
state is compatibility data, not a callable host pointer.

## Compatibility implementation

`abi/` contains the full profile set, global entry points, vtables, factory
selection, shared state, and JNI bridges. `include/can59/abi/` declares the
corresponding interfaces. CMake groups modules into archives and links them
into the complete shared library with all exports retained.

Symbol spellings, virtual method order, field offsets, integer widths,
endianness, and callback conventions are part of this interface. Some internal
declarations therefore remain lower level than the portable API. Refactoring
must preserve these contracts or explicitly introduce a new interface.

JNI registry declarations are the source of truth for native method names and
signatures. They are not sufficient to construct the whole Java data model;
the JNI helpers also access named fields and static UI methods.

## Provenance and evidence

The implementation was reconstructed through analysis of an Android ARM32
library whose SHA-256 is
`2b2b7f57833299ce909706a4e23549bcfe0f1d106ef3204243a0fc4098e45a84`.
See [NOTICE.md](../NOTICE.md) for the origin of the reconstruction and
third-party rights.

Production implementations are C++ source. They do not load or execute the
original `libcan59.so`. Differential harnesses use the original only as a test
fixture and record compared behavior and input hashes under `source/reports/`.
Raw analysis files and locally supplied binaries are separate development
inputs, excluded from the source release.

Inventory coverage, symbol coverage, test-case equivalence, and successful
device integration answer different questions. None should be substituted
for another when reporting support or reviewing a change. The
[validation guide](validation.md) explains the recorded scope.
