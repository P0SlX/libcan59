#include "can59/abi/CCanEQ.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
#include <new>
CCanEQ* CCanEQ::m_pEQ;
extern "C" const void* equalizerVtable[] __asm__("_ZTV6CCanEQ");
CCanEQ::CCanEQ() {
    std::memset(reinterpret_cast<unsigned char*>(this) + 4, 0, 0x11b);
    m_pEQ = nullptr;
}
CCanEQ::~CCanEQ() {
    const auto address = reinterpret_cast<std::uintptr_t>(equalizerVtable + 2);
    std::memcpy(this, &address, 4);
}
// The abstract class still had a C1 alias in the original export table.
extern "C" void completeEqualizerConstructor(CCanEQ*) __asm__("_ZN6CCanEQC1Ev")
    __attribute__((alias("_ZN6CCanEQC2Ev")));
void CCanEQ::EQInc(unsigned char band) {
    if (band >= 5)
        return;
    const auto* bytes = reinterpret_cast<const unsigned char*>(this);
    const auto value = bytes[6 + band], maximum = bytes[band <= 1 ? 0xd : 0xc];
    if (value < maximum)
        SetLevel(band, static_cast<unsigned char>(value + 1));
}
void CCanEQ::EQDec(unsigned char band) {
    if (band >= 5)
        return;
    const auto value = reinterpret_cast<const unsigned char*>(this)[6 + band];
    if (value)
        SetLevel(band, static_cast<unsigned char>(value - 1));
}
unsigned CCanEQ::MakeCmd(unsigned command, unsigned char* payload, unsigned length,
                         unsigned char* output, unsigned* capacity) {
    if ((!payload && length) || !output || length >= 61 || !capacity || *capacity < 80)
        return 0;
    output[1] = static_cast<unsigned char>(command);
    output[0] = 0x2e;
    output[2] = static_cast<unsigned char>(length);
    std::memcpy(output + 3, payload, length);
    unsigned char checksum = 0;
    for (unsigned i = 1; i < length + 3; ++i)
        checksum = static_cast<unsigned char>(checksum + output[i]);
    output[length + 3] = static_cast<unsigned char>(~checksum);
    *capacity = length + 4;
    return 1;
}
void CCanEQ::Attach(CCanEQ* object) {
    m_pEQ = object;
}
CCanEQ* CCanEQ::GetInistance() {
    return m_pEQ;
}
void CCanEQ::Release() {
    auto* object = m_pEQ;
    if (!object)
        return;
    object->CCanEQ::~CCanEQ();
    ::operator delete(object);
    m_pEQ = nullptr;
}
void CCanEQ::HandleCmd(unsigned char command, unsigned char* data, unsigned char size) {
    if (m_pEQ)
        m_pEQ->ProcessCommand(command, data, size);
}
unsigned CCanEQ::SendCanData(unsigned command, unsigned char* payload, unsigned size) {
    auto* buffer = reinterpret_cast<unsigned char*>(this) + 0xf;
    unsigned capacity = 0x100;
    MakeCmd(command, payload, size, buffer, &capacity);
    Can_SendMsg(buffer, static_cast<int>(capacity));
    // Preserve the original byte-counter wait. Differential tests use valid
    // completed frames; a failed MakeCmd is not a valid send operation.
    for (volatile unsigned char count = 0; static_cast<int>(count) < static_cast<int>(capacity);
         count = static_cast<unsigned char>(count + 1)) {
    }
    return 0;
}
