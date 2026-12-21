// Whole version-message schemas recovered from the binary.
#include "can59/abi/VersionMessages.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
static uint32_t& field(uint8_t* object, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(object + offset);
}
static void fixed(uint8_t* object, const uint8_t* payload, unsigned count, bool scratch) {
    std::memset(object + 0x34c, 0, 0x50);
    if (scratch) {
        uint32_t next = 0;
        for (;;) {
            field(object, 0xb20) = next;
            const auto index = field(object, 0xb20);
            if (static_cast<int32_t>(index) >= static_cast<int32_t>(count))
                break;
            next = index + 1;
            object[0x354 + index] = payload[index];
        }
    } else {
        field(object, 0x34c) = 1;
        field(object, 0x350) = 1;
        for (unsigned i = 0; i < count; ++i)
            object[0x354 + i] = payload[i];
        return;
    }
    field(object, 0x34c) = 1;
    field(object, 0x350) = 1;
}
static void variable(uint8_t* object, const uint8_t* payload, unsigned threshold,
                     unsigned replacement, bool byteLength, bool clamp) {
    std::memset(object + 0x34c, 0, 0x50);
    int32_t count;
    if (byteLength) {
        if (object[0xf4e] >= threshold)
            object[0xf4e] = static_cast<uint8_t>(replacement);
        count = object[0xf4e];
    } else {
        if (clamp && static_cast<int32_t>(field(object, 0xefc)) >= static_cast<int32_t>(threshold))
            field(object, 0xefc) = replacement;
        count = static_cast<int32_t>(field(object, 0xefc));
    }
    field(object, 0xb20) = 0;
    for (;;) {
        const auto index = field(object, 0xb20);
        if (static_cast<int32_t>(index) >= count)
            break;
        object[0x354 + index] = payload[index];
        field(object, 0xb20) = index + 1;
    }
    field(object, 0x34c) = 1;
    field(object, 0x350) = 1;
}

// 0x11f14a: CCanToyota::DealVer
extern "C" void version_CCanToyota_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x122b7a: CCanNissan::DealVer
extern "C" void version_CCanNissan_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x131a36: CCanJACRefine::DealVer
extern "C" void version_CCanJACRefine_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x133126: CCanChryslerOther::DealVer
extern "C" void version_CCanChryslerOther_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, false);
}
// 0x12c374: CCanBaojun::DealVer
extern "C" void version_CCanBaojun_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x12ca64: CCanTrumpchi::DealVer
extern "C" void version_CCanTrumpchi_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x130d44: CCanMG_GS::DealVer
extern "C" void version_CCanMG_GS_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x137cba: CCanBenzSmart::DealVer
extern "C" void version_CCanBenzSmart_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1445cc: CCanBMW_Mini::DealVer
extern "C" void version_CCanBMW_Mini_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    if (length >= 48u)
        length = 48u;
    fixed(object, payload, length, true);
}
// 0x141db8: CCanZHV3::DealVer
extern "C" void version_CCanZHV3_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x142c84: CCanZtDMx5::DealVer
extern "C" void version_CCanZtDMx5_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x13b72c: CCanSenova::DealVer
extern "C" void version_CCanSenova_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x13c5e6: CCan_Jiangling::DealVer
extern "C" void version_CCan_Jiangling_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x136790: CCanChrOthRZ::DealVer
extern "C" void version_CCanChrOthRZ_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x13798a: CCanMZD3_Axela::DealVer
extern "C" void version_CCanMZD3_Axela_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x145f3e: CCanDfFg580::DealVer
extern "C" void version_CCanDfFg580_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x13ff6a: CCanSLOutLander::DealVer
extern "C" void version_CCanSLOutLander_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x14105c: CCanCheryAiRuize::DealVer
extern "C" void version_CCanCheryAiRuize_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x14c4b8: CCanCcH2::DealVer
extern "C" void version_CCanCcH2_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x14e38a: CCanHM_FML::DealVer
extern "C" void version_CCanHM_FML_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, true, true);
}
// 0x1549e0: CCanBlsuM3::DealVer
extern "C" void version_CCanBlsuM3_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x14fb5a: CCanHT_X7::DealVer
extern "C" void version_CCanHT_X7_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x14a8a0: CCanCS75::DealVer
extern "C" void version_CCanCS75_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 33u, 32u, false, true);
}
// 0x152dbc: CCanDfJyX5::DealVer
extern "C" void version_CCanDfJyX5_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x159d34: CCanJACRefineWc::DealVer
extern "C" void version_CCanJACRefineWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x15512e: CCanBaicEC180::DealVer
extern "C" void version_CCanBaicEC180_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1577d8: CCanKrSeries::DealVer
extern "C" void version_CCanKrSeries_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x15cb0c: CCanAccord8::DealVer
extern "C" void version_CCanAccord8_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x15d8aa: CCanRenaul::DealVer
extern "C" void version_CCanRenaul_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1622fc: CCanSailDtT60Rzc::DealVer
extern "C" void version_CCanSailDtT60Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x16a078: CCanSailDtG10::DealVer
extern "C" void version_CCanSailDtG10_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1671ec: CCanAlsvinV7Wc::DealVer
extern "C" void version_CCanAlsvinV7Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x167988: CCanQorosBnr::DealVer
extern "C" void version_CCanQorosBnr_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x168416: CCanRenaulKoleos::DealVer
extern "C" void version_CCanRenaulKoleos_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    variable(object, payload, 17u, 16u, false, true);
}
// 0x16a6b0: CCanBmwWithCD::DealVer
extern "C" void version_CCanBmwWithCD_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x16affa: CCanMondeoChiaxWc::DealVer
extern "C" void version_CCanMondeoChiaxWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x16bb9c: CCanBC_ZMYT::DealVer
extern "C" void version_CCanBC_ZMYT_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1648c4: CCanToyotaRzc::DealVer
extern "C" void version_CCanToyotaRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x16c8b2: CCanHyundaiXbs::DealVer
extern "C" void version_CCanHyundaiXbs_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x16dca6: CCanGolfWc::DealVer
extern "C" void version_CCanGolfWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x171be4: CCanFordRzc::DealVer
extern "C" void version_CCanFordRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x16f6c2: CCanVwWc::DealVer
extern "C" void version_CCanVwWc_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1706f8: CCanToyotaWc::DealVer
extern "C" void version_CCanToyotaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x179590: CCanGmWc::DealVer
extern "C" void version_CCanGmWc_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x17a160: CCanAudi_ZMYT::DealVer
extern "C" void version_CCanAudi_ZMYT_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1772dc: CCanNissanWc::DealVer
extern "C" void version_CCanNissanWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x178370: CCanJACRefineOd::DealVer
extern "C" void version_CCanJACRefineOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x17ac70: CCanHyundaiWc::DealVer
extern "C" void version_CCanHyundaiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x17b7a8: CCanCCWc::DealVer
extern "C" void version_CCanCCWc_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x17bd6c: CCanDffgS560::DealVer
extern "C" void version_CCanDffgS560_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x17cb4a: CCanHondaWc::DealVer
extern "C" void version_CCanHondaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x17e214: CCanFordWc::DealVer
extern "C" void version_CCanFordWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x17fa50: CCanBJ20Wc::DealVer
extern "C" void version_CCanBJ20Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x17fff0: CCanDFWc::DealVer
extern "C" void version_CCanDFWc_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1808e2: CCanChanACs75Wc::DealVer
extern "C" void version_CCanChanACs75Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x181114: CCanTrumpchiWc::DealVer
extern "C" void version_CCanTrumpchiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x181bfe: CCanChryslerWc::DealVer
extern "C" void version_CCanChryslerWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1742d4: CCanLandWindRzc::DealVer
extern "C" void version_CCanLandWindRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x17511c: CCanPsaWc::DealVer
extern "C" void version_CCanPsaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x182e12: CCanBmwX1Wc::DealVer
extern "C" void version_CCanBmwX1Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x183adc: CCanMzdWc::DealVer
extern "C" void version_CCanMzdWc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1844c2: CCanBenzWc::DealVer
extern "C" void version_CCanBenzWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x184fec: CCanVenuciaWc::DealVer
extern "C" void version_CCanVenuciaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1856dc: CCanDtV80::DealVer
extern "C" void version_CCanDtV80_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x185cd0: CCanCrownWc::DealVer
extern "C" void version_CCanCrownWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18e45c: CCanX40Wc::DealVer
extern "C" void version_CCanX40Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18e98c: CCanB502016Wc::DealVer
extern "C" void version_CCanB502016Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18ef6e: CCanX802017Wc::DealVer
extern "C" void version_CCanX802017Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18f490: CCanZtDmX5Wc::DealVer
extern "C" void version_CCanZtDmX5Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18d48c: CCanTeanaOldWc::DealVer
extern "C" void version_CCanTeanaOldWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18d73a: CCanCcH1Wc::DealVer
extern "C" void version_CCanCcH1Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18da86: CCanGeelyVisionWc::DealVer
extern "C" void version_CCanGeelyVisionWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18dd10: CCanB502013Wc::DealVer
extern "C" void version_CCanB502013Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x18e0d4: CCanX802013Wc::DealVer
extern "C" void version_CCanX802013Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x18626e: CCanJeepWc::DealVer
extern "C" void version_CCanJeepWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 12u, false);
}
// 0x18670e: CCanElysionWc::DealVer
extern "C" void version_CCanElysionWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x186b8c: CCanHondaOldSysWc::DealVer
extern "C" void version_CCanHondaOldSysWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x187982: CCanCcH6Wc::DealVer
extern "C" void version_CCanCcH6Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18889c: CCanChryslerCompassWc::DealVer
extern "C" void version_CCanChryslerCompassWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                      uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x189440: CCanCcH2Wc::DealVer
extern "C" void version_CCanCcH2Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18986e: CCanVolvoLz::DealVer
extern "C" void version_CCanVolvoLz_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x18f8d8: CCanHmV70Wc::DealVer
extern "C" void version_CCanHmV70Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18fc00: CCanHmFmlWc::DealVer
extern "C" void version_CCanHmFmlWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x190392: CCanFordMondeo2013Wc::DealVer
extern "C" void version_CCanFordMondeo2013Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                     uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x189f6a: CCanBMW_ZMYT::DealVer
extern "C" void version_CCanBMW_ZMYT_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 69u, 68u, false, true);
}
// 0x18a914: CCanSailRwMgWc::DealVer
extern "C" void version_CCanSailRwMgWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18ad0c: CCanB50OldWc::DealVer
extern "C" void version_CCanB50OldWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x18b082: CCanBydWc::DealVer
extern "C" void version_CCanBydWc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18bc44: CCanCheryWc::DealVer
extern "C" void version_CCanCheryWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x18c448: CCanHondaOd::DealVer
extern "C" void version_CCanHondaOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x18caf8: CCanBaoJunWc::DealVer
extern "C" void version_CCanBaoJunWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x195910: CCanSciDst::DealVer
extern "C" void version_CCanSciDst_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 20u, true);
}
// 0x196830: CCanLexusLz::DealVer
extern "C" void version_CCanLexusLz_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x196cb4: CCanRw550Wc::DealVer
extern "C" void version_CCanRw550Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x197564: CCanLexus_ZMYT::DealVer
extern "C" void version_CCanLexus_ZMYT_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x197ad6: CCanObdBnr::DealVer
extern "C" void version_CCanObdBnr_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1912b0: CCanHondaAccord9Wc::DealVer
extern "C" void version_CCanHondaAccord9Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x191926: CCanBaicHsS6Wc::DealVer
extern "C" void version_CCanBaicHsS6Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x193754: CCanNissanRzc::DealVer
extern "C" void version_CCanNissanRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x194a2e: CCanBydS6Sr::DealVer
extern "C" void version_CCanBydS6Sr_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a002e: CCanBenzSmartOd::DealVer
extern "C" void version_CCanBenzSmartOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a05a0: CCanJiangling_Myx::DealVer
extern "C" void version_CCanJiangling_Myx_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x19a792: CCanHanTang_ElectCar::DealVer
extern "C" void version_CCanHanTang_ElectCar_DealVer(uint8_t* object, const uint8_t* payload,
                                                     uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x19ae00: CCanBencRzc::DealVer
extern "C" void version_CCanBencRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x19bde8: CCanChanAWc::DealVer
extern "C" void version_CCanChanAWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x19c448: CCanDffg_Od::DealVer
extern "C" void version_CCanDffg_Od_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x19d20c: CCanRenaultWc::DealVer
extern "C" void version_CCanRenaultWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x19da64: CCanLuxgen_Od::DealVer
extern "C" void version_CCanLuxgen_Od_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x19dc8c: CCanVenuciaM50vWc::DealVer
extern "C" void version_CCanVenuciaM50vWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x19e2b4: CCanVenuciaM50fWc::DealVer
extern "C" void version_CCanVenuciaM50fWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x19e922: CCanChanACx70Wc::DealVer
extern "C" void version_CCanChanACx70Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x19ee72: CCanPorsCheLz::DealVer
extern "C" void version_CCanPorsCheLz_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a2914: CCan_SGMW_Wc::DealVer
extern "C" void version_CCan_SGMW_Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1a2b14: CCanLieBaoWc::DealVer
extern "C" void version_CCanLieBaoWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1a30e8: CCanZHWc::DealVer
extern "C" void version_CCanZHWc_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1a3b56: CCanNissanRich6Wc::DealVer
extern "C" void version_CCanNissanRich6Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1a4004: CCanSeDx7Rzc::DealVer
extern "C" void version_CCanSeDx7Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1a46d8: CCanGmCaptivaOd::DealVer
extern "C" void version_CCanGmCaptivaOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a0912: CCanTeanaOldDj::DealVer
extern "C" void version_CCanTeanaOldDj_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a11c6: CCanVolvoXfy::DealVer
extern "C" void version_CCanVolvoXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a1938: CCanCcHfDj::DealVer
extern "C" void version_CCanCcHfDj_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1a65ac: CCanFordEdgeXfy::DealVer
extern "C" void version_CCanFordEdgeXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a6b06: CCanRenaulKoleosXfy::DealVer
extern "C" void version_CCanRenaulKoleosXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                                    uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a75d4: CCanLuxgenWc::DealVer
extern "C" void version_CCanLuxgenWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1a7854: CCanNissanXfy::DealVer
extern "C" void version_CCanNissanXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a4fd4: CCanSitechDevCw::DealVer
extern "C" void version_CCanSitechDevCw_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1a55d8: CCanBydM6Dj::DealVer
extern "C" void version_CCanBydM6Dj_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a5a80: CCanFordMondeoXfy::DealVer
extern "C" void version_CCanFordMondeoXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1a6318: CCanChryslerTxb::DealVer
extern "C" void version_CCanChryslerTxb_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1991ae: CCanGM_Rzc::DealVer
extern "C" void version_CCanGM_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1a82f2: CCanMgZsWc::DealVer
extern "C" void version_CCanMgZsWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1a9a7c: CCanChanACos1Wc::DealVer
extern "C" void version_CCanChanACos1Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1aa9ce: CCanMZD3_Cx4_Bnr::DealVer
extern "C" void version_CCanMZD3_Cx4_Bnr_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1ab2c6: CCanVolvoXc60Lz::DealVer
extern "C" void version_CCanVolvoXc60Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1aba88: CCanDfJyX5Wc::DealVer
extern "C" void version_CCanDfJyX5Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1ac2e6: CCanBlsuOd::DealVer
extern "C" void version_CCanBlsuOd_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1b0cc4: CCanFengshenAX7_Od::DealVer
extern "C" void version_CCanFengshenAX7_Od_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b12d4: CCanBydRsw::DealVer
extern "C" void version_CCanBydRsw_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1b1a94: CCanChanAOd::DealVer
extern "C" void version_CCanChanAOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 33u, 32u, false, true);
}
// 0x1acadc: CCanMZD_Rzc::DealVer
extern "C" void version_CCanMZD_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1ad84e: CCanAccord8_Xbs::DealVer
extern "C" void version_CCanAccord8_Xbs_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1ae26c: CCanOldFiestaWc::DealVer
extern "C" void version_CCanOldFiestaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 12u, true);
}
// 0x1aeabc: CCanFiatAllWc::DealVer
extern "C" void version_CCanFiatAllWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1afa0c: CCanMitSubishiRzc::DealVer
extern "C" void version_CCanMitSubishiRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1b0244: CCanToyotaDj::DealVer
extern "C" void version_CCanToyotaDj_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 32u, true);
}
// 0x1b550c: CCanBmw2_Lz::DealVer
extern "C" void version_CCanBmw2_Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1b5b58: CCanTaTaWc::DealVer
extern "C" void version_CCanTaTaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b5dec: CCanEhs3T3::DealVer
extern "C" void version_CCanEhs3T3_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 0, 0, false, false);
}
// 0x1b642a: CCanMahindraWc::DealVer
extern "C" void version_CCanMahindraWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b3b8c: CCanBMW_LZ::DealVer
extern "C" void version_CCanBMW_LZ_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1b4348: CCanLandWind_OD::DealVer
extern "C" void version_CCanLandWind_OD_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1b4dbc: CCanLexusH_ZMYT::DealVer
extern "C" void version_CCanLexusH_ZMYT_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1b2b36: CCanAccord_Bnr::DealVer
extern "C" void version_CCanAccord_Bnr_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b3574: CCanMzdHc::DealVer
extern "C" void version_CCanMzdHc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 9u, true);
}
// 0x1b9044: CCanKaWeiWc::DealVer
extern "C" void version_CCanKaWeiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b9f60: CCanHondaDARzc::DealVer
extern "C" void version_CCanHondaDARzc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1bc260: CCanIsuzuXp::DealVer
extern "C" void version_CCanIsuzuXp_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1bc4a2: CCanFordDj::DealVer
extern "C" void version_CCanFordDj_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1bcbe8: CCanB70_DJ::DealVer
extern "C" void version_CCanB70_DJ_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 33u, 32u, false, true);
}
// 0x1b6a20: CCan_Iveco_Rzc::DealVer
extern "C" void version_CCan_Iveco_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1b7286: CCanSwmRzc::DealVer
extern "C" void version_CCanSwmRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1b844c: CCanSubuarXp::DealVer
extern "C" void version_CCanSubuarXp_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1bb784: CCanLandRoverZmyt::DealVer
extern "C" void version_CCanLandRoverZmyt_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1bbfc8: CCanWeiChaiWc::DealVer
extern "C" void version_CCanWeiChaiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x128790: CCanTS::DealVer
extern "C" void version_CCanTS_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x128d5c: CCanFord::DealVer
extern "C" void version_CCanFord_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1468c2: CCanMZD3_Cx4::DealVer
extern "C" void version_CCanMZD3_Cx4_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1470fc: CCanDffg::DealVer
extern "C" void version_CCanDffg_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x147cf8: CCanB50_2016::DealVer
extern "C" void version_CCanB50_2016_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1bdcec: CCan_Iveco2_Rzc::DealVer
extern "C" void version_CCan_Iveco2_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1be348: CCanGmExcelleWc::DealVer
extern "C" void version_CCanGmExcelleWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1beae4: CCanAudiWithCd_Lz::DealVer
extern "C" void version_CCanAudiWithCd_Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1bf108: CCanT3Fl::DealVer
extern "C" void version_CCanT3Fl_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    variable(object, payload, 0, 0, false, false);
}
// 0x1bff4a: CCanGmEnclaveWc::DealVer
extern "C" void version_CCanGmEnclaveWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1c0348: CCanCheryTiggoXp::DealVer
extern "C" void version_CCanCheryTiggoXp_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c0b66: CCanCrownhWc::DealVer
extern "C" void version_CCanCrownhWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1c1594: CCanAudiWithCdXbs::DealVer
extern "C" void version_CCanAudiWithCdXbs_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1c1db8: CCanMitSubishiOutLanderWc::DealVer
extern "C" void version_CCanMitSubishiOutLanderWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1c2824: CCanVolvoRzc::DealVer
extern "C" void version_CCanVolvoRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c5ccc: CCan_Iveco_Xbs::DealVer
extern "C" void version_CCan_Iveco_Xbs_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1c6554: CCanAcuraOd::DealVer
extern "C" void version_CCanAcuraOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c6f48: CCanSaicAllWc::DealVer
extern "C" void version_CCanSaicAllWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1c2b08: CCanRenaulKoleosBaogu::DealVer
extern "C" void version_CCanRenaulKoleosBaogu_DealVer(uint8_t* object, const uint8_t* payload,
                                                      uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c37f0: CCanTaTaLz::DealVer
extern "C" void version_CCanTaTaLz_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c3a3c: CCanHmmerOd::DealVer
extern "C" void version_CCanHmmerOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c4fb2: CCanInfinitiWc::DealVer
extern "C" void version_CCanInfinitiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, false);
}
// 0x1c55ee: CCanSubuarRzc::DealVer
extern "C" void version_CCanSubuarRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1c772e: CCanMzdTs::DealVer
extern "C" void version_CCanMzdTs_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1cca3c: CCanFordEdgeExplorerWc::DealVer
extern "C" void version_CCanFordEdgeExplorerWc_DealVer(uint8_t* object, const uint8_t* payload,
                                                       uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1ccfee: CCanToyotaXfy::DealVer
extern "C" void version_CCanToyotaXfy_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1cd8c8: CCanLuxgen_Rzc::DealVer
extern "C" void version_CCanLuxgen_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1c9da0: CCanVolvoOd::DealVer
extern "C" void version_CCanVolvoOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1ca888: CCanNeZaFl::DealVer
extern "C" void version_CCanNeZaFl_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1ce5a4: CCanPorsCheDj::DealVer
extern "C" void version_CCanPorsCheDj_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1ce8d8: CCanVolvoWc::DealVer
extern "C" void version_CCanVolvoWc_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1ceff6: CCanNissanBnr::DealVer
extern "C" void version_CCanNissanBnr_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1cafb2: CCanNissanQuestOd::DealVer
extern "C" void version_CCanNissanQuestOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1cb976: CCanLexushLz::DealVer
extern "C" void version_CCanLexushLz_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d1308: CCanLandRover_Lz::DealVer
extern "C" void version_CCanLandRover_Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d18a0: CCanNissanInfinitiLz::DealVer
extern "C" void version_CCanNissanInfinitiLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                     uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d1e3c: CCanWingle6_Od::DealVer
extern "C" void version_CCanWingle6_Od_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1d29a0: CCanSAABWc::DealVer
extern "C" void version_CCanSAABWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1cf7c8: CCanBenzLht::DealVer
extern "C" void version_CCanBenzLht_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 11u, true);
}
// 0x1d0a40: CCanLexusBnr::DealVer
extern "C" void version_CCanLexusBnr_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d4588: CCanJaguarLz::DealVer
extern "C" void version_CCanJaguarLz_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d4dbe: CCanSubuarLz::DealVer
extern "C" void version_CCanSubuarLz_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d5420: CCanUazWc::DealVer
extern "C" void version_CCanUazWc_DealVer(uint8_t* object, const uint8_t* payload,
                                          uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1d5a8a: CCanCadillacEscaladeOd::DealVer
extern "C" void version_CCanCadillacEscaladeOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                       uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d5f90: CCan_CCPoer_Lz::DealVer
extern "C" void version_CCan_CCPoer_Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d64f0: CCanSkyWorthRzc::DealVer
extern "C" void version_CCanSkyWorthRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1d7174: CCanSsangYongRzc::DealVer
extern "C" void version_CCanSsangYongRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d2ee0: CCanBwmMiniLz::DealVer
extern "C" void version_CCanBwmMiniLz_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 31u, 30u, false, true);
}
// 0x1d3704: CCanToyotaXc::DealVer
extern "C" void version_CCanToyotaXc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 32u, true);
}
// 0x1d77e0: CCanJiMaiFl::DealVer
extern "C" void version_CCanJiMaiFl_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1d7d70: CCanBusESSE::DealVer
extern "C" void version_CCanBusESSE_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, false);
}
// 0x1d884c: CCanJaguar2Lz::DealVer
extern "C" void version_CCanJaguar2Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1d8d70: CCanIvecoOs48vRzc::DealVer
extern "C" void version_CCanIvecoOs48vRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1d93ce: CCanToyotaRdw::DealVer
extern "C" void version_CCanToyotaRdw_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1da388: CCan_SGMW_Fl::DealVer
extern "C" void version_CCan_SGMW_Fl_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1dabdc: CCanFiatDj::DealVer
extern "C" void version_CCanFiatDj_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1db630: CCanToyotaPriusLz::DealVer
extern "C" void version_CCanToyotaPriusLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1dbb58: CCanNissanQrvLz::DealVer
extern "C" void version_CCanNissanQrvLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1dbfc0: CCanHondaSpiriorLz::DealVer
extern "C" void version_CCanHondaSpiriorLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1dc948: CCanToyotaBnr::DealVer
extern "C" void version_CCanToyotaBnr_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1dd460: CCanYuTongFl::DealVer
extern "C" void version_CCanYuTongFl_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1ddace: CCanLandRover_Rzc::DealVer
extern "C" void version_CCanLandRover_Rzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1dddca: CCanCcTankTs::DealVer
extern "C" void version_CCanCcTankTs_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1de2b6: CCanBzC200Lz::DealVer
extern "C" void version_CCanBzC200Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1decb0: CCanFordTransitOd::DealVer
extern "C" void version_CCanFordTransitOd_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1e644e: CCanBenzSpinterMrw::DealVer
extern "C" void version_CCanBenzSpinterMrw_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    variable(object, payload, 69u, 68u, false, true);
    object[3873] = 1;
}
// 0x1e72d2: CCanBaicEleOd::DealVer
extern "C" void version_CCanBaicEleOd_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1e14ec: CCanLandRoverFreelander_Lz::DealVer
extern "C" void version_CCanLandRoverFreelander_Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1e20a4: CCanToyotaAlphaTy::DealVer
extern "C" void version_CCanToyotaAlphaTy_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
    object[3888] = 1;
}
// 0x1e882e: CCanOpelOldXp::DealVer
extern "C" void version_CCanOpelOldXp_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1e8c0e: CCanSailSky32Ts::DealVer
extern "C" void version_CCanSailSky32Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1e8da4: CCan_Iveco_Import_Od::DealVer
extern "C" void version_CCan_Iveco_Import_Od_DealVer(uint8_t* object, const uint8_t* payload,
                                                     uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1e94d2: CCanPorscheMrw::DealVer
extern "C" void version_CCanPorscheMrw_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
    object[3924] = 1;
}
// 0x1ea0e8: CCanNissanBy::DealVer
extern "C" void version_CCanNissanBy_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1eacfc: CCanToyotaLandCruiserLz::DealVer
extern "C" void version_CCanToyotaLandCruiserLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                        uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1dfb14: CCanFordRp3Xp::DealVer
extern "C" void version_CCanFordRp3Xp_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1e04e2: CCanJnzq24VTS::DealVer
extern "C" void version_CCanJnzq24VTS_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1e0978: CCanBaicYuanbaoFl::DealVer
extern "C" void version_CCanBaicYuanbaoFl_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1e0ee8: CCanHondaAccord9Dj::DealVer
extern "C" void version_CCanHondaAccord9Dj_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1e50c2: CCanHondaAccord7Wc::DealVer
extern "C" void version_CCanHondaAccord7Wc_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    fixed(object, payload, 6u, true);
}
// 0x1e567a: CCanBenzVitoMrw::DealVer
extern "C" void version_CCanBenzVitoMrw_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 69u, 68u, false, true);
    object[3873] = 1;
}
// 0x1e5d16: CCanToyotaMrw::DealVer
extern "C" void version_CCanToyotaMrw_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 69u, 68u, false, true);
    object[3880] = 1;
}
// 0x1e2b6c: CCanAudi2Lz::DealVer
extern "C" void version_CCanAudi2Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1e35ee: CCanMaserati13_19Lz::DealVer
extern "C" void version_CCanMaserati13_19Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                    uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1e3f9e: CCanMaserati04_12Lz::DealVer
extern "C" void version_CCanMaserati04_12Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                    uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1eb496: CCanPeroduaWc::DealVer
extern "C" void version_CCanPeroduaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1ebabe: CCanNissanPatrolMrw::DealVer
extern "C" void version_CCanNissanPatrolMrw_DealVer(uint8_t* object, const uint8_t* payload,
                                                    uint32_t length) {
    (void)length;
    variable(object, payload, 69u, 68u, false, true);
    object[3873] = 1;
}
// 0x1ec0b0: CCanFordMustangLz::DealVer
extern "C" void version_CCanFordMustangLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1ed568: CCanDayunTS::DealVer
extern "C" void version_CCanDayunTS_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1edb56: CCan_BaicQd_Fl::DealVer
extern "C" void version_CCan_BaicQd_Fl_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1ee540: CCanAlfaRomeoLz::DealVer
extern "C" void version_CCanAlfaRomeoLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1eeacc: CCanBaicYxX5Ts::DealVer
extern "C" void version_CCanBaicYxX5Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1ef25a: CCan_WanXiang_Fl::DealVer
extern "C" void version_CCan_WanXiang_Fl_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1efe86: CCanNissanInfiniti2Lz::DealVer
extern "C" void version_CCanNissanInfiniti2Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                      uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f055c: CCanSLOutLanderYs::DealVer
extern "C" void version_CCanSLOutLanderYs_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f9840: CCanInfinitiRzc::DealVer
extern "C" void version_CCanInfinitiRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1f33ca: CCanDfXnyOd::DealVer
extern "C" void version_CCanDfXnyOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1f3778: CCanPeroduaRzc::DealVer
extern "C" void version_CCanPeroduaRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f3dc4: CCanMahinddaRzc::DealVer
extern "C" void version_CCanMahinddaRzc_DealVer(uint8_t* object, const uint8_t* payload,
                                                uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f44bc: CCanAudiWc::DealVer
extern "C" void version_CCanAudiWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1fa3b6: CCan_Zlzk_Yjy01_Ts::DealVer
extern "C" void version_CCan_Zlzk_Yjy01_Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1faf3c: CCanDffgSx5Xzc::DealVer
extern "C" void version_CCanDffgSx5Xzc_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1fb538: CCanG2Ts::DealVer
extern "C" void version_CCanG2Ts_DealVer(uint8_t* object, const uint8_t* payload, uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f49b6: CCan_NewGoNow_Fl::DealVer
extern "C" void version_CCan_NewGoNow_Fl_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1f5820: CCanNissanTeanaLz::DealVer
extern "C" void version_CCanNissanTeanaLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                  uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f5c14: CCanCayenneTd::DealVer
extern "C" void version_CCanCayenneTd_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1f6048: CCanSubuarWc::DealVer
extern "C" void version_CCanSubuarWc_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1f0f30: CCanLandRover2Lz::DealVer
extern "C" void version_CCanLandRover2Lz_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f2312: CCanToyotaTs::DealVer
extern "C" void version_CCanToyotaTs_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f661a: CCanHondaCivicLz::DealVer
extern "C" void version_CCanHondaCivicLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1f700a: CCan_Naveco_Ts::DealVer
extern "C" void version_CCan_Naveco_Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                               uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1f79e4: CCanToyotaTd::DealVer
extern "C" void version_CCanToyotaTd_DealVer(uint8_t* object, const uint8_t* payload,
                                             uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1fc020: CCanNissanCimaLz::DealVer
extern "C" void version_CCanNissanCimaLz_DealVer(uint8_t* object, const uint8_t* payload,
                                                 uint32_t length) {
    (void)length;
    fixed(object, payload, 16u, true);
}
// 0x1fc310: CCanDaFaWc::DealVer
extern "C" void version_CCanDaFaWc_DealVer(uint8_t* object, const uint8_t* payload,
                                           uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1fcb74: CCanBaoTengWc::DealVer
extern "C" void version_CCanBaoTengWc_DealVer(uint8_t* object, const uint8_t* payload,
                                              uint32_t length) {
    (void)length;
    fixed(object, payload, 17u, true);
}
// 0x1fd1da: CCan_Beiben_BB94_Ts::DealVer
extern "C" void version_CCan_Beiben_BB94_Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                                    uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
// 0x1fd858: CCanFotonOd::DealVer
extern "C" void version_CCanFotonOd_DealVer(uint8_t* object, const uint8_t* payload,
                                            uint32_t length) {
    (void)length;
    variable(object, payload, 50u, 49u, false, true);
}
// 0x1fdd68: CCan_Shudu_8686_Ts::DealVer
extern "C" void version_CCan_Shudu_8686_Ts_DealVer(uint8_t* object, const uint8_t* payload,
                                                   uint32_t length) {
    (void)length;
    variable(object, payload, 32u, 31u, false, true);
}
