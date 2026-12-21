# Android integration

The complete `libcan59.so` preserves the established ARM32 native and JNI
interface. This integration layer depends on the surrounding Android product.
For standalone C++ tools, use the [portable API](usage.md).

## Required environment

- Android ARM32 little-endian `armeabi-v7a` process and compatible NDK runtime.
- The device-specific `libts59xhw.so` and its runtime dependencies.
- Java classes matching the registered methods and field signatures.
- The product's expected lifecycle, UI callbacks, transport, and receive queue.

The library links against Android logging and the hardware dependency. The
hardware receive interface uses a shared queue containing a count byte and
eight 80-byte slots. No generic SocketCAN or USB transport replaces it in the
compatibility build.

Building succeeds without the original `libcan59.so`; the original is only a
reference fixture for differential tests. The separate hardware library is
needed for the full shared link and for hardware integration.

## JNI registration

[`JNI_OnLoad`](../source/abi/jni_onload.cpp) requests JNI version 1.4, finds
`com/lgb/canmodule/CanJni`, and registers the method table in
[`jni_registry.cpp`](../source/abi/jni_registry.cpp). A missing class, a failed
environment lookup, or failed native registration returns `JNI_ERR`.

The Java declaration names and signatures must match the entire table. For
example, `CanStart` has signature `(II)I`, `CanMain` has `(I)I`, and `GetCanType`
has `()I`. Data getters use nested classes under
`com/lgb/canmodule/CanDataInfo`. UI helpers call static methods and access
nested data classes under `com/ts/can/CanFunc`.

The repository provides the native implementation, not a complete replacement
Java application. A minimal `System.loadLibrary("can59")` statement cannot
supply the required Java classes or hardware environment. Use the matching
application interface or implement that interface before loading the library.

JNI array sizes, field types, non-null references, and buffer capacities are
caller contracts in many legacy entry points. Registration success does not
validate later calls. Check the declaration, profile-specific implementation,
and its test domain before invoking a method.

## Native ABI rules

The global `CCan`/profile classes in `include/can59/abi/` preserve native symbol
names, virtual method order, and fixed storage. They differ from the namespaced
portable classes. Do not cast `can59::CCanBMWX1` to global `CCanBMWX1`, exchange
their C++ object addresses, or assume their host vtables are interchangeable.

The compatibility layer expects 32-bit pointers and function addresses. Its
callback parameter is an actual ARM32 callback address, including the correct
ARM/Thumb calling convention. The portable `Host` API's integer token mapping
does not change this native requirement. A 64-bit build is not ABI-compatible.

Many compatibility entry points operate on shared profile caches and singleton
state. JNI UI helpers also retain a shared `JNIEnv*`. Keep the established
single-threaded calling discipline; a `JNIEnv*` belongs to its attached thread
and must not be reused from another thread. The compatibility library does not
provide a general concurrent or reentrant calling guarantee.

## Integration status

The recorded audit checks ELF architecture, exported application symbols,
object sizes, binding, and strict linking. Differential tests exercise native
functions with controlled state and external-call doubles. Neither test loads
the complete product with a real MCU, Java application, and vehicle.

Target-device loading, dependency resolution, Java registration, lifecycle
sequencing, and actual packet exchange remain integration work for a matching
device environment. No tested-device or model-year compatibility matrix is
currently available. See [validation](validation.md) for the precise evidence
and known behavioral limits.
