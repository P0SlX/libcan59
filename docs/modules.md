# Finding your way around the code

Start with the operation you want to understand, then identify its profile.
Shared operations are grouped by function, while larger profile-specific
implementations have their own modules. A vehicle name can therefore occur in
several files. The [architecture guide](architecture.md) explains the portable
and ARM32 interfaces; this page maps those interfaces to implementation files.

## Follow the main paths

For the portable BMW X1 profile, read
[`CCanBMWX1.hpp`](../source/include/can59/CCanBMWX1.hpp) and
[`CCanBMWX1.cpp`](../source/src/CCanBMWX1.cpp), followed by
[`CCan.cpp`](../source/src/CCan.cpp) for framing and host calls. The
[example](../source/examples/portable_demo.cpp) shows the complete application
boundary, including receive-size checks.

For Android startup, follow `CanStart` in
[`startup.cpp`](../source/abi/startup.cpp), profile selection in
[`factory.cpp`](../source/abi/factory.cpp), and the handler in
[`handler.cpp`](../source/abi/handler.cpp). The JNI `CanMain` entry point in
[`main_loop.cpp`](../source/abi/main_loop.cpp) updates the JNI environment,
services the ARM sender, and calls the profile handler. Handler and transport
declarations are in [`Runtime.hpp`](../source/include/can59/abi/Runtime.hpp).

For incoming profile data, identify the selected decoder through
[`message_dispatchers.cpp`](../source/abi/message_dispatchers.cpp) or the
profile's own `HandleCanCmd` implementation. Then follow its `Deal...` routine
to the state writes and getter. Command meanings and payload sizes are
profile-specific; the same byte value can have different meanings in different
profiles.

## Shared responsibilities

| Responsibility | Start here | Declarations and related code |
| --- | --- | --- |
| Common framing and send helpers | [`src/CCan.cpp`](../source/src/CCan.cpp): `MakeCmd`, `CheckCmd`, `SendCanData` | [`CCan.hpp`](../source/include/can59/CCan.hpp); [`NativeState.hpp`](../source/include/can59/NativeState.hpp) |
| Native transport and receive queue | [`runtime.cpp`](../source/abi/runtime.cpp); [`native_can.cpp`](../source/abi/native_can.cpp): `PreHandleCanCmd` | [`Runtime.hpp`](../source/include/can59/abi/Runtime.hpp); [native `CCan.hpp`](../source/include/can59/abi/CCan.hpp) |
| Profile packet formats and dispatch | [`packet_decoders.cpp`](../source/abi/packet_decoders.cpp); [`message_dispatchers.cpp`](../source/abi/message_dispatchers.cpp) | [`PacketDecoders.hpp`](../source/include/can59/abi/PacketDecoders.hpp); [`MessageDispatchers.hpp`](../source/include/can59/abi/MessageDispatchers.hpp) |
| Construction, lifecycle, and profile setup | [`constructors.cpp`](../source/abi/constructors.cpp); [`lifecycle.cpp`](../source/abi/lifecycle.cpp); [`profile_initializers.cpp`](../source/abi/profile_initializers.cpp) | [`Constructors.hpp`](../source/include/can59/abi/Constructors.hpp); [`ProfileLifecycle.hpp`](../source/include/can59/abi/ProfileLifecycle.hpp); [`destructors.cpp`](../source/abi/destructors.cpp) |
| Notifications and key callbacks | [`callbacks.cpp`](../source/abi/callbacks.cpp); [`key_translation.cpp`](../source/abi/key_translation.cpp); [`sw_keys.cpp`](../source/abi/sw_keys.cpp) | [`Callbacks.hpp`](../source/include/can59/abi/Callbacks.hpp); [`SWKeys.hpp`](../source/include/can59/abi/SWKeys.hpp); [`keys.cpp`](../source/abi/keys.cpp) |
| Climate and temperature | [`climate_decoders.cpp`](../source/abi/climate_decoders.cpp); [`temperature_conversions.cpp`](../source/abi/temperature_conversions.cpp) | [`ClimateDecoders.hpp`](../source/include/can59/abi/ClimateDecoders.hpp); [`TemperatureConversions.hpp`](../source/include/can59/abi/TemperatureConversions.hpp); [`out_temperatures.cpp`](../source/abi/out_temperatures.cpp) |
| Radar | [`radar_decoders.cpp`](../source/abi/radar_decoders.cpp); [`radar_aux.cpp`](../source/abi/radar_aux.cpp) | [`RadarDecoders.hpp`](../source/include/can59/abi/RadarDecoders.hpp); [`RadarAux.hpp`](../source/include/can59/abi/RadarAux.hpp); [`radar_conversions.cpp`](../source/abi/radar_conversions.cpp) |
| Media/UI state and outgoing source information | [`media_bridge.cpp`](../source/abi/media_bridge.cpp); [`source_senders.cpp`](../source/abi/source_senders.cpp); [`source_packets.cpp`](../source/abi/source_packets.cpp) | [`MediaBridge.hpp`](../source/include/can59/abi/MediaBridge.hpp); [`SourceSenders.hpp`](../source/include/can59/abi/SourceSenders.hpp); [`id3_senders.cpp`](../source/abi/id3_senders.cpp) |
| Queries, time, and settings commands | [`query_senders.cpp`](../source/abi/query_senders.cpp); [`time_senders.cpp`](../source/abi/time_senders.cpp); [`car_settings.cpp`](../source/abi/car_settings.cpp) | [`QuerySenders.hpp`](../source/include/can59/abi/QuerySenders.hpp); [`TimeSenders.hpp`](../source/include/can59/abi/TimeSenders.hpp); [`CarSettings.hpp`](../source/include/can59/abi/CarSettings.hpp) |
| Vehicle information, doors, and trips | [`vehicle_info.cpp`](../source/abi/vehicle_info.cpp); [`door_state.cpp`](../source/abi/door_state.cpp); [`trip_data.cpp`](../source/abi/trip_data.cpp) | [`VehicleInfo.hpp`](../source/include/can59/abi/VehicleInfo.hpp); [`DoorState.hpp`](../source/include/can59/abi/DoorState.hpp); [`TripData.hpp`](../source/include/can59/abi/TripData.hpp) |
| Instrument and warning data | [`meter_decoders.cpp`](../source/abi/meter_decoders.cpp); [`warning_lights.cpp`](../source/abi/warning_lights.cpp); [`tpms_decoders.cpp`](../source/abi/tpms_decoders.cpp) | [`MeterDecoders.hpp`](../source/include/can59/abi/MeterDecoders.hpp); [`WarningLights.hpp`](../source/include/can59/abi/WarningLights.hpp); [`TpmsDecoders.hpp`](../source/include/can59/abi/TpmsDecoders.hpp) |
| Java data transfer and shared profile caches | [`jni_getters.cpp`](../source/abi/jni_getters.cpp); [`core_jni_getters.cpp`](../source/abi/core_jni_getters.cpp) | [`JniGetters.hpp`](../source/include/can59/abi/JniGetters.hpp); [`CoreJniGetters.hpp`](../source/include/can59/abi/CoreJniGetters.hpp); [`CJNIHandler.hpp`](../source/include/can59/abi/CJNIHandler.hpp) |

Additional families such as navigation, phone metadata, camera/touch, and audio
follow the same source/header pattern: for example,
[`navigation_senders.cpp`](../source/abi/navigation_senders.cpp) pairs with
[`NavigationSenders.hpp`](../source/include/can59/abi/NavigationSenders.hpp).
The shared `state_functions` module also contains small profile operations;
do not assume that every method of a class is implemented in one profile file.

## Profile entry points

The following files are useful entry points, not an exhaustive support matrix.
Suffixes such as `Wc`, `Rzc`, `Xp`, and `Ts` identify distinct implementations;
keep them when searching or selecting a profile. Check `factory.cpp` for the
numeric selection and constructor rather than inferring it from a vehicle name.

| Family | Profile implementation and header | Data/variant entry points |
| --- | --- | --- |
| BMW X1 type 61 | [portable implementation](../source/src/CCanBMWX1.cpp), [portable header](../source/include/can59/CCanBMWX1.hpp), [native adapter](../source/abi/native_can.cpp) | BMW X1 JNI getters are declared in [`JniGetters.hpp`](../source/include/can59/abi/JniGetters.hpp). |
| BMW Mini | [`bmw_mini_profile.cpp`](../source/abi/bmw_mini_profile.cpp), [`BmwMiniProfile.hpp`](../source/include/can59/abi/BmwMiniProfile.hpp) | [`bmw_mini_getters.cpp`](../source/abi/bmw_mini_getters.cpp) |
| Ford | [`ford_profile.cpp`](../source/abi/ford_profile.cpp), [`FordProfile.hpp`](../source/include/can59/abi/FordProfile.hpp) | [`ford_wc_profile.cpp`](../source/abi/ford_wc_profile.cpp), [`FordWcProfile.hpp`](../source/include/can59/abi/FordWcProfile.hpp), [`ford_wc_commands.cpp`](../source/abi/ford_wc_commands.cpp), [`ford_rzc_profile.cpp`](../source/abi/ford_rzc_profile.cpp) |
| Ford model-specific variants | [`ford_mustang_profile.cpp`](../source/abi/ford_mustang_profile.cpp), [`FordMustangProfile.hpp`](../source/include/can59/abi/FordMustangProfile.hpp) | [`ford_transit_profile.cpp`](../source/abi/ford_transit_profile.cpp), [`ford_xc_profile.cpp`](../source/abi/ford_xc_profile.cpp), [`old_fiesta_remaining.cpp`](../source/abi/old_fiesta_remaining.cpp) |
| Volkswagen/Golf | [`golf_base_profile.cpp`](../source/abi/golf_base_profile.cpp), [`GolfBaseProfile.hpp`](../source/include/can59/abi/GolfBaseProfile.hpp) | [`golf_base_xp_profile.cpp`](../source/abi/golf_base_xp_profile.cpp), [`golf_wc_profile.cpp`](../source/abi/golf_wc_profile.cpp), [`GolfWcProfile.hpp`](../source/include/can59/abi/GolfWcProfile.hpp), [`magoten_getters.cpp`](../source/abi/magoten_getters.cpp) |
| Toyota | [`toyota_profile.cpp`](../source/abi/toyota_profile.cpp), [`ToyotaProfile.hpp`](../source/include/can59/abi/ToyotaProfile.hpp) | [`toyota_rzc_profile.cpp`](../source/abi/toyota_rzc_profile.cpp), [`ToyotaRzcProfile.hpp`](../source/include/can59/abi/ToyotaRzcProfile.hpp), [`toyota_wc_profile.cpp`](../source/abi/toyota_wc_profile.cpp), [`toyota_ts_profile.cpp`](../source/abi/toyota_ts_profile.cpp) |
| Nissan | [`nissan_profile.cpp`](../source/abi/nissan_profile.cpp), [`NissanProfile.hpp`](../source/include/can59/abi/NissanProfile.hpp) | [`nissan_rzc_profile.cpp`](../source/abi/nissan_rzc_profile.cpp), [`nissan_getters.cpp`](../source/abi/nissan_getters.cpp), [`nissan_rzc_jni.cpp`](../source/abi/nissan_rzc_jni.cpp) |
| GM | [`gm_profile.cpp`](../source/abi/gm_profile.cpp), [`GmProfile.hpp`](../source/include/can59/abi/GmProfile.hpp) | [`gm_wc_profile.cpp`](../source/abi/gm_wc_profile.cpp), [`gm_rzc_profile.cpp`](../source/abi/gm_rzc_profile.cpp), [`gm_onstar_jni.cpp`](../source/abi/gm_onstar_jni.cpp) |
| PSA | [`psa_profile.cpp`](../source/abi/psa_profile.cpp), [`PsaProfile.hpp`](../source/include/can59/abi/PsaProfile.hpp) | [`psa_wc_profile.cpp`](../source/abi/psa_wc_profile.cpp), [`psa_rzc_profile.cpp`](../source/abi/psa_rzc_profile.cpp), [`psa_memory_jni.cpp`](../source/abi/psa_memory_jni.cpp) |
| BZ | [`bz_profile.cpp`](../source/abi/bz_profile.cpp), [`BzProfile.hpp`](../source/include/can59/abi/BzProfile.hpp) | [`bz_log_decoders.cpp`](../source/abi/bz_log_decoders.cpp), [`bz_memory_jni.cpp`](../source/abi/bz_memory_jni.cpp) |
| Honda and profiles spread across shared modules | [`state_functions.cpp`](../source/abi/state_functions.cpp), [`StateFunctions.hpp`](../source/include/can59/abi/StateFunctions.hpp), [`singleton_profiles.cpp`](../source/abi/singleton_profiles.cpp) | [`toyota_honda_gm_getters.cpp`](../source/abi/toyota_honda_gm_getters.cpp), [`ToyotaHondaGmGetters.hpp`](../source/include/can59/abi/ToyotaHondaGmGetters.hpp), [`SingletonProfiles.hpp`](../source/include/can59/abi/SingletonProfiles.hpp) |

`singleton_profiles.cpp` and its `singleton_profiles_chunk_*.cpp` companions
contain additional profile methods. These are implementation partitions, not
separate selectable protocols. Search the class or method name across them
instead of selecting a file by its partition letter.

## Find a JNI or native symbol

For a Java method such as `GetDoorInfo`, first locate the registration row in
[`jni_registry.cpp`](../source/abi/jni_registry.cpp). That row provides the
exact Java signature and native function target. The aggregate declarations
are in [`JniMethods.hpp`](../source/include/can59/abi/JniMethods.hpp); specialized
headers describe the implementation family.

From the repository root:

```sh
rg -n 'GetDoorInfo' source/abi/jni_registry.cpp source/include/can59/abi
rg -n 'GetDoorInfo' source/abi
```

This example leads to `core_jni_getters.cpp`. Follow its selected state or
profile object and the Java field operations to understand what the getter
returns. Registration alone does not describe array capacities or field access.

Native declarations may have readable C++ names and explicit `__asm__` labels
that preserve an exported ARM symbol. For example,
`bmwMiniProfile_CCanBMW_Mini_DealCarStatus` in `BmwMiniProfile.hpp` exports
`_ZN12CCanBMW_Mini13DealCarStatusEPh`. Search either representation:

```sh
rg -n 'CCanBMW_Mini.*DealCarStatus' source/include/can59/abi source/abi
rg -n -F '_ZN12CCanBMW_Mini13DealCarStatusEPh' source/include/can59/abi source/abi
```

An external dependency declaration identifies a call, not necessarily the
function's definition. Follow the declaration to the implementation body.
Keep the `__asm__` label when renaming a source identifier. In the ARM32 layer,
`void* self` and integer address parameters refer to fixed native storage;
they are not interchangeable with portable C++ objects.

## Locate the build declaration

[`CMakeLists.txt`](../source/CMakeLists.txt) defines the portable target and
chooses the optional layers. The module declarations are in:

- [`JniTargets.cmake`](../source/cmake/JniTargets.cmake): JNI helper, getter,
  command, and registry targets.
- [`ArmAbiTargets.cmake`](../source/cmake/ArmAbiTargets.cmake): ARM32 modules,
  their source files, dependencies, and arithmetic/aliasing options.
- [`SharedTargets.cmake`](../source/cmake/SharedTargets.cmake): hardware
  dependency, focused core library, and complete shared-library link.

For example, search `can59_ford_wc_profile` in `ArmAbiTargets.cmake` to find
its source, linked modules, and compiler options. Search the source filename
when a target contains several implementations, as `can59_native_can` and
`can59_media_bridge` do. Do not remove module-specific arithmetic or aliasing
options as incidental build flags; they preserve behavior in the native layer.
