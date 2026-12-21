# Using the portable library

The portable entry point is `can59::CCanBMWX1`, declared in
[`CCanBMWX1.hpp`](../source/include/can59/CCanBMWX1.hpp). It implements the BMW
X1 adapter profile whose factory type is 61 (`0x3d`). It accepts and produces
adapter command packets, not raw CAN bus frames or SocketCAN `can_frame`
objects. Selecting a profile does not configure a CAN interface or establish
vehicle compatibility by itself.

The complete runnable example is
[`portable_demo.cpp`](../source/examples/portable_demo.cpp). It has a recording
transport and does not communicate with a vehicle.

## Create a profile

Implement all methods of `can59::Host`, then supply a state object:

```cpp
#include <can59/CCanBMWX1.hpp>

can59::CCanBMWX1State state{};
MyHost host;
can59::CCanBMWX1 can(state, host);
```

`MyHost` is your implementation of the interface below. Zero-initialize fresh
state with `{}`. The profile constructor initializes its fields but deliberately
does not overwrite every reserved byte. The profile keeps references to `state`
and `host`; both must outlive it. Keep a profile at one stable location and avoid
copying it: copying its reference members would share the same state and host.

The `AttachExisting` constructor is for compatibility adapters that already
own initialized state. New applications should use the normal constructor.

## Implement the host

| Method | Application responsibility |
| --- | --- |
| `ticks()` | Return monotonic milliseconds in a `uint32_t`; wrap at 32 bits. |
| `sleepMilliseconds(duration)` | Provide the requested delay; a simulation may advance a virtual clock. |
| `sendCanMessage(data, size)` | Consume or copy a complete adapter packet before returning. |
| `invokeCallback(token, value)` | Resolve an application callback token and dispatch its integer value. |
| `uiSubtype()` | Return the initial profile subtype; use zero unless a specific subtype is known. |
| `log(priority, message)` | Consume or copy the message before returning. |

Outgoing data commonly points into a reusable buffer owned by the profile.
An asynchronous transport must copy it into its own queue. The log message may
also refer to temporary storage. None of these interfaces transfers ownership.

`sendCanMessage` has no delivery-status return value. Surface transport failures
in your host implementation or surrounding application; a library return value
does not acknowledge delivery by the adapter or vehicle.

## Start and send commands

```cpp
can.Start();       // Disconnect packet, 20 ms delay, then connect packet.
can.Query(0x11);   // Send command 0x90 with a one-byte query value.
```

`Start()` does not create a receive thread or open a transport. For this profile,
`Stop()` and `SendSourceInfo()` have no transport effect. Use `Disconnect()` when
you need the disconnect command; shut down your own I/O resources separately.

`Query(value)` sends command `0x90`; `EcuSet(value)` sends command `0x98`. Their
arguments are protocol values, so choose values appropriate to your adapter.
These methods do not validate whether a command is meaningful for a vehicle.

For a generic outgoing command, prefer building the packet explicitly when
you need to handle invalid input:

```cpp
#include <array>
#include <cstdint>

std::array<std::uint8_t, 80> packet{};
const std::uint8_t payload[] = {0x11};
std::uint32_t packetSize = static_cast<std::uint32_t>(packet.size());
if (can.MakeCmd(0x90, payload, sizeof payload, packet.data(), &packetSize) == 1) {
    host.sendCanMessage(packet.data(), packetSize);
}
```

`MakeCmd` accepts 0–60 payload bytes, requires a non-null output pointer and an
input capacity of at least **80** bytes, and replaces the capacity with the
actual packet length on success. A nonempty payload must have a valid pointer.
It stores only the low eight bits of the command. It returns 1 on success and
0 on failure.

`SendCanData`, `SendCmdN`, and the fixed-argument `SendCmd1` through `SendCmd5`
combine framing and transmission. `SendCanData` retains the compatibility
behavior of sending after calling `MakeCmd` without checking its result.
Only pass valid payloads of at most 60 bytes to these convenience methods.

## Receive a complete packet

The common packet format is:

| Byte offset | Content |
| --- | --- |
| 0 | Prefix `0x2e` |
| 1 | Command |
| 2 | Payload length `N` |
| 3 … `N + 2` | Payload |
| `N + 3` | Bitwise complement of the low byte of `command + N + sum(payload)` |

Your transport must reassemble full packets before invoking the profile. The
library does not supply a streaming parser. For each received packet:

1. Verify that the pointer is valid and at least four bytes are available.
2. Check the prefix and length against the actual buffer size. The common
   receive checker accepts payload lengths 1–76, requiring `N + 4` available bytes.
3. Check that the selected command has enough payload bytes for its decoder.
4. Call `CheckCmd(packet)` and accept only a positive result matching the packet size.
5. Call `HandleCanCmd(packet)` after all checks pass.

`CheckCmd` checks the declared length range and checksum. It has no buffer-size
parameter and does **not** check the prefix or the command-specific payload
size. `HandleCanCmd` and the `Deal...` methods assume valid, sufficiently sized
input. The example's `receiveBmwFrame` function demonstrates the required checks.

For BMW X1 type 61, these are the payload bytes read by each decoder:

| Command | Meaning | Minimum payload bytes |
| --- | --- | ---: |
| `0x10` | Door state | 3 |
| `0x11` | Trip data | 4 |
| `0x12` | Car state and outside temperature | 4 |
| `0x1c` | Date | 4 |
| `0x1d` | Time | 2 |
| `0x21` | Steering wheel key and key state | 2 |
| `0x24` | Steering angle | 1 |
| `0x28` | Front/rear radar groups | 9 |
| `0x40` | Driving information | 5 |

Unknown commands have no profile decoder effect. The example rejects them at
the application boundary. An outgoing zero-length packet can be built by
`MakeCmd`, but the common receive checker rejects zero-length payloads.

## Read decoded state

The application owns `CCanBMWX1State` and can read its fields after dispatch.
For example, `2e 11 04 01 2c 00 58 65` sets `state.trip.range` to 300 and
`state.trip.speed` to 88. Both are decoded from big-endian unsigned 16-bit
values. These are raw protocol values; no conversion to display units is
performed by that decoder.

The state contains `update` flags for pending updates and `updateOnce` flags
indicating that a value has been populated. Flag behavior is field-specific;
not every field gets a change comparison or automatic acknowledgement. Direct
reads do not clear flags. For temperature, `GetOutTempInfo(destination)` copies
the state and then clears the source `update` flag. `ResetRadarUpdateSta()`
explicitly clears the radar update status.

Reserved fields and the `vtableAddress` word belong to the fixed state layout.
Do not dereference that word as a host function pointer or use reserved fields
as application storage. Keep application metadata in a separate object.

## Dispatch callbacks

The portable API stores callback identifiers as 32-bit integers. Assign your
own nonzero token and resolve it inside `Host::invokeCallback`:

```cpp
constexpr std::uint32_t keyCallback = 1;
can.SetCallBack(keyCallback, 1);
```

Do not cast a native host function pointer into `uint32_t`; this loses pointer
bits on a 64-bit host. Zero disables the selected callback. The following
selectors have callback-producing paths in the portable implementation:

| Selector | Callback value |
| --- | --- |
| `0` | Window/event identifier from `GotoWin` and profile handling |
| `1` | Encoded key value from `HandleKeyDirect` |
| `0xc3` | Number of bytes copied into `state.common.debugFrame` |

Other recognized selectors reserve state slots for compatibility. The portable
profile does not provide all callback-producing paths of the full ARM library.
For a steering wheel key payload `{1, 1}`, this profile emits key value `0x10001`.
Unrecognized key/state combinations have no effect.

`SetPrint(receive, transmit)` enables debug handling per direction. Zero
disables it; mode 1 also sends formatted text to `Host::log`. Debug callback
data is held in the reusable `debugFrame` state. `PrintDbg` accepts at most 169
bytes when enabled; oversized diagnostic input terminates the process.

## Concurrency and return values

Profile state and transmit buffers have no internal locking. Serialize receive
dispatch, commands, state reads, and callback changes for each instance.
Callbacks run synchronously and may observe the current mutation in progress;
avoid reentering the same profile from a callback. Separate portable instances
can be used independently when their state and host resources are independent.

Return values follow each method's established contract. In particular,
`HandleCanCmd`, `Start`, and `Stop` return zero on their ordinary paths;
`SendCanData` returns one without a transport acknowledgement. Do not apply one
success/failure convention to every method.
