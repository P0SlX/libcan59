# Contributing

Start with the [architecture](docs/architecture.md) and [usage](docs/usage.md)
guides. The portable API and ARM32 compatibility layer have different contracts;
identify which layer a change affects before editing it.

## Development build

```sh
cmake -S source -B build-check \
  -DCMAKE_BUILD_TYPE=Debug \
  -DCAN59_WARNINGS_AS_ERRORS=ON
cmake --build build-check --parallel
ctest --test-dir build-check --output-on-failure
```

The default workflow requires only CMake and a C++17 compiler. JNI tests need a
JDK and `CAN59_BUILD_JNI=ON`. ARM32 work also needs the NDK and, for differential
verification, the local research checkout and separately supplied reference
fixtures. See
[validation](docs/validation.md) for that workflow.

## Formatting

Use **clang-format 18** with the repository's `.clang-format`. The reference
formatter is **18.0.2**, supplied by Android NDK **27.1.12297006**; CI uses that
exact NDK. The checker prints the full formatter version and rejects other
major versions to avoid unrelated formatting changes.

From the repository root, check the library, headers, examples, and portable/JNI
unit tests without editing any source:

```sh
python3 source/tools/check_format.py
```

The standalone checker needs only Python and clang-format. It finds
`clang-format-18` or `clang-format` on `PATH`, or accepts `CLANG_FORMAT` and an
explicit executable:

```sh
python3 source/tools/check_format.py \
  --clang-format "$ANDROID_NDK_HOME/toolchains/llvm/prebuilt/linux-x86_64/bin/clang-format"
```

On macOS, use the NDK's `darwin-x86_64` directory. Add `--fix` only when you want
to apply formatting in place, then review the diff. The historical differential
harness support header is outside this formatting check.

## Code and behavior

The maintained C++ files are the source of truth. Edit them directly. Historical
reconstruction scripts in a research checkout are not part of the build and
must not overwrite the maintained implementation.

- Use descriptive names, fixed-width types for protocol data, and explicit
  ownership. Keep transport and application policy behind `Host`.
- Follow `.clang-format`. Explain non-obvious protocol or compatibility rules
  in comments; avoid narrating obvious operations.
- Keep public interfaces and examples synchronized with the documentation.
- Add focused tests for changed behavior, including meaningful boundary and
  failure cases. Prefer independent expected packets or state effects over
  tests that duplicate the implementation.
- Do not replace an unknown behavior with a silent stub. Preserve uncertainty
  in the evidence and document any intentional behavior change.
- Keep build outputs, core dumps, temporary logs, vendor binaries, and raw
  analysis data out of source releases.

Compatibility work must preserve exported symbol names, calling conventions,
virtual method order, field offsets, object sizes, integer semantics, and
observable callbacks. Moving a helper or improving its name is different from
changing an exported symbol. Run the relevant ARM layout, link, and
differential checks for changes to this layer.

Format-only changes also change input hashes. Do not silently treat stale
evidence as a fresh test run. Refresh the affected verification or explicitly
record which evidence remains historical.

## Propose a change

Keep each change focused and include:

1. The user-visible problem and resulting behavior.
2. The affected public API or compatibility contract.
3. Commands run and their results, including any unavailable device tests.
4. Relevant test domains and any newly discovered limitations.

When reporting a bug, include the platform, compiler/NDK version, profile type,
subtype, smallest relevant packet or API call, expected result, and actual
result. Remove personal data such as phone contacts or device identifiers from
captures before sharing them. Do not attach proprietary binaries or third-party
material for which you do not have redistribution permission.

## Provenance

Preserve third-party notices and attribution. See [NOTICE.md](NOTICE.md) for
the origin of the reconstruction and the [release guide](docs/releasing.md)
for packaging and verification.
