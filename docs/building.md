# Building and installing

All commands below start in the repository root. Use a separate build directory
for each compiler, architecture, or set of options.

## Portable build

Requirements are CMake 3.20 or newer, a C++17 compiler, and a supported CMake
build tool such as Make or Ninja. The default build needs no Android SDK, JDK,
vehicle hardware, or vendor binary.

```sh
cmake -S source -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --parallel
ctest --test-dir build --output-on-failure
./build/can59_example
```

For a multi-configuration generator, add `--config Release` to build and install
commands and `-C Release` to CTest; the example may be under `build/Release/`.

With Ninja installed, equivalent named presets are available from `source/`:

```sh
cd source
cmake --preset portable
cmake --build --preset portable
ctest --preset portable
./build/portable/can59_example
```

Additional presets are `host-jni`, `android-arm32`, and
`android-arm32-archives`. The Android presets read `ANDROID_NDK_HOME` from the
environment; shared linking also reads `CAN59_HW_LIBRARY` from the environment.
Unlike a normal CMake command-line variable, that preset input must be exported
or assigned in the environment of the configure command.

## Use from another CMake project

For a source checkout included in your application:

```cmake
add_subdirectory(path/to/libcan59/source can59-build)
add_executable(my_application main.cpp)
target_link_libraries(my_application PRIVATE can59::source)
```

To install the portable library into a local prefix:

```sh
cmake --install build --prefix "$PWD/install"
```

An installed consumer can then use:

```cmake
cmake_minimum_required(VERSION 3.20)
project(my_application LANGUAGES CXX)
find_package(can59 CONFIG REQUIRED)
add_executable(my_application main.cpp)
target_link_libraries(my_application PRIVATE can59::source)
```

Configure that consumer with `-DCMAKE_PREFIX_PATH=/absolute/path/to/install`.
The imported target supplies the include directory and C++17 requirement.
The installation contains the portable library and its three public headers;
the ARM32 compatibility headers and JNI implementation are not installed as a
general-purpose host SDK.

## Build options

| Option | Default | Purpose |
| --- | --- | --- |
| `BUILD_TESTING` | `ON` | Build runnable host tests when not cross-compiling. |
| `CAN59_BUILD_EXAMPLES` | `ON` | Build `can59_example`. |
| `CAN59_BUILD_JNI` | Follows ARM ABI option | Build JNI helpers; host builds need JDK headers. |
| `CAN59_BUILD_ARM_ABI` | On for Android | Build compatibility modules; requires Android `armeabi-v7a`. |
| `CAN59_BUILD_SHARED` | Follows ARM ABI option | Link the complete ARM32 shared library. |
| `CAN59_HW_LIBRARY` | Empty | Explicit path to the external `libts59xhw.so` used for shared linking. |
| `CAN59_WARNINGS_AS_ERRORS` | `OFF` | Fail on compiler warnings in project targets. |

For host JNI tests, install a JDK, set `JAVA_HOME` if CMake cannot locate it, and
configure a separate build:

```sh
cmake -S source -B build-jni -DCAN59_BUILD_JNI=ON
cmake --build build-jni --parallel
ctest --test-dir build-jni --output-on-failure
```

These tests exercise JNI behavior through test doubles. They do not validate
loading into the target application's JVM.

## Android ARM32 shared library

The compatibility target uses the Android NDK, `armeabi-v7a`, and API level 21.
NDK 27.1.12297006 was used for the recorded reconstruction audits. Supply
the matching hardware library separately.

Set `ANDROID_NDK_HOME` to your NDK installation, then configure:

```sh
cmake -S source -B build-arm \
  -DCMAKE_TOOLCHAIN_FILE="$ANDROID_NDK_HOME/build/cmake/android.toolchain.cmake" \
  -DANDROID_ABI=armeabi-v7a \
  -DANDROID_PLATFORM=android-21 \
  -DCMAKE_BUILD_TYPE=Release \
  -DBUILD_TESTING=OFF \
  -DCAN59_BUILD_EXAMPLES=OFF \
  -DCAN59_HW_LIBRARY=/absolute/path/to/libts59xhw.so
cmake --build build-arm --target can59_reconstructed --parallel
```

The output is `build-arm/reconstructed/libcan59.so`, with SONAME `libcan59.so`.
Linking retains the compatibility exports and rejects unresolved references.
`can59_bmw_core` is a smaller target used for focused checks; it is not the
complete library.

To compile ARM32 source archives without the hardware binary, use
`-DCAN59_BUILD_SHARED=OFF` and build the default target. This does not produce
the complete `.so`.

For a portable-only Android build on a different ABI, set both
`-DCAN59_BUILD_ARM_ABI=OFF` and `-DCAN59_BUILD_SHARED=OFF`. That builds the
portable API; it does not preserve the original ARM32 interface.

See [Android integration](android.md) before attempting to load the full library.

## Common configuration problems

| Problem | Check |
| --- | --- |
| JDK/JNI lookup fails on a default host build | Use a fresh build directory with `CAN59_BUILD_JNI=OFF`. |
| Hardware library is required | Supply `CAN59_HW_LIBRARY`, or disable shared linking to build archives. |
| ARM ABI configuration is rejected | Use the NDK toolchain and `ANDROID_ABI=armeabi-v7a`. |
| An installed consumer cannot find `can59` | Point `CMAKE_PREFIX_PATH` at the installation prefix. |
| Old cached options affect a new build | Configure in a new build directory. |
