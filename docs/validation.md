# Validation

The default portable tests run without vendor binaries. The ARM compatibility
checks are a separate development suite that uses a supplied reference image
and local analysis fixtures.

## Portable checks

From the repository root:

```sh
cmake -S source -B build-check \
  -DCMAKE_BUILD_TYPE=Release \
  -DCAN59_WARNINGS_AS_ERRORS=ON
cmake --build build-check --parallel
ctest --test-dir build-check --output-on-failure
```

The suite exercises packet bytes, receive-length boundaries, checksum behavior,
profile decoding, callbacks, startup sequencing, and state acknowledgements.
It also runs the example and verifies consumption of an installed CMake package.
Enable `CAN59_BUILD_JNI=ON` in a separate build to add JNI helper tests.

## ARM compatibility checks

In the local research checkout, scripts under `source/tools/` compare fixed
layouts and exports, and run
compiled ARM functions under `qemu-arm`. Differential tests compare the
reference and source implementations' return values, memory effects, packets,
and selected external calls for the domain described by each harness.

The full development suite requires:

- The original reference image with the SHA-256 recorded in
  [architecture](architecture.md), supplied locally as `libcan59.so`.
- The local inventory and analysis fixtures expected by the individual scripts
  under `reverse-engineering/`.
- Python 3, CMake, an Android NDK, and `qemu-arm`.
- Configured `source/build-host` and `source/build-arm` directories; the host
  configuration should enable JNI for the complete host suite.

The source distribution includes the production implementation and runnable
host tests. It excludes the differential harnesses, recorded reports,
proprietary reference images, and raw analysis fixtures. A portable build is
reproducible from that distribution; the differential suite requires the local
research checkout and its separate inputs. Read the selected harness before
running it on a new development machine, including its compiler and fixture
paths. Development tools locate the NDK through `ANDROID_NDK_HOME` or the
available SDK installation.

From a prepared development checkout, run:

```sh
cd source
python3 tools/validate.py --jobs 4 --reuse-valid-evidence
```

Evidence reuse is permitted only when the required input hashes still match.
Removing `--reuse-valid-evidence` requests fresh differential execution. These
tests can take substantial time. Preserve failing logs and investigate a
behavioral mismatch before replacing recorded results.

`--jobs` controls concurrent harnesses; choose a value suitable for the machine's
CPU and memory. `--timeout` bounds each check, including compiler and QEMU child
processes. Progress is written to `reports/validation.json` and individual logs
under `build-validation/`. An interrupted run is recorded as incomplete.

After building, refresh the complete ABI audit with:

```sh
python3 tools/audit_release.py \
  --library build-arm/reconstructed/libcan59.so \
  --build-dir build-arm --host-build-dir build-host
python3 tools/source_status.py
```

This audit checks exports, object sizes, virtual tables, dependency providers,
and the JNI host tests. Its hashes cover the build inputs and produced artifacts;
changing or removing either invalidates that audit.

Useful focused checks are `tools/source_status.py`,
`tools/check_link_coverage.py`, `tools/check_native_abi.py`, and
`tools/check_vtables.py`. They also require their documented local inputs.

## Read the evidence

| Report | What it records |
| --- | --- |
| `source-summary.json` | Inventory classification and outstanding scope |
| `source-coverage.json` | Per-function source and evidence mapping |
| `final-abi-build-audit.json` | Recorded full ARM shared-library symbol/layout audit |
| `validation.json` | Most recent aggregate validation run |
| `final-validation-audit.json` | Comprehensive recorded coverage audit |
| `arm-*-differential*.json` | Compared domains, results, and available provenance hashes |

These files are under `source/reports/` in the research checkout; they are not
included in the source release.

The completed reconstruction inventory contains 12,027 application functions,
35 external dependencies, and 67 toolchain/runtime routines. Its historical
comprehensive audit records 11,998 differential function checks and 29
structural JNI class checks. Export aliases explain why the number of symbols
differs from the number of inventoried function addresses.

These are recorded results for identified inputs. Recheck evidence validity
after changing source, headers, manifests, or test code. A report's presence
alone does not prove that a newer working tree passed it. A passing
differential test establishes agreement for the tested cases, not universal
equivalence or successful hardware integration.

## Known limits

- Loading on the target device and integration with its hardware and Java
  application remain unverified.
- `FordMondeo2013Wc::SendTime` sets the otherwise indeterminate year byte to
  zero for years at or below 2000. Differential comparisons cover initialized
  years above 2000; separate source tests cover that repair. See
  `source/reports/ford-wc-profile-analysis.json` in the research checkout.
- PSA Wc source-display comparisons cover initialized radio-band entries.
  A band value whose low three bits are 7 is outside that domain. See
  `source/reports/psa-wc-profile-analysis.json` in the research checkout.
- ID3 comparisons exclude indeterminate HondaWc padding and keep text
  conversion within the original local-buffer capacity. See
  `source/reports/id3-senders-domain.json` in the research checkout.
- HondaOldSys mode 9 can read uninitialized local bytes when its time update
  is skipped. Comparisons cover its initialized domain with the actual
  no-write iPod getter. See
  `source/reports/honda-ipod-domain.json` in the research checkout.

The raw-pointer compatibility APIs also retain caller preconditions for memory
sizes and object layouts. Host tests do not turn those APIs into validated
parsers. Apply the framing and size checks in the [usage guide](usage.md).
