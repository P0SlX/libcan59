# Creating a source release

The release archive is built from an explicit source allowlist. It contains the
portable API, ARM32 implementations, CMake files, host/JNI tests, example,
documentation, the provenance notice, and release tools. It excludes Git history,
vendor binaries, build outputs, raw analysis data, historical test aliases,
differential harnesses, and their reports.

## Package

From the repository root, review the inputs and create an archive:

```sh
python3 source/tools/package_source.py --list
SOURCE_DATE_EPOCH=0 python3 source/tools/package_source.py
```

The default output is `dist/libcan59-VERSION.tar.gz`, where `VERSION` comes from
`source/CMakeLists.txt`. Use `--output /path/release.tar.gz` or `--version LABEL`
to override those names. A label changes the archive name, not the CMake package
version.

`SOURCE_DATE_EPOCH` controls both tar and gzip timestamps and defaults to zero.
Use the same integer value and Python/zlib toolchain to reproduce the same
archive from identical file contents. File order, owners, permissions, and the
gzip filename are normalized. Input files' filesystem timestamps are ignored.

The archive contains `SHA256SUMS` with hashes for every packaged source file.
The manifest does not hash itself. The command also prints the archive's SHA-256.

## Verify the extracted release

Extract into an empty directory, enter `libcan59-VERSION`, and run:

```sh
sha256sum --check SHA256SUMS
cmake -S source -B build -DCMAKE_BUILD_TYPE=Release \
  -DCAN59_WARNINGS_AS_ERRORS=ON
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

For optional JNI tests, add `-DCAN59_BUILD_JNI=ON` in a separate host build with
a JDK available. To verify the full ARM32 source set without a vendor binary,
set `ANDROID_NDK_HOME` and run:

```sh
cmake -S source -B build-arm \
  -DCMAKE_TOOLCHAIN_FILE="$ANDROID_NDK_HOME/build/cmake/android.toolchain.cmake" \
  -DANDROID_ABI=armeabi-v7a -DANDROID_PLATFORM=android-21 \
  -DCMAKE_BUILD_TYPE=Release -DBUILD_TESTING=OFF \
  -DCAN59_BUILD_EXAMPLES=OFF -DCAN59_BUILD_SHARED=OFF
cmake --build build-arm --parallel
```

These checks establish that the distributed source builds independently of
research fixtures. Full shared linking additionally needs the hardware library;
target-device integration remains separate work.

## Before sharing

Review the archive contents and verify that you have permission to share them.
See [NOTICE.md](../NOTICE.md) for the origin of the reconstruction.
