// Whole recognized destructor bodies; no fallback stubs.
#include "can59/abi/Destructors.hpp"
#include "can59/abi/Vtables.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" void release_object(uint32_t) __asm__("_ZdlPv");
static void write(uint32_t object, unsigned offset, uint32_t value) {
    std::memcpy(reinterpret_cast<void*>(uintptr_t(object + offset)), &value, 4);
}

extern "C" uint32_t dependency_0(uint32_t) __asm__("_ZN10CCanAccordD2Ev");
extern "C" uint32_t dependency_1(uint32_t) __asm__("_ZN10CCanAudiA3D2Ev");
extern "C" uint32_t dependency_2(uint32_t) __asm__("_ZN10CCanAudiWcD2Ev");
extern "C" uint32_t dependency_3(uint32_t) __asm__("_ZN10CCanAudiXpD2Ev");
extern "C" uint32_t dependency_4(uint32_t) __asm__("_ZN10CCanB30_16D2Ev");
extern "C" uint32_t dependency_5(uint32_t) __asm__("_ZN10CCanB70_14D2Ev");
extern "C" uint32_t dependency_6(uint32_t) __asm__("_ZN10CCanB70_DJD2Ev");
extern "C" uint32_t dependency_7(uint32_t) __asm__("_ZN10CCanBJ20WcD2Ev");
extern "C" uint32_t dependency_8(uint32_t) __asm__("_ZN10CCanBMW_LZD2Ev");
extern "C" uint32_t dependency_9(uint32_t) __asm__("_ZN10CCanBMW_X1D2Ev");
extern "C" uint32_t dependency_10(uint32_t) __asm__("_ZN10CCanBZC200D2Ev");
extern "C" uint32_t dependency_11(uint32_t) __asm__("_ZN10CCanBaojunD2Ev");
extern "C" uint32_t dependency_12(uint32_t) __asm__("_ZN10CCanBenzHzD2Ev");
extern "C" uint32_t dependency_13(uint32_t) __asm__("_ZN10CCanBenzWcD2Ev");
extern "C" uint32_t dependency_14(uint32_t) __asm__("_ZN10CCanBlsuM3D2Ev");
extern "C" uint32_t dependency_15(uint32_t) __asm__("_ZN10CCanBlsuOdD2Ev");
extern "C" uint32_t dependency_16(uint32_t) __asm__("_ZN10CCanBmwRzcD2Ev");
extern "C" uint32_t dependency_17(uint32_t) __asm__("_ZN10CCanBydRswD2Ev");
extern "C" uint32_t dependency_18(uint32_t) __asm__("_ZN10CCanCcH1WcD2Ev");
extern "C" uint32_t dependency_19(uint32_t) __asm__("_ZN10CCanCcH2WcD2Ev");
extern "C" uint32_t dependency_20(uint32_t) __asm__("_ZN10CCanCcH6WcD2Ev");
extern "C" uint32_t dependency_21(uint32_t) __asm__("_ZN10CCanCcHfDjD2Ev");
extern "C" uint32_t dependency_22(uint32_t) __asm__("_ZN10CCanDaFaWcD2Ev");
extern "C" uint32_t dependency_23(uint32_t) __asm__("_ZN10CCanDfJyX5D2Ev");
extern "C" uint32_t dependency_24(uint32_t) __asm__("_ZN10CCanEhs3T3D2Ev");
extern "C" uint32_t dependency_25(uint32_t) __asm__("_ZN10CCanFamilyD2Ev");
extern "C" uint32_t dependency_26(uint32_t) __asm__("_ZN10CCanFawB50D2Ev");
extern "C" uint32_t dependency_27(uint32_t) __asm__("_ZN10CCanFiatDjD2Ev");
extern "C" uint32_t dependency_28(uint32_t) __asm__("_ZN10CCanFlatWcD2Ev");
extern "C" uint32_t dependency_29(uint32_t) __asm__("_ZN10CCanFordDjD2Ev");
extern "C" uint32_t dependency_30(uint32_t) __asm__("_ZN10CCanFordWcD2Ev");
extern "C" uint32_t dependency_31(uint32_t) __asm__("_ZN10CCanFordXcD2Ev");
extern "C" uint32_t dependency_32(uint32_t) __asm__("_ZN10CCanGM_RzcD2Ev");
extern "C" uint32_t dependency_33(uint32_t) __asm__("_ZN10CCanGolfWcD2Ev");
extern "C" uint32_t dependency_34(uint32_t) __asm__("_ZN10CCanHM_FMLD2Ev");
extern "C" uint32_t dependency_35(uint32_t) __asm__("_ZN10CCanJeepWcD2Ev");
extern "C" uint32_t dependency_36(uint32_t) __asm__("_ZN10CCanKadjarD2Ev");
extern "C" uint32_t dependency_37(uint32_t) __asm__("_ZN10CCanMgZsWcD2Ev");
extern "C" uint32_t dependency_38(uint32_t) __asm__("_ZN10CCanNeZaFlD2Ev");
extern "C" uint32_t dependency_39(uint32_t) __asm__("_ZN10CCanNissanD2Ev");
extern "C" uint32_t dependency_40(uint32_t) __asm__("_ZN10CCanObdBnrD2Ev");
extern "C" uint32_t dependency_41(uint32_t) __asm__("_ZN10CCanOpelWcD2Ev");
extern "C" uint32_t dependency_42(uint32_t) __asm__("_ZN10CCanPSARzcD2Ev");
extern "C" uint32_t dependency_43(uint32_t) __asm__("_ZN10CCanPg2xRZD2Ev");
extern "C" uint32_t dependency_44(uint32_t) __asm__("_ZN10CCanPg2xXpD2Ev");
extern "C" uint32_t dependency_45(uint32_t) __asm__("_ZN10CCanRenaulD2Ev");
extern "C" uint32_t dependency_46(uint32_t) __asm__("_ZN10CCanSAABWcD2Ev");
extern "C" uint32_t dependency_47(uint32_t) __asm__("_ZN10CCanSailWcD2Ev");
extern "C" uint32_t dependency_48(uint32_t) __asm__("_ZN10CCanSciDstD2Ev");
extern "C" uint32_t dependency_49(uint32_t) __asm__("_ZN10CCanSciRzcD2Ev");
extern "C" uint32_t dependency_50(uint32_t) __asm__("_ZN10CCanSenovaD2Ev");
extern "C" uint32_t dependency_51(uint32_t) __asm__("_ZN10CCanSwmRzcD2Ev");
extern "C" uint32_t dependency_52(uint32_t) __asm__("_ZN10CCanTaTaLzD2Ev");
extern "C" uint32_t dependency_53(uint32_t) __asm__("_ZN10CCanTaTaWcD2Ev");
extern "C" uint32_t dependency_54(uint32_t) __asm__("_ZN10CCanToyotaD2Ev");
extern "C" uint32_t dependency_55(uint32_t) __asm__("_ZN10CCanType2DD2Ev");
extern "C" uint32_t dependency_56(uint32_t) __asm__("_ZN10CCanTypeFDD2Ev");
extern "C" uint32_t dependency_57(uint32_t) __asm__("_ZN10CCanX80RzcD2Ev");
extern "C" uint32_t dependency_58(uint32_t) __asm__("_ZN10CCanZtDMx5D2Ev");
extern "C" uint32_t dependency_59(uint32_t) __asm__("_ZN11CCanAccord7D2Ev");
extern "C" uint32_t dependency_60(uint32_t) __asm__("_ZN11CCanAccord8D2Ev");
extern "C" uint32_t dependency_61(uint32_t) __asm__("_ZN11CCanAcuraOdD2Ev");
extern "C" uint32_t dependency_62(uint32_t) __asm__("_ZN11CCanAudi2LzD2Ev");
extern "C" uint32_t dependency_63(uint32_t) __asm__("_ZN11CCanAudiRzcD2Ev");
extern "C" uint32_t dependency_64(uint32_t) __asm__("_ZN11CCanBC_VITOD2Ev");
extern "C" uint32_t dependency_65(uint32_t) __asm__("_ZN11CCanBC_ZMYTD2Ev");
extern "C" uint32_t dependency_66(uint32_t) __asm__("_ZN11CCanBYDS6S7D2Ev");
extern "C" uint32_t dependency_67(uint32_t) __asm__("_ZN11CCanBencRzcD2Ev");
extern "C" uint32_t dependency_68(uint32_t) __asm__("_ZN11CCanBenzLhtD2Ev");
extern "C" uint32_t dependency_69(uint32_t) __asm__("_ZN11CCanBmw2_LzD2Ev");
extern "C" uint32_t dependency_70(uint32_t) __asm__("_ZN11CCanBmwX1WcD2Ev");
extern "C" uint32_t dependency_71(uint32_t) __asm__("_ZN11CCanBusESSED2Ev");
extern "C" uint32_t dependency_72(uint32_t) __asm__("_ZN11CCanBydM6DjD2Ev");
extern "C" uint32_t dependency_73(uint32_t) __asm__("_ZN11CCanBydS6SrD2Ev");
extern "C" uint32_t dependency_74(uint32_t) __asm__("_ZN11CCanBydS_OdD2Ev");
extern "C" uint32_t dependency_75(uint32_t) __asm__("_ZN11CCanCayenneD2Ev");
extern "C" uint32_t dependency_76(uint32_t) __asm__("_ZN11CCanChanAOdD2Ev");
extern "C" uint32_t dependency_77(uint32_t) __asm__("_ZN11CCanChanAWcD2Ev");
extern "C" uint32_t dependency_78(uint32_t) __asm__("_ZN11CCanCheryWcD2Ev");
extern "C" uint32_t dependency_79(uint32_t) __asm__("_ZN11CCanCrownWcD2Ev");
extern "C" uint32_t dependency_80(uint32_t) __asm__("_ZN11CCanDayunTSD2Ev");
extern "C" uint32_t dependency_81(uint32_t) __asm__("_ZN11CCanDfFg580D2Ev");
extern "C" uint32_t dependency_82(uint32_t) __asm__("_ZN11CCanDfXnyOdD2Ev");
extern "C" uint32_t dependency_83(uint32_t) __asm__("_ZN11CCanDffg_OdD2Ev");
extern "C" uint32_t dependency_84(uint32_t) __asm__("_ZN11CCanFlatRzcD2Ev");
extern "C" uint32_t dependency_85(uint32_t) __asm__("_ZN11CCanFluenceD2Ev");
extern "C" uint32_t dependency_86(uint32_t) __asm__("_ZN11CCanFordRzcD2Ev");
extern "C" uint32_t dependency_87(uint32_t) __asm__("_ZN11CCanFotonOdD2Ev");
extern "C" uint32_t dependency_88(uint32_t) __asm__("_ZN11CCanHanT_ODD2Ev");
extern "C" uint32_t dependency_89(uint32_t) __asm__("_ZN11CCanHmFmlWcD2Ev");
extern "C" uint32_t dependency_90(uint32_t) __asm__("_ZN11CCanHmV70WcD2Ev");
extern "C" uint32_t dependency_91(uint32_t) __asm__("_ZN11CCanHmmerOdD2Ev");
extern "C" uint32_t dependency_92(uint32_t) __asm__("_ZN11CCanHondaDAD2Ev");
extern "C" uint32_t dependency_93(uint32_t) __asm__("_ZN11CCanHondaOdD2Ev");
extern "C" uint32_t dependency_94(uint32_t) __asm__("_ZN11CCanHondaWcD2Ev");
extern "C" uint32_t dependency_95(uint32_t) __asm__("_ZN11CCanHyundaiD2Ev");
extern "C" uint32_t dependency_96(uint32_t) __asm__("_ZN11CCanIsuzuXpD2Ev");
extern "C" uint32_t dependency_97(uint32_t) __asm__("_ZN11CCanJiMaiFlD2Ev");
extern "C" uint32_t dependency_98(uint32_t) __asm__("_ZN11CCanKaWeiWcD2Ev");
extern "C" uint32_t dependency_99(uint32_t) __asm__("_ZN11CCanKaiYi3XD2Ev");
extern "C" uint32_t dependency_100(uint32_t) __asm__("_ZN11CCanLexusLzD2Ev");
extern "C" uint32_t dependency_101(uint32_t) __asm__("_ZN11CCanMZD_CX5D2Ev");
extern "C" uint32_t dependency_102(uint32_t) __asm__("_ZN11CCanMZD_CX7D2Ev");
extern "C" uint32_t dependency_103(uint32_t) __asm__("_ZN11CCanMZD_RzcD2Ev");
extern "C" uint32_t dependency_104(uint32_t) __asm__("_ZN11CCanPeugeotD2Ev");
extern "C" uint32_t dependency_105(uint32_t) __asm__("_ZN11CCanQorosDjD2Ev");
extern "C" uint32_t dependency_106(uint32_t) __asm__("_ZN11CCanRw550WcD2Ev");
extern "C" uint32_t dependency_107(uint32_t) __asm__("_ZN11CCanTypeFD2D2Ev");
extern "C" uint32_t dependency_108(uint32_t) __asm__("_ZN11CCanVenuciaD2Ev");
extern "C" uint32_t dependency_109(uint32_t) __asm__("_ZN11CCanVolvoLzD2Ev");
extern "C" uint32_t dependency_110(uint32_t) __asm__("_ZN11CCanVolvoOdD2Ev");
extern "C" uint32_t dependency_111(uint32_t) __asm__("_ZN11CCanVolvoWcD2Ev");
extern "C" uint32_t dependency_112(uint32_t) __asm__("_ZN11CCanZH_H530D2Ev");
extern "C" uint32_t dependency_113(uint32_t) __asm__("_ZN11CSimpleFile5CloseEv");
extern "C" uint32_t dependency_114(uint32_t) __asm__("_ZN12CCanAlsvinV7D2Ev");
extern "C" uint32_t dependency_115(uint32_t) __asm__("_ZN12CCanB50OldWcD2Ev");
extern "C" uint32_t dependency_116(uint32_t) __asm__("_ZN12CCanB50_2013D2Ev");
extern "C" uint32_t dependency_117(uint32_t) __asm__("_ZN12CCanB50_2016D2Ev");
extern "C" uint32_t dependency_118(uint32_t) __asm__("_ZN12CCanBMW_MiniD2Ev");
extern "C" uint32_t dependency_119(uint32_t) __asm__("_ZN12CCanBMW_ZMYTD2Ev");
extern "C" uint32_t dependency_120(uint32_t) __asm__("_ZN12CCanBaoJunWcD2Ev");
extern "C" uint32_t dependency_121(uint32_t) __asm__("_ZN12CCanBenzB200D2Ev");
extern "C" uint32_t dependency_122(uint32_t) __asm__("_ZN12CCanBenzVitoD2Ev");
extern "C" uint32_t dependency_123(uint32_t) __asm__("_ZN12CCanBmwE39OdD2Ev");
extern "C" uint32_t dependency_124(uint32_t) __asm__("_ZN12CCanBzC200LzD2Ev");
extern "C" uint32_t dependency_125(uint32_t) __asm__("_ZN12CCanCcTankTsD2Ev");
extern "C" uint32_t dependency_126(uint32_t) __asm__("_ZN12CCanCcWingleD2Ev");
extern "C" uint32_t dependency_127(uint32_t) __asm__("_ZN12CCanChrOthRZD2Ev");
extern "C" uint32_t dependency_128(uint32_t) __asm__("_ZN12CCanChryslerD2Ev");
extern "C" uint32_t dependency_129(uint32_t) __asm__("_ZN12CCanCrownhWcD2Ev");
extern "C" uint32_t dependency_130(uint32_t) __asm__("_ZN12CCanDfJyX5WcD2Ev");
extern "C" uint32_t dependency_131(uint32_t) __asm__("_ZN12CCanDffgS560D2Ev");
extern "C" uint32_t dependency_132(uint32_t) __asm__("_ZN12CCanGeelyBoyD2Ev");
extern "C" uint32_t dependency_133(uint32_t) __asm__("_ZN12CCanGeelyEC7D2Ev");
extern "C" uint32_t dependency_134(uint32_t) __asm__("_ZN12CCanGeelyGC7D2Ev");
extern "C" uint32_t dependency_135(uint32_t) __asm__("_ZN12CCanGolfBaseD2Ev");
extern "C" uint32_t dependency_136(uint32_t) __asm__("_ZN12CCanHmM3S7WcD2Ev");
extern "C" uint32_t dependency_137(uint32_t) __asm__("_ZN12CCanJaguarLzD2Ev");
extern "C" uint32_t dependency_138(uint32_t) __asm__("_ZN12CCanKrSeriesD2Ev");
extern "C" uint32_t dependency_139(uint32_t) __asm__("_ZN12CCanLexusBnrD2Ev");
extern "C" uint32_t dependency_140(uint32_t) __asm__("_ZN12CCanLexushLzD2Ev");
extern "C" uint32_t dependency_141(uint32_t) __asm__("_ZN12CCanLieBaoWcD2Ev");
extern "C" uint32_t dependency_142(uint32_t) __asm__("_ZN12CCanLifanAllD2Ev");
extern "C" uint32_t dependency_143(uint32_t) __asm__("_ZN12CCanLuxgenWcD2Ev");
extern "C" uint32_t dependency_144(uint32_t) __asm__("_ZN12CCanMZD3_Cx4D2Ev");
extern "C" uint32_t dependency_145(uint32_t) __asm__("_ZN12CCanMZD6_XbsD2Ev");
extern "C" uint32_t dependency_146(uint32_t) __asm__("_ZN12CCanNissanByD2Ev");
extern "C" uint32_t dependency_147(uint32_t) __asm__("_ZN12CCanNissanWcD2Ev");
extern "C" uint32_t dependency_148(uint32_t) __asm__("_ZN12CCanQorosBnrD2Ev");
extern "C" uint32_t dependency_149(uint32_t) __asm__("_ZN12CCanRenaulBgD2Ev");
extern "C" uint32_t dependency_150(uint32_t) __asm__("_ZN12CCanRoewe950D2Ev");
extern "C" uint32_t dependency_151(uint32_t) __asm__("_ZN12CCanSeDx7RzcD2Ev");
extern "C" uint32_t dependency_152(uint32_t) __asm__("_ZN12CCanSenovaOdD2Ev");
extern "C" uint32_t dependency_153(uint32_t) __asm__("_ZN12CCanSubuarLzD2Ev");
extern "C" uint32_t dependency_154(uint32_t) __asm__("_ZN12CCanSubuarWcD2Ev");
extern "C" uint32_t dependency_155(uint32_t) __asm__("_ZN12CCanSubuarXpD2Ev");
extern "C" uint32_t dependency_156(uint32_t) __asm__("_ZN12CCanSuzukiOdD2Ev");
extern "C" uint32_t dependency_157(uint32_t) __asm__("_ZN12CCanTeanaOldD2Ev");
extern "C" uint32_t dependency_158(uint32_t) __asm__("_ZN12CCanToyotaDjD2Ev");
extern "C" uint32_t dependency_159(uint32_t) __asm__("_ZN12CCanToyotaTdD2Ev");
extern "C" uint32_t dependency_160(uint32_t) __asm__("_ZN12CCanToyotaTsD2Ev");
extern "C" uint32_t dependency_161(uint32_t) __asm__("_ZN12CCanToyotaWcD2Ev");
extern "C" uint32_t dependency_162(uint32_t) __asm__("_ZN12CCanToyotaXcD2Ev");
extern "C" uint32_t dependency_163(uint32_t) __asm__("_ZN12CCanTrumpchiD2Ev");
extern "C" uint32_t dependency_164(uint32_t) __asm__("_ZN12CCanType2E_SD2Ev");
extern "C" uint32_t dependency_165(uint32_t) __asm__("_ZN12CCanType5AA5D2Ev");
extern "C" uint32_t dependency_166(uint32_t) __asm__("_ZN12CCanTypeFDFCD2Ev");
extern "C" uint32_t dependency_167(uint32_t) __asm__("_ZN12CCanVolvoRzcD2Ev");
extern "C" uint32_t dependency_168(uint32_t) __asm__("_ZN12CCanVolvoXfyD2Ev");
extern "C" uint32_t dependency_169(uint32_t) __asm__("_ZN12CCanYuTongFlD2Ev");
extern "C" uint32_t dependency_170(uint32_t) __asm__("_ZN12CCanZtDmX5WcD2Ev");
extern "C" uint32_t dependency_171(uint32_t) __asm__("_ZN12CCanZxAutoODD2Ev");
extern "C" uint32_t dependency_172(uint32_t) __asm__("_ZN12CCan_SGMW_FlD2Ev");
extern "C" uint32_t dependency_173(uint32_t) __asm__("_ZN12CCan_SGMW_WcD2Ev");
extern "C" uint32_t dependency_174(uint32_t) __asm__("_ZN13CCanAccordXbsD2Ev");
extern "C" uint32_t dependency_175(uint32_t) __asm__("_ZN13CCanAlfaRomeoD2Ev");
extern "C" uint32_t dependency_176(uint32_t) __asm__("_ZN13CCanAudi_ZMYTD2Ev");
extern "C" uint32_t dependency_177(uint32_t) __asm__("_ZN13CCanB502013WcD2Ev");
extern "C" uint32_t dependency_178(uint32_t) __asm__("_ZN13CCanB502016WcD2Ev");
extern "C" uint32_t dependency_179(uint32_t) __asm__("_ZN13CCanBaicEC180D2Ev");
extern "C" uint32_t dependency_180(uint32_t) __asm__("_ZN13CCanBaicEleOdD2Ev");
extern "C" uint32_t dependency_181(uint32_t) __asm__("_ZN13CCanBaoTengWcD2Ev");
extern "C" uint32_t dependency_182(uint32_t) __asm__("_ZN13CCanBenzSmartD2Ev");
extern "C" uint32_t dependency_183(uint32_t) __asm__("_ZN13CCanBmwMiniOdD2Ev");
extern "C" uint32_t dependency_184(uint32_t) __asm__("_ZN13CCanBmwWithCDD2Ev");
extern "C" uint32_t dependency_185(uint32_t) __asm__("_ZN13CCanBwmMiniLzD2Ev");
extern "C" uint32_t dependency_186(uint32_t) __asm__("_ZN13CCanCayenneTdD2Ev");
extern "C" uint32_t dependency_187(uint32_t) __asm__("_ZN13CCanChrOthXbsD2Ev");
extern "C" uint32_t dependency_188(uint32_t) __asm__("_ZN13CCanElysionWcD2Ev");
extern "C" uint32_t dependency_189(uint32_t) __asm__("_ZN13CCanFiatAllWcD2Ev");
extern "C" uint32_t dependency_190(uint32_t) __asm__("_ZN13CCanFordRp3XpD2Ev");
extern "C" uint32_t dependency_191(uint32_t) __asm__("_ZN13CCanHyundaiWcD2Ev");
extern "C" uint32_t dependency_192(uint32_t) __asm__("_ZN13CCanJACRefineD2Ev");
extern "C" uint32_t dependency_193(uint32_t) __asm__("_ZN13CCanJaguar2LzD2Ev");
extern "C" uint32_t dependency_194(uint32_t) __asm__("_ZN13CCanJnzq24VTSD2Ev");
extern "C" uint32_t dependency_195(uint32_t) __asm__("_ZN13CCanJnzqStcTSD2Ev");
extern "C" uint32_t dependency_196(uint32_t) __asm__("_ZN13CCanKey5aa5WcD2Ev");
extern "C" uint32_t dependency_197(uint32_t) __asm__("_ZN13CCanLincolnOdD2Ev");
extern "C" uint32_t dependency_198(uint32_t) __asm__("_ZN13CCanLuxgen_OdD2Ev");
extern "C" uint32_t dependency_199(uint32_t) __asm__("_ZN13CCanNissanBnrD2Ev");
extern "C" uint32_t dependency_200(uint32_t) __asm__("_ZN13CCanNissanRzcD2Ev");
extern "C" uint32_t dependency_201(uint32_t) __asm__("_ZN13CCanNissanXfyD2Ev");
extern "C" uint32_t dependency_202(uint32_t) __asm__("_ZN13CCanOldFiestaD2Ev");
extern "C" uint32_t dependency_203(uint32_t) __asm__("_ZN13CCanOpelOldXpD2Ev");
extern "C" uint32_t dependency_204(uint32_t) __asm__("_ZN13CCanPeroduaWcD2Ev");
extern "C" uint32_t dependency_205(uint32_t) __asm__("_ZN13CCanPg3008ScrD2Ev");
extern "C" uint32_t dependency_206(uint32_t) __asm__("_ZN13CCanPorsCheDjD2Ev");
extern "C" uint32_t dependency_207(uint32_t) __asm__("_ZN13CCanPorsCheLzD2Ev");
extern "C" uint32_t dependency_208(uint32_t) __asm__("_ZN13CCanProscheOdD2Ev");
extern "C" uint32_t dependency_209(uint32_t) __asm__("_ZN13CCanPsaScrRzcD2Ev");
extern "C" uint32_t dependency_210(uint32_t) __asm__("_ZN13CCanRenaultWcD2Ev");
extern "C" uint32_t dependency_211(uint32_t) __asm__("_ZN13CCanSaicAllWcD2Ev");
extern "C" uint32_t dependency_212(uint32_t) __asm__("_ZN13CCanSailDtG10D2Ev");
extern "C" uint32_t dependency_213(uint32_t) __asm__("_ZN13CCanSailDtT60D2Ev");
extern "C" uint32_t dependency_214(uint32_t) __asm__("_ZN13CCanSubuarRzcD2Ev");
extern "C" uint32_t dependency_215(uint32_t) __asm__("_ZN13CCanTouaregWcD2Ev");
extern "C" uint32_t dependency_216(uint32_t) __asm__("_ZN13CCanToyotaBnrD2Ev");
extern "C" uint32_t dependency_217(uint32_t) __asm__("_ZN13CCanToyotaMrwD2Ev");
extern "C" uint32_t dependency_218(uint32_t) __asm__("_ZN13CCanToyotaRdwD2Ev");
extern "C" uint32_t dependency_219(uint32_t) __asm__("_ZN13CCanToyotaRzcD2Ev");
extern "C" uint32_t dependency_220(uint32_t) __asm__("_ZN13CCanToyotaSpyD2Ev");
extern "C" uint32_t dependency_221(uint32_t) __asm__("_ZN13CCanToyotaXfyD2Ev");
extern "C" uint32_t dependency_222(uint32_t) __asm__("_ZN13CCanVenuciaWcD2Ev");
extern "C" uint32_t dependency_223(uint32_t) __asm__("_ZN13CCanWeiChaiWcD2Ev");
extern "C" uint32_t dependency_224(uint32_t) __asm__("_ZN13CCanX802013WcD2Ev");
extern "C" uint32_t dependency_225(uint32_t) __asm__("_ZN13CCanX802017WcD2Ev");
extern "C" uint32_t dependency_226(uint32_t) __asm__("_ZN13CCan_SGMW_RzcD2Ev");
extern "C" uint32_t dependency_227(uint32_t) __asm__("_ZN14CCanAccord_BnrD2Ev");
extern "C" uint32_t dependency_228(uint32_t) __asm__("_ZN14CCanAlsvinV7WcD2Ev");
extern "C" uint32_t dependency_229(uint32_t) __asm__("_ZN14CCanBaicHsS6WcD2Ev");
extern "C" uint32_t dependency_230(uint32_t) __asm__("_ZN14CCanBaicYxX5TsD2Ev");
extern "C" uint32_t dependency_231(uint32_t) __asm__("_ZN14CCanBenzVitoKxD2Ev");
extern "C" uint32_t dependency_232(uint32_t) __asm__("_ZN14CCanBenzVitoLzD2Ev");
extern "C" uint32_t dependency_233(uint32_t) __asm__("_ZN14CCanCheryTiggoD2Ev");
extern "C" uint32_t dependency_234(uint32_t) __asm__("_ZN14CCanChrOthBaseD2Ev");
extern "C" uint32_t dependency_235(uint32_t) __asm__("_ZN14CCanChryslerWcD2Ev");
extern "C" uint32_t dependency_236(uint32_t) __asm__("_ZN14CCanDffgSx5XzcD2Ev");
extern "C" uint32_t dependency_237(uint32_t) __asm__("_ZN14CCanFreemontXcD2Ev");
extern "C" uint32_t dependency_238(uint32_t) __asm__("_ZN14CCanGeelyBoyOdD2Ev");
extern "C" uint32_t dependency_239(uint32_t) __asm__("_ZN14CCanGolfBaseXpD2Ev");
extern "C" uint32_t dependency_240(uint32_t) __asm__("_ZN14CCanHcBZCommonD2Ev");
extern "C" uint32_t dependency_241(uint32_t) __asm__("_ZN14CCanHondaDARzcD2Ev");
extern "C" uint32_t dependency_242(uint32_t) __asm__("_ZN14CCanHyundaiXbsD2Ev");
extern "C" uint32_t dependency_243(uint32_t) __asm__("_ZN14CCanInfinitiWcD2Ev");
extern "C" uint32_t dependency_244(uint32_t) __asm__("_ZN14CCanLexusIs250D2Ev");
extern "C" uint32_t dependency_245(uint32_t) __asm__("_ZN14CCanLexus_ZMYTD2Ev");
extern "C" uint32_t dependency_246(uint32_t) __asm__("_ZN14CCanLuxgen_RzcD2Ev");
extern "C" uint32_t dependency_247(uint32_t) __asm__("_ZN14CCanMZD3_AxelaD2Ev");
extern "C" uint32_t dependency_248(uint32_t) __asm__("_ZN14CCanMahindraWcD2Ev");
extern "C" uint32_t dependency_249(uint32_t) __asm__("_ZN14CCanPeroduaRzcD2Ev");
extern "C" uint32_t dependency_250(uint32_t) __asm__("_ZN14CCanPorscheMrwD2Ev");
extern "C" uint32_t dependency_251(uint32_t) __asm__("_ZN14CCanSailRwMgWcD2Ev");
extern "C" uint32_t dependency_252(uint32_t) __asm__("_ZN14CCanShacManRzcD2Ev");
extern "C" uint32_t dependency_253(uint32_t) __asm__("_ZN14CCanTeanaOldDjD2Ev");
extern "C" uint32_t dependency_254(uint32_t) __asm__("_ZN14CCanTeanaOldWcD2Ev");
extern "C" uint32_t dependency_255(uint32_t) __asm__("_ZN14CCanTeanaOldXcD2Ev");
extern "C" uint32_t dependency_256(uint32_t) __asm__("_ZN14CCanTrumpchiWcD2Ev");
extern "C" uint32_t dependency_257(uint32_t) __asm__("_ZN14CCanTypeWcAA55D2Ev");
extern "C" uint32_t dependency_258(uint32_t) __asm__("_ZN14CCanTypeXpAA55D2Ev");
extern "C" uint32_t dependency_259(uint32_t) __asm__("_ZN14CCanVenuciaD60D2Ev");
extern "C" uint32_t dependency_260(uint32_t) __asm__("_ZN14CCanVolkswagenD2Ev");
extern "C" uint32_t dependency_261(uint32_t) __asm__("_ZN14CCanWingle6_OdD2Ev");
extern "C" uint32_t dependency_262(uint32_t) __asm__("_ZN14CCan_BaicQd_FlD2Ev");
extern "C" uint32_t dependency_263(uint32_t) __asm__("_ZN14CCan_CCPoer_LzD2Ev");
extern "C" uint32_t dependency_264(uint32_t) __asm__("_ZN14CCan_Fl_CommonD2Ev");
extern "C" uint32_t dependency_265(uint32_t) __asm__("_ZN14CCan_Iveco_RzcD2Ev");
extern "C" uint32_t dependency_266(uint32_t) __asm__("_ZN14CCan_Iveco_XbsD2Ev");
extern "C" uint32_t dependency_267(uint32_t) __asm__("_ZN14CCan_JianglingD2Ev");
extern "C" uint32_t dependency_268(uint32_t) __asm__("_ZN14CCan_Naveco_TsD2Ev");
extern "C" uint32_t dependency_269(uint32_t) __asm__("_ZN15CCanAccord8_XbsD2Ev");
extern "C" uint32_t dependency_270(uint32_t) __asm__("_ZN15CCanAlfaRomeoLzD2Ev");
extern "C" uint32_t dependency_271(uint32_t) __asm__("_ZN15CCanBenzSmartOdD2Ev");
extern "C" uint32_t dependency_272(uint32_t) __asm__("_ZN15CCanBenzVitoMrwD2Ev");
extern "C" uint32_t dependency_273(uint32_t) __asm__("_ZN15CCanBmwE39E46XpD2Ev");
extern "C" uint32_t dependency_274(uint32_t) __asm__("_ZN15CCanChanACos1WcD2Ev");
extern "C" uint32_t dependency_275(uint32_t) __asm__("_ZN15CCanChanACs75WcD2Ev");
extern "C" uint32_t dependency_276(uint32_t) __asm__("_ZN15CCanChanACx70WcD2Ev");
extern "C" uint32_t dependency_277(uint32_t) __asm__("_ZN15CCanChryslerOneD2Ev");
extern "C" uint32_t dependency_278(uint32_t) __asm__("_ZN15CCanChryslerTxbD2Ev");
extern "C" uint32_t dependency_279(uint32_t) __asm__("_ZN15CCanCrosstour14D2Ev");
extern "C" uint32_t dependency_280(uint32_t) __asm__("_ZN15CCanFengshenAX7D2Ev");
extern "C" uint32_t dependency_281(uint32_t) __asm__("_ZN15CCanFordEdgeXfyD2Ev");
extern "C" uint32_t dependency_282(uint32_t) __asm__("_ZN15CCanGmCaptivaOdD2Ev");
extern "C" uint32_t dependency_283(uint32_t) __asm__("_ZN15CCanGmEnclaveWcD2Ev");
extern "C" uint32_t dependency_284(uint32_t) __asm__("_ZN15CCanGmExcelleWcD2Ev");
extern "C" uint32_t dependency_285(uint32_t) __asm__("_ZN15CCanHondaOldSysD2Ev");
extern "C" uint32_t dependency_286(uint32_t) __asm__("_ZN15CCanInfinitiRzcD2Ev");
extern "C" uint32_t dependency_287(uint32_t) __asm__("_ZN15CCanJACRefineOdD2Ev");
extern "C" uint32_t dependency_288(uint32_t) __asm__("_ZN15CCanJACRefineWcD2Ev");
extern "C" uint32_t dependency_289(uint32_t) __asm__("_ZN15CCanLandWindRzcD2Ev");
extern "C" uint32_t dependency_290(uint32_t) __asm__("_ZN15CCanLandWind_ODD2Ev");
extern "C" uint32_t dependency_291(uint32_t) __asm__("_ZN15CCanLexusH_ZMYTD2Ev");
extern "C" uint32_t dependency_292(uint32_t) __asm__("_ZN15CCanMahinddaRzcD2Ev");
extern "C" uint32_t dependency_293(uint32_t) __asm__("_ZN15CCanMondeoChiaxD2Ev");
extern "C" uint32_t dependency_294(uint32_t) __asm__("_ZN15CCanNissanQrvLzD2Ev");
extern "C" uint32_t dependency_295(uint32_t) __asm__("_ZN15CCanOldFiestaWcD2Ev");
extern "C" uint32_t dependency_296(uint32_t) __asm__("_ZN15CCanSLOutLanderD2Ev");
extern "C" uint32_t dependency_297(uint32_t) __asm__("_ZN15CCanSailSky32TsD2Ev");
extern "C" uint32_t dependency_298(uint32_t) __asm__("_ZN15CCanSitechDevCwD2Ev");
extern "C" uint32_t dependency_299(uint32_t) __asm__("_ZN15CCanSkyWorthRzcD2Ev");
extern "C" uint32_t dependency_300(uint32_t) __asm__("_ZN15CCanTeanaOld5XcD2Ev");
extern "C" uint32_t dependency_301(uint32_t) __asm__("_ZN15CCanVenuciaEr70D2Ev");
extern "C" uint32_t dependency_302(uint32_t) __asm__("_ZN15CCanVolvoXc60LzD2Ev");
extern "C" uint32_t dependency_303(uint32_t) __asm__("_ZN15CCanZTClound100D2Ev");
extern "C" uint32_t dependency_304(uint32_t) __asm__("_ZN15CCan_Iveco2_RzcD2Ev");
extern "C" uint32_t dependency_305(uint32_t) __asm__("_ZN16CCanAccordLowXbsD2Ev");
extern "C" uint32_t dependency_306(uint32_t) __asm__("_ZN16CCanCheryAiRuizeD2Ev");
extern "C" uint32_t dependency_307(uint32_t) __asm__("_ZN16CCanCheryTiggoXpD2Ev");
extern "C" uint32_t dependency_308(uint32_t) __asm__("_ZN16CCanChryslerCnbtD2Ev");
extern "C" uint32_t dependency_309(uint32_t) __asm__("_ZN16CCanFordEscortLyD2Ev");
extern "C" uint32_t dependency_310(uint32_t) __asm__("_ZN16CCanHondaCivicLzD2Ev");
extern "C" uint32_t dependency_311(uint32_t) __asm__("_ZN16CCanLandRover2LzD2Ev");
extern "C" uint32_t dependency_312(uint32_t) __asm__("_ZN16CCanLandRover_LzD2Ev");
extern "C" uint32_t dependency_313(uint32_t) __asm__("_ZN16CCanMZD3_Cx4_BnrD2Ev");
extern "C" uint32_t dependency_314(uint32_t) __asm__("_ZN16CCanNissanCimaLzD2Ev");
extern "C" uint32_t dependency_315(uint32_t) __asm__("_ZN16CCanOpelAntaraLzD2Ev");
extern "C" uint32_t dependency_316(uint32_t) __asm__("_ZN16CCanOpelAntaraOdD2Ev");
extern "C" uint32_t dependency_317(uint32_t) __asm__("_ZN16CCanRenaulKoleosD2Ev");
extern "C" uint32_t dependency_318(uint32_t) __asm__("_ZN16CCanSailDtT60RzcD2Ev");
extern "C" uint32_t dependency_319(uint32_t) __asm__("_ZN16CCanSsangYongRzcD2Ev");
extern "C" uint32_t dependency_320(uint32_t) __asm__("_ZN16CCan_NewGoNow_FlD2Ev");
extern "C" uint32_t dependency_321(uint32_t) __asm__("_ZN16CCan_WanXiang_FlD2Ev");
extern "C" uint32_t dependency_322(uint32_t) __asm__("_ZN17CCanAudiWithCdXbsD2Ev");
extern "C" uint32_t dependency_323(uint32_t) __asm__("_ZN17CCanAudiWithCd_LzD2Ev");
extern "C" uint32_t dependency_324(uint32_t) __asm__("_ZN17CCanBaicYuanbaoFlD2Ev");
extern "C" uint32_t dependency_325(uint32_t) __asm__("_ZN17CCanChryslerOneHcD2Ev");
extern "C" uint32_t dependency_326(uint32_t) __asm__("_ZN17CCanChryslerOtherD2Ev");
extern "C" uint32_t dependency_327(uint32_t) __asm__("_ZN17CCanFordMondeoXfyD2Ev");
extern "C" uint32_t dependency_328(uint32_t) __asm__("_ZN17CCanFordMustangLzD2Ev");
extern "C" uint32_t dependency_329(uint32_t) __asm__("_ZN17CCanFordTransitOdD2Ev");
extern "C" uint32_t dependency_330(uint32_t) __asm__("_ZN17CCanGeelyVisionWcD2Ev");
extern "C" uint32_t dependency_331(uint32_t) __asm__("_ZN17CCanHondaOldSysWcD2Ev");
extern "C" uint32_t dependency_332(uint32_t) __asm__("_ZN17CCanIvecoOs48vRzcD2Ev");
extern "C" uint32_t dependency_333(uint32_t) __asm__("_ZN17CCanJiangling_MyxD2Ev");
extern "C" uint32_t dependency_334(uint32_t) __asm__("_ZN17CCanLandRoverZmytD2Ev");
extern "C" uint32_t dependency_335(uint32_t) __asm__("_ZN17CCanLandRover_RzcD2Ev");
extern "C" uint32_t dependency_336(uint32_t) __asm__("_ZN17CCanMitSubishiRzcD2Ev");
extern "C" uint32_t dependency_337(uint32_t) __asm__("_ZN17CCanMondeoChiaxWcD2Ev");
extern "C" uint32_t dependency_338(uint32_t) __asm__("_ZN17CCanNissanQuestOdD2Ev");
extern "C" uint32_t dependency_339(uint32_t) __asm__("_ZN17CCanNissanRich6WcD2Ev");
extern "C" uint32_t dependency_340(uint32_t) __asm__("_ZN17CCanNissanTeanaLzD2Ev");
extern "C" uint32_t dependency_341(uint32_t) __asm__("_ZN17CCanSLOutLanderYsD2Ev");
extern "C" uint32_t dependency_342(uint32_t) __asm__("_ZN17CCanToyotaAlphaTyD2Ev");
extern "C" uint32_t dependency_343(uint32_t) __asm__("_ZN17CCanToyotaPriusLzD2Ev");
extern "C" uint32_t dependency_344(uint32_t) __asm__("_ZN17CCanVenuciaM50fWcD2Ev");
extern "C" uint32_t dependency_345(uint32_t) __asm__("_ZN17CCanVenuciaM50vWcD2Ev");
extern "C" uint32_t dependency_346(uint32_t) __asm__("_ZN18CCanBenzSpinterMrwD2Ev");
extern "C" uint32_t dependency_347(uint32_t) __asm__("_ZN18CCanCadillacWithCDD2Ev");
extern "C" uint32_t dependency_348(uint32_t) __asm__("_ZN18CCanFengshenAX7_OdD2Ev");
extern "C" uint32_t dependency_349(uint32_t) __asm__("_ZN18CCanHondaAccord7WcD2Ev");
extern "C" uint32_t dependency_350(uint32_t) __asm__("_ZN18CCanHondaAccord9DjD2Ev");
extern "C" uint32_t dependency_351(uint32_t) __asm__("_ZN18CCanHondaAccord9WcD2Ev");
extern "C" uint32_t dependency_352(uint32_t) __asm__("_ZN18CCanHondaSpiriorLzD2Ev");
extern "C" uint32_t dependency_353(uint32_t) __asm__("_ZN18CCanSLOutLanderOldD2Ev");
extern "C" uint32_t dependency_354(uint32_t) __asm__("_ZN18CCan_Shudu_8686_TsD2Ev");
extern "C" uint32_t dependency_355(uint32_t) __asm__("_ZN18CCan_Zlzk_Yjy01_TsD2Ev");
extern "C" uint32_t dependency_356(uint32_t) __asm__("_ZN19CCanHondaAccord7CytD2Ev");
extern "C" uint32_t dependency_357(uint32_t) __asm__("_ZN19CCanMaserati04_12LzD2Ev");
extern "C" uint32_t dependency_358(uint32_t) __asm__("_ZN19CCanMaserati13_19LzD2Ev");
extern "C" uint32_t dependency_359(uint32_t) __asm__("_ZN19CCanNissanPatrolMrwD2Ev");
extern "C" uint32_t dependency_360(uint32_t) __asm__("_ZN19CCanRenaulKoleosXfyD2Ev");
extern "C" uint32_t dependency_361(uint32_t) __asm__("_ZN19CCan_Beiben_BB94_TsD2Ev");
extern "C" uint32_t dependency_362(uint32_t) __asm__("_ZN20CCanFordMondeo2013WcD2Ev");
extern "C" uint32_t dependency_363(uint32_t) __asm__("_ZN20CCanHanTang_ElectCarD2Ev");
extern "C" uint32_t dependency_364(uint32_t) __asm__("_ZN20CCanNissanInfinitiLzD2Ev");
extern "C" uint32_t dependency_365(uint32_t) __asm__("_ZN20CCan_Iveco_Import_OdD2Ev");
extern "C" uint32_t dependency_366(uint32_t) __asm__("_ZN21CCanChryslerCompassWcD2Ev");
extern "C" uint32_t dependency_367(uint32_t) __asm__("_ZN21CCanNissanInfiniti2LzD2Ev");
extern "C" uint32_t dependency_368(uint32_t) __asm__("_ZN21CCanRenaulKoleosBaoguD2Ev");
extern "C" uint32_t dependency_369(uint32_t) __asm__("_ZN21CCanSubaruForesterXbsD2Ev");
extern "C" uint32_t dependency_370(uint32_t) __asm__("_ZN22CCanCadillacEscaladeOdD2Ev");
extern "C" uint32_t dependency_371(uint32_t) __asm__("_ZN22CCanFordEdgeExplorerWcD2Ev");
extern "C" uint32_t dependency_372(uint32_t) __asm__("_ZN23CCanToyotaLandCruiserLzD2Ev");
extern "C" uint32_t dependency_373(uint32_t) __asm__("_ZN25CCanMitSubishiOutLanderWcD2Ev");
extern "C" uint32_t dependency_374(uint32_t) __asm__("_ZN26CCanLandRoverFreelander_LzD2Ev");
extern "C" uint32_t dependency_375(uint32_t) __asm__("_ZN4CCanD2Ev");
extern "C" uint32_t dependency_376(uint32_t) __asm__("_ZN4CCom5CloseEv");
extern "C" uint32_t dependency_377(uint32_t) __asm__("_ZN6CCanBZD2Ev");
extern "C" uint32_t dependency_378(uint32_t) __asm__("_ZN6CCanGMD2Ev");
extern "C" uint32_t dependency_379(uint32_t) __asm__("_ZN6CCanTSD2Ev");
extern "C" uint32_t dependency_380(uint32_t) __asm__("_ZN7CCanGMCD2Ev");
extern "C" uint32_t dependency_381(uint32_t) __asm__("_ZN7CCanMZDD2Ev");
extern "C" uint32_t dependency_382(uint32_t) __asm__("_ZN7CCanObdD2Ev");
extern "C" uint32_t dependency_383(uint32_t) __asm__("_ZN7CCanPSAD2Ev");
extern "C" uint32_t dependency_384(uint32_t) __asm__("_ZN8CCanBX80D2Ev");
extern "C" uint32_t dependency_385(uint32_t) __asm__("_ZN8CCanBlsuD2Ev");
extern "C" uint32_t dependency_386(uint32_t) __asm__("_ZN8CCanCCWcD2Ev");
extern "C" uint32_t dependency_387(uint32_t) __asm__("_ZN8CCanCS75D2Ev");
extern "C" uint32_t dependency_388(uint32_t) __asm__("_ZN8CCanCcH2D2Ev");
extern "C" uint32_t dependency_389(uint32_t) __asm__("_ZN8CCanDFWcD2Ev");
extern "C" uint32_t dependency_390(uint32_t) __asm__("_ZN8CCanDffgD2Ev");
extern "C" uint32_t dependency_391(uint32_t) __asm__("_ZN8CCanFIATD2Ev");
extern "C" uint32_t dependency_392(uint32_t) __asm__("_ZN8CCanFordD2Ev");
extern "C" uint32_t dependency_393(uint32_t) __asm__("_ZN8CCanG2TsD2Ev");
extern "C" uint32_t dependency_394(uint32_t) __asm__("_ZN8CCanGmSbD2Ev");
extern "C" uint32_t dependency_395(uint32_t) __asm__("_ZN8CCanGmWcD2Ev");
extern "C" uint32_t dependency_396(uint32_t) __asm__("_ZN8CCanHmM3D2Ev");
extern "C" uint32_t dependency_397(uint32_t) __asm__("_ZN8CCanPg2xD2Ev");
extern "C" uint32_t dependency_398(uint32_t) __asm__("_ZN8CCanT3FlD2Ev");
extern "C" uint32_t dependency_399(uint32_t) __asm__("_ZN8CCanVwWcD2Ev");
extern "C" uint32_t dependency_400(uint32_t) __asm__("_ZN8CCanZHV3D2Ev");
extern "C" uint32_t dependency_401(uint32_t) __asm__("_ZN8CCanZHWcD2Ev");
extern "C" uint32_t dependency_402(uint32_t) __asm__("_ZN9CCanB30T3D2Ev");
extern "C" uint32_t dependency_403(uint32_t) __asm__("_ZN9CCanBMWHcD2Ev");
extern "C" uint32_t dependency_404(uint32_t) __asm__("_ZN9CCanBYDS6D2Ev");
extern "C" uint32_t dependency_405(uint32_t) __asm__("_ZN9CCanBravoD2Ev");
extern "C" uint32_t dependency_406(uint32_t) __asm__("_ZN9CCanBydAsD2Ev");
extern "C" uint32_t dependency_407(uint32_t) __asm__("_ZN9CCanBydF6D2Ev");
extern "C" uint32_t dependency_408(uint32_t) __asm__("_ZN9CCanBydWcD2Ev");
extern "C" uint32_t dependency_409(uint32_t) __asm__("_ZN9CCanCC_H6D2Ev");
extern "C" uint32_t dependency_410(uint32_t) __asm__("_ZN9CCanCytS6D2Ev");
extern "C" uint32_t dependency_411(uint32_t) __asm__("_ZN9CCanDobloD2Ev");
extern "C" uint32_t dependency_412(uint32_t) __asm__("_ZN9CCanDtV80D2Ev");
extern "C" uint32_t dependency_413(uint32_t) __asm__("_ZN9CCanHM_M5D2Ev");
extern "C" uint32_t dependency_414(uint32_t) __asm__("_ZN9CCanHT_X7D2Ev");
extern "C" uint32_t dependency_415(uint32_t) __asm__("_ZN9CCanMG_GSD2Ev");
extern "C" uint32_t dependency_416(uint32_t) __asm__("_ZN9CCanMjbFlD2Ev");
extern "C" uint32_t dependency_417(uint32_t) __asm__("_ZN9CCanMzdHcD2Ev");
extern "C" uint32_t dependency_418(uint32_t) __asm__("_ZN9CCanMzdTsD2Ev");
extern "C" uint32_t dependency_419(uint32_t) __asm__("_ZN9CCanMzdWcD2Ev");
extern "C" uint32_t dependency_420(uint32_t) __asm__("_ZN9CCanPg508D2Ev");
extern "C" uint32_t dependency_421(uint32_t) __asm__("_ZN9CCanPsaWcD2Ev");
extern "C" uint32_t dependency_422(uint32_t) __asm__("_ZN9CCanRW550D2Ev");
extern "C" uint32_t dependency_423(uint32_t) __asm__("_ZN9CCanRoeweD2Ev");
extern "C" uint32_t dependency_424(uint32_t) __asm__("_ZN9CCanRwRx5D2Ev");
extern "C" uint32_t dependency_425(uint32_t) __asm__("_ZN9CCanRzB70D2Ev");
extern "C" uint32_t dependency_426(uint32_t) __asm__("_ZN9CCanSciLzD2Ev");
extern "C" uint32_t dependency_427(uint32_t) __asm__("_ZN9CCanUazWcD2Ev");
extern "C" uint32_t dependency_428(uint32_t) __asm__("_ZN9CCanWwM20D2Ev");
extern "C" uint32_t dependency_429(uint32_t) __asm__("_ZN9CCanX40WcD2Ev");
// 0x11eac0: CCanToyota::~CCanToyota
extern "C" uint32_t destructor_CCanToyota_destroy_CCanToyota_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248708 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyota_destroy_CCanToyota_alias0(uint32_t) __asm__("_ZN10CCanToyotaD1Ev")
        __attribute__((alias("_ZN10CCanToyotaD2Ev")));
// 0x11eadc: CCanToyota::~CCanToyota
extern "C" uint32_t destructor_CCanToyota_destroy_CCanToyota_variant2(uint32_t object) {
    dependency_54(object);
    release_object(object);
    return object;
}
// 0x1205a4: CCanHondaOldSys::~CCanHondaOldSys
extern "C" uint32_t destructor_CCanHondaOldSys_destroy_CCanHondaOldSys_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248768 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaOldSys_destroy_CCanHondaOldSys_alias0(uint32_t) __asm__(
    "_ZN15CCanHondaOldSysD1Ev") __attribute__((alias("_ZN15CCanHondaOldSysD2Ev")));
// 0x1205c0: CCanHondaOldSys::~CCanHondaOldSys
extern "C" uint32_t destructor_CCanHondaOldSys_destroy_CCanHondaOldSys_variant2(uint32_t object) {
    dependency_285(object);
    release_object(object);
    return object;
}
// 0x12363c: CCanGM::~CCanGM
extern "C" uint32_t destructor_CCanGM_destroy_CCanGM_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248888 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanGM_destroy_CCanGM_alias0(uint32_t) __asm__("_ZN6CCanGMD1Ev")
    __attribute__((alias("_ZN6CCanGMD2Ev")));
// 0x123658: CCanGM::~CCanGM
extern "C" uint32_t destructor_CCanGM_destroy_CCanGM_variant2(uint32_t object) {
    dependency_378(object);
    release_object(object);
    return object;
}
// 0x1253e0: CCanAccord::~CCanAccord
extern "C" uint32_t destructor_CCanAccord_destroy_CCanAccord_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2488e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAccord_destroy_CCanAccord_alias0(uint32_t) __asm__("_ZN10CCanAccordD1Ev")
        __attribute__((alias("_ZN10CCanAccordD2Ev")));
// 0x1253fc: CCanAccord::~CCanAccord
extern "C" uint32_t destructor_CCanAccord_destroy_CCanAccord_variant2(uint32_t object) {
    dependency_0(object);
    release_object(object);
    return object;
}
// 0x12a4a8: CCanHyundai::~CCanHyundai
extern "C" uint32_t destructor_CCanHyundai_destroy_CCanHyundai_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ac8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHyundai_destroy_CCanHyundai_alias0(uint32_t) __asm__("_ZN11CCanHyundaiD1Ev")
        __attribute__((alias("_ZN11CCanHyundaiD2Ev")));
// 0x12a4c4: CCanHyundai::~CCanHyundai
extern "C" uint32_t destructor_CCanHyundai_destroy_CCanHyundai_variant2(uint32_t object) {
    dependency_95(object);
    release_object(object);
    return object;
}
// 0x12b850: CCanChrysler::~CCanChrysler
extern "C" uint32_t destructor_CCanChrysler_destroy_CCanChrysler_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248b28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanChrysler_destroy_CCanChrysler_alias0(uint32_t) __asm__("_ZN12CCanChryslerD1Ev")
        __attribute__((alias("_ZN12CCanChryslerD2Ev")));
// 0x12b86c: CCanChrysler::~CCanChrysler
extern "C" uint32_t destructor_CCanChrysler_destroy_CCanChrysler_variant2(uint32_t object) {
    dependency_128(object);
    release_object(object);
    return object;
}
// 0x12bda0: CCanBaojun::~CCanBaojun
extern "C" uint32_t destructor_CCanBaojun_destroy_CCanBaojun_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248b88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBaojun_destroy_CCanBaojun_alias0(uint32_t) __asm__("_ZN10CCanBaojunD1Ev")
        __attribute__((alias("_ZN10CCanBaojunD2Ev")));
// 0x12bdbc: CCanBaojun::~CCanBaojun
extern "C" uint32_t destructor_CCanBaojun_destroy_CCanBaojun_variant2(uint32_t object) {
    dependency_11(object);
    release_object(object);
    return object;
}
// 0x12649c: CCanSailWc::~CCanSailWc
extern "C" uint32_t destructor_CCanSailWc_destroy_CCanSailWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248948 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSailWc_destroy_CCanSailWc_alias0(uint32_t) __asm__("_ZN10CCanSailWcD1Ev")
        __attribute__((alias("_ZN10CCanSailWcD2Ev")));
// 0x1264b8: CCanSailWc::~CCanSailWc
extern "C" uint32_t destructor_CCanSailWc_destroy_CCanSailWc_variant2(uint32_t object) {
    dependency_47(object);
    release_object(object);
    return object;
}
// 0x1266dc: CCanPSA::~CCanPSA
extern "C" uint32_t destructor_CCanPSA_destroy_CCanPSA_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2489a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPSA_destroy_CCanPSA_alias0(uint32_t) __asm__("_ZN7CCanPSAD1Ev")
    __attribute__((alias("_ZN7CCanPSAD2Ev")));
// 0x1266f8: CCanPSA::~CCanPSA
extern "C" uint32_t destructor_CCanPSA_destroy_CCanPSA_variant2(uint32_t object) {
    dependency_383(object);
    release_object(object);
    return object;
}
// 0x120e94: CCanHondaDA::~CCanHondaDA
extern "C" uint32_t destructor_CCanHondaDA_destroy_CCanHondaDA_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2487c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHondaDA_destroy_CCanHondaDA_alias0(uint32_t) __asm__("_ZN11CCanHondaDAD1Ev")
        __attribute__((alias("_ZN11CCanHondaDAD2Ev")));
// 0x120eb0: CCanHondaDA::~CCanHondaDA
extern "C" uint32_t destructor_CCanHondaDA_destroy_CCanHondaDA_variant2(uint32_t object) {
    dependency_92(object);
    release_object(object);
    return object;
}
// 0x122710: CCanNissan::~CCanNissan
extern "C" uint32_t destructor_CCanNissan_destroy_CCanNissan_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248828 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanNissan_destroy_CCanNissan_alias0(uint32_t) __asm__("_ZN10CCanNissanD1Ev")
        __attribute__((alias("_ZN10CCanNissanD2Ev")));
// 0x12272c: CCanNissan::~CCanNissan
extern "C" uint32_t destructor_CCanNissan_destroy_CCanNissan_variant2(uint32_t object) {
    dependency_39(object);
    release_object(object);
    return object;
}
// 0x12e690: CCanTypeFD::~CCanTypeFD
extern "C" uint32_t destructor_CCanTypeFD_destroy_CCanTypeFD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248d68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTypeFD_destroy_CCanTypeFD_alias0(uint32_t) __asm__("_ZN10CCanTypeFDD1Ev")
        __attribute__((alias("_ZN10CCanTypeFDD2Ev")));
// 0x12e6ac: CCanTypeFD::~CCanTypeFD
extern "C" uint32_t destructor_CCanTypeFD_destroy_CCanTypeFD_variant2(uint32_t object) {
    dependency_56(object);
    release_object(object);
    return object;
}
// 0x12e81c: CCanMZD::~CCanMZD
extern "C" uint32_t destructor_CCanMZD_destroy_CCanMZD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248dc8 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t destructor_CCanMZD_destroy_CCanMZD_alias0(uint32_t) __asm__("_ZN7CCanMZDD1Ev")
    __attribute__((alias("_ZN7CCanMZDD2Ev")));
// 0x12e838: CCanMZD::~CCanMZD
extern "C" uint32_t destructor_CCanMZD_destroy_CCanMZD_variant2(uint32_t object) {
    dependency_381(object);
    release_object(object);
    return object;
}
// 0x12ec48: CCanRzB70::~CCanRzB70
extern "C" uint32_t destructor_CCanRzB70_destroy_CCanRzB70_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248e28 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRzB70_destroy_CCanRzB70_alias0(uint32_t) __asm__("_ZN9CCanRzB70D1Ev")
        __attribute__((alias("_ZN9CCanRzB70D2Ev")));
// 0x12ec64: CCanRzB70::~CCanRzB70
extern "C" uint32_t destructor_CCanRzB70_destroy_CCanRzB70_variant2(uint32_t object) {
    dependency_425(object);
    release_object(object);
    return object;
}
// 0x12efc4: CCanB70_14::~CCanB70_14
extern "C" uint32_t destructor_CCanB70_14_destroy_CCanB70_14_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248e88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB70_14_destroy_CCanB70_14_alias0(uint32_t) __asm__("_ZN10CCanB70_14D1Ev")
        __attribute__((alias("_ZN10CCanB70_14D2Ev")));
// 0x12efe0: CCanB70_14::~CCanB70_14
extern "C" uint32_t destructor_CCanB70_14_destroy_CCanB70_14_variant2(uint32_t object) {
    dependency_5(object);
    release_object(object);
    return object;
}
// 0x12f440: CCanBX80::~CCanBX80
extern "C" uint32_t destructor_CCanBX80_destroy_CCanBX80_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ee8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBX80_destroy_CCanBX80_alias0(uint32_t) __asm__("_ZN8CCanBX80D1Ev")
        __attribute__((alias("_ZN8CCanBX80D2Ev")));
// 0x12f45c: CCanBX80::~CCanBX80
extern "C" uint32_t destructor_CCanBX80_destroy_CCanBX80_variant2(uint32_t object) {
    dependency_384(object);
    release_object(object);
    return object;
}
// 0x131ec8: CCanChryslerOther::~CCanChryslerOther
extern "C" uint32_t
destructor_CCanChryslerOther_destroy_CCanChryslerOther_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249068 + 2));
    dependency_234(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerOther_destroy_CCanChryslerOther_alias0(uint32_t) __asm__(
    "_ZN17CCanChryslerOtherD1Ev") __attribute__((alias("_ZN17CCanChryslerOtherD2Ev")));
// 0x131ee4: CCanChryslerOther::~CCanChryslerOther
extern "C" uint32_t
destructor_CCanChryslerOther_destroy_CCanChryslerOther_variant2(uint32_t object) {
    dependency_326(object);
    release_object(object);
    return object;
}
// 0x133364: CCanZTClound100::~CCanZTClound100
extern "C" uint32_t destructor_CCanZTClound100_destroy_CCanZTClound100_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2490d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanZTClound100_destroy_CCanZTClound100_alias0(uint32_t) __asm__(
    "_ZN15CCanZTClound100D1Ev") __attribute__((alias("_ZN15CCanZTClound100D2Ev")));
// 0x133380: CCanZTClound100::~CCanZTClound100
extern "C" uint32_t destructor_CCanZTClound100_destroy_CCanZTClound100_variant2(uint32_t object) {
    dependency_303(object);
    release_object(object);
    return object;
}
// 0x133b1c: CCanB30_16::~CCanB30_16
extern "C" uint32_t destructor_CCanB30_16_destroy_CCanB30_16_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249138 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB30_16_destroy_CCanB30_16_alias0(uint32_t) __asm__("_ZN10CCanB30_16D1Ev")
        __attribute__((alias("_ZN10CCanB30_16D2Ev")));
// 0x133b38: CCanB30_16::~CCanB30_16
extern "C" uint32_t destructor_CCanB30_16_destroy_CCanB30_16_variant2(uint32_t object) {
    dependency_4(object);
    release_object(object);
    return object;
}
// 0x133d44: CCanBenzB200::~CCanBenzB200
extern "C" uint32_t destructor_CCanBenzB200_destroy_CCanBenzB200_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249198 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBenzB200_destroy_CCanBenzB200_alias0(uint32_t) __asm__("_ZN12CCanBenzB200D1Ev")
        __attribute__((alias("_ZN12CCanBenzB200D2Ev")));
// 0x133d60: CCanBenzB200::~CCanBenzB200
extern "C" uint32_t destructor_CCanBenzB200_destroy_CCanBenzB200_variant2(uint32_t object) {
    dependency_121(object);
    release_object(object);
    return object;
}
// 0x133ea4: CCanHcBZCommon::~CCanHcBZCommon
extern "C" uint32_t destructor_CCanHcBZCommon_destroy_CCanHcBZCommon_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2491f8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHcBZCommon_destroy_CCanHcBZCommon_alias0(uint32_t) __asm__(
    "_ZN14CCanHcBZCommonD1Ev") __attribute__((alias("_ZN14CCanHcBZCommonD2Ev")));
// 0x133ec0: CCanHcBZCommon::~CCanHcBZCommon
extern "C" uint32_t destructor_CCanHcBZCommon_destroy_CCanHcBZCommon_variant2(uint32_t object) {
    dependency_240(object);
    release_object(object);
    return object;
}
// 0x1342f0: CCanFIAT::~CCanFIAT
extern "C" uint32_t destructor_CCanFIAT_destroy_CCanFIAT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249258 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFIAT_destroy_CCanFIAT_alias0(uint32_t) __asm__("_ZN8CCanFIATD1Ev")
        __attribute__((alias("_ZN8CCanFIATD2Ev")));
// 0x13430c: CCanFIAT::~CCanFIAT
extern "C" uint32_t destructor_CCanFIAT_destroy_CCanFIAT_variant2(uint32_t object) {
    dependency_391(object);
    release_object(object);
    return object;
}
// 0x134578: CCanBravo::~CCanBravo
extern "C" uint32_t destructor_CCanBravo_destroy_CCanBravo_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2492b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBravo_destroy_CCanBravo_alias0(uint32_t) __asm__("_ZN9CCanBravoD1Ev")
        __attribute__((alias("_ZN9CCanBravoD2Ev")));
// 0x134594: CCanBravo::~CCanBravo
extern "C" uint32_t destructor_CCanBravo_destroy_CCanBravo_variant2(uint32_t object) {
    dependency_405(object);
    release_object(object);
    return object;
}
// 0x134690: CCanPg508::~CCanPg508
extern "C" uint32_t destructor_CCanPg508_destroy_CCanPg508_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249318 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPg508_destroy_CCanPg508_alias0(uint32_t) __asm__("_ZN9CCanPg508D1Ev")
        __attribute__((alias("_ZN9CCanPg508D2Ev")));
// 0x1346ac: CCanPg508::~CCanPg508
extern "C" uint32_t destructor_CCanPg508_destroy_CCanPg508_variant2(uint32_t object) {
    dependency_420(object);
    release_object(object);
    return object;
}
// 0x134a3c: CCanFluence::~CCanFluence
extern "C" uint32_t destructor_CCanFluence_destroy_CCanFluence_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249378 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFluence_destroy_CCanFluence_alias0(uint32_t) __asm__("_ZN11CCanFluenceD1Ev")
        __attribute__((alias("_ZN11CCanFluenceD2Ev")));
// 0x134a58: CCanFluence::~CCanFluence
extern "C" uint32_t destructor_CCanFluence_destroy_CCanFluence_variant2(uint32_t object) {
    dependency_85(object);
    release_object(object);
    return object;
}
// 0x134bc0: CCanChrOthBase::~CCanChrOthBase
extern "C" uint32_t destructor_CCanChrOthBase_destroy_CCanChrOthBase_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2493d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanChrOthBase_destroy_CCanChrOthBase_alias0(uint32_t) __asm__(
    "_ZN14CCanChrOthBaseD1Ev") __attribute__((alias("_ZN14CCanChrOthBaseD2Ev")));
// 0x134bdc: CCanChrOthBase::~CCanChrOthBase
extern "C" uint32_t destructor_CCanChrOthBase_destroy_CCanChrOthBase_variant2(uint32_t object) {
    dependency_234(object);
    release_object(object);
    return object;
}
// 0x12c720: CCanTrumpchi::~CCanTrumpchi
extern "C" uint32_t destructor_CCanTrumpchi_destroy_CCanTrumpchi_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248be8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTrumpchi_destroy_CCanTrumpchi_alias0(uint32_t) __asm__("_ZN12CCanTrumpchiD1Ev")
        __attribute__((alias("_ZN12CCanTrumpchiD2Ev")));
// 0x12c73c: CCanTrumpchi::~CCanTrumpchi
extern "C" uint32_t destructor_CCanTrumpchi_destroy_CCanTrumpchi_variant2(uint32_t object) {
    dependency_163(object);
    release_object(object);
    return object;
}
// 0x12d648: CCanRoewe::~CCanRoewe
extern "C" uint32_t destructor_CCanRoewe_destroy_CCanRoewe_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248c48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRoewe_destroy_CCanRoewe_alias0(uint32_t) __asm__("_ZN9CCanRoeweD1Ev")
        __attribute__((alias("_ZN9CCanRoeweD2Ev")));
// 0x12d664: CCanRoewe::~CCanRoewe
extern "C" uint32_t destructor_CCanRoewe_destroy_CCanRoewe_variant2(uint32_t object) {
    dependency_423(object);
    release_object(object);
    return object;
}
// 0x12dd4c: CCanRW550::~CCanRW550
extern "C" uint32_t destructor_CCanRW550_destroy_CCanRW550_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ca8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRW550_destroy_CCanRW550_alias0(uint32_t) __asm__("_ZN9CCanRW550D1Ev")
        __attribute__((alias("_ZN9CCanRW550D2Ev")));
// 0x12dd68: CCanRW550::~CCanRW550
extern "C" uint32_t destructor_CCanRW550_destroy_CCanRW550_variant2(uint32_t object) {
    dependency_422(object);
    release_object(object);
    return object;
}
// 0x12dfd4: CCanCrosstour14::~CCanCrosstour14
extern "C" uint32_t destructor_CCanCrosstour14_destroy_CCanCrosstour14_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248d08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCrosstour14_destroy_CCanCrosstour14_alias0(uint32_t) __asm__(
    "_ZN15CCanCrosstour14D1Ev") __attribute__((alias("_ZN15CCanCrosstour14D2Ev")));
// 0x12dff0: CCanCrosstour14::~CCanCrosstour14
extern "C" uint32_t destructor_CCanCrosstour14_destroy_CCanCrosstour14_variant2(uint32_t object) {
    dependency_279(object);
    release_object(object);
    return object;
}
// 0x12f9b4: CCanRoewe950::~CCanRoewe950
extern "C" uint32_t destructor_CCanRoewe950_destroy_CCanRoewe950_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248f48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRoewe950_destroy_CCanRoewe950_alias0(uint32_t) __asm__("_ZN12CCanRoewe950D1Ev")
        __attribute__((alias("_ZN12CCanRoewe950D2Ev")));
// 0x12f9d0: CCanRoewe950::~CCanRoewe950
extern "C" uint32_t destructor_CCanRoewe950_destroy_CCanRoewe950_variant2(uint32_t object) {
    dependency_150(object);
    release_object(object);
    return object;
}
// 0x13007c: CCanMG_GS::~CCanMG_GS
extern "C" uint32_t destructor_CCanMG_GS_destroy_CCanMG_GS_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248fa8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMG_GS_destroy_CCanMG_GS_alias0(uint32_t) __asm__("_ZN9CCanMG_GSD1Ev")
        __attribute__((alias("_ZN9CCanMG_GSD2Ev")));
// 0x130098: CCanMG_GS::~CCanMG_GS
extern "C" uint32_t destructor_CCanMG_GS_destroy_CCanMG_GS_variant2(uint32_t object) {
    dependency_415(object);
    release_object(object);
    return object;
}
// 0x1310e4: CCanJACRefine::~CCanJACRefine
extern "C" uint32_t destructor_CCanJACRefine_destroy_CCanJACRefine_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249008 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJACRefine_destroy_CCanJACRefine_alias0(uint32_t) __asm__(
    "_ZN13CCanJACRefineD1Ev") __attribute__((alias("_ZN13CCanJACRefineD2Ev")));
// 0x131100: CCanJACRefine::~CCanJACRefine
extern "C" uint32_t destructor_CCanJACRefine_destroy_CCanJACRefine_variant2(uint32_t object) {
    dependency_192(object);
    release_object(object);
    return object;
}
// 0x137b00: CCanBenzSmart::~CCanBenzSmart
extern "C" uint32_t destructor_CCanBenzSmart_destroy_CCanBenzSmart_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249518 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzSmart_destroy_CCanBenzSmart_alias0(uint32_t) __asm__(
    "_ZN13CCanBenzSmartD1Ev") __attribute__((alias("_ZN13CCanBenzSmartD2Ev")));
// 0x137b1c: CCanBenzSmart::~CCanBenzSmart
extern "C" uint32_t destructor_CCanBenzSmart_destroy_CCanBenzSmart_variant2(uint32_t object) {
    dependency_182(object);
    release_object(object);
    return object;
}
// 0x137f90: CCanCayenne::~CCanCayenne
extern "C" uint32_t destructor_CCanCayenne_destroy_CCanCayenne_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249578 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCayenne_destroy_CCanCayenne_alias0(uint32_t) __asm__("_ZN11CCanCayenneD1Ev")
        __attribute__((alias("_ZN11CCanCayenneD2Ev")));
// 0x137fac: CCanCayenne::~CCanCayenne
extern "C" uint32_t destructor_CCanCayenne_destroy_CCanCayenne_variant2(uint32_t object) {
    dependency_75(object);
    release_object(object);
    return object;
}
// 0x13836c: CCanBMWHc::~CCanBMWHc
extern "C" uint32_t destructor_CCanBMWHc_destroy_CCanBMWHc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2495d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBMWHc_destroy_CCanBMWHc_alias0(uint32_t) __asm__("_ZN9CCanBMWHcD1Ev")
        __attribute__((alias("_ZN9CCanBMWHcD2Ev")));
// 0x138388: CCanBMWHc::~CCanBMWHc
extern "C" uint32_t destructor_CCanBMWHc_destroy_CCanBMWHc_variant2(uint32_t object) {
    dependency_403(object);
    release_object(object);
    return object;
}
// 0x1388e8: CCanTypeXpAA55::~CCanTypeXpAA55
extern "C" uint32_t destructor_CCanTypeXpAA55_destroy_CCanTypeXpAA55_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249638 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTypeXpAA55_destroy_CCanTypeXpAA55_alias0(uint32_t) __asm__(
    "_ZN14CCanTypeXpAA55D1Ev") __attribute__((alias("_ZN14CCanTypeXpAA55D2Ev")));
// 0x138904: CCanTypeXpAA55::~CCanTypeXpAA55
extern "C" uint32_t destructor_CCanTypeXpAA55_destroy_CCanTypeXpAA55_variant2(uint32_t object) {
    dependency_258(object);
    release_object(object);
    return object;
}
// 0x138c30: CCanAudiA3::~CCanAudiA3
extern "C" uint32_t destructor_CCanAudiA3_destroy_CCanAudiA3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249698 + 2));
    dependency_258(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAudiA3_destroy_CCanAudiA3_alias0(uint32_t) __asm__("_ZN10CCanAudiA3D1Ev")
        __attribute__((alias("_ZN10CCanAudiA3D2Ev")));
// 0x138c4c: CCanAudiA3::~CCanAudiA3
extern "C" uint32_t destructor_CCanAudiA3_destroy_CCanAudiA3_variant2(uint32_t object) {
    dependency_1(object);
    release_object(object);
    return object;
}
// 0x138cf4: CCanBZ::~CCanBZ
extern "C" uint32_t destructor_CCanBZ_destroy_CCanBZ_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2496f8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBZ_destroy_CCanBZ_alias0(uint32_t) __asm__("_ZN6CCanBZD1Ev")
    __attribute__((alias("_ZN6CCanBZD2Ev")));
// 0x138d10: CCanBZ::~CCanBZ
extern "C" uint32_t destructor_CCanBZ_destroy_CCanBZ_variant2(uint32_t object) {
    dependency_377(object);
    release_object(object);
    return object;
}
// 0x143588: CCanBZC200::~CCanBZC200
extern "C" uint32_t destructor_CCanBZC200_destroy_CCanBZC200_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249db8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBZC200_destroy_CCanBZC200_alias0(uint32_t) __asm__("_ZN10CCanBZC200D1Ev")
        __attribute__((alias("_ZN10CCanBZC200D2Ev")));
// 0x1435a4: CCanBZC200::~CCanBZC200
extern "C" uint32_t destructor_CCanBZC200_destroy_CCanBZC200_variant2(uint32_t object) {
    dependency_10(object);
    release_object(object);
    return object;
}
// 0x143c04: CCanBenzVito::~CCanBenzVito
extern "C" uint32_t destructor_CCanBenzVito_destroy_CCanBenzVito_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249e18 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBenzVito_destroy_CCanBenzVito_alias0(uint32_t) __asm__("_ZN12CCanBenzVitoD1Ev")
        __attribute__((alias("_ZN12CCanBenzVitoD2Ev")));
// 0x143c20: CCanBenzVito::~CCanBenzVito
extern "C" uint32_t destructor_CCanBenzVito_destroy_CCanBenzVito_variant2(uint32_t object) {
    dependency_122(object);
    release_object(object);
    return object;
}
// 0x143d9c: CCanDoblo::~CCanDoblo
extern "C" uint32_t destructor_CCanDoblo_destroy_CCanDoblo_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249e78 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDoblo_destroy_CCanDoblo_alias0(uint32_t) __asm__("_ZN9CCanDobloD1Ev")
        __attribute__((alias("_ZN9CCanDobloD2Ev")));
// 0x143db8: CCanDoblo::~CCanDoblo
extern "C" uint32_t destructor_CCanDoblo_destroy_CCanDoblo_variant2(uint32_t object) {
    dependency_411(object);
    release_object(object);
    return object;
}
// 0x1441f8: CCanBMW_Mini::~CCanBMW_Mini
extern "C" uint32_t destructor_CCanBMW_Mini_destroy_CCanBMW_Mini_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249ed8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBMW_Mini_destroy_CCanBMW_Mini_alias0(uint32_t) __asm__("_ZN12CCanBMW_MiniD1Ev")
        __attribute__((alias("_ZN12CCanBMW_MiniD2Ev")));
// 0x144214: CCanBMW_Mini::~CCanBMW_Mini
extern "C" uint32_t destructor_CCanBMW_Mini_destroy_CCanBMW_Mini_variant2(uint32_t object) {
    dependency_118(object);
    release_object(object);
    return object;
}
// 0x14188c: CCanZHV3::~CCanZHV3
extern "C" uint32_t destructor_CCanZHV3_destroy_CCanZHV3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249c98 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZHV3_destroy_CCanZHV3_alias0(uint32_t) __asm__("_ZN8CCanZHV3D1Ev")
        __attribute__((alias("_ZN8CCanZHV3D2Ev")));
// 0x1418a8: CCanZHV3::~CCanZHV3
extern "C" uint32_t destructor_CCanZHV3_destroy_CCanZHV3_variant2(uint32_t object) {
    dependency_400(object);
    release_object(object);
    return object;
}
// 0x142108: CCanZtDMx5::~CCanZtDMx5
extern "C" uint32_t destructor_CCanZtDMx5_destroy_CCanZtDMx5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249cf8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZtDMx5_destroy_CCanZtDMx5_alias0(uint32_t) __asm__("_ZN10CCanZtDMx5D1Ev")
        __attribute__((alias("_ZN10CCanZtDMx5D2Ev")));
// 0x142124: CCanZtDMx5::~CCanZtDMx5
extern "C" uint32_t destructor_CCanZtDMx5_destroy_CCanZtDMx5_variant2(uint32_t object) {
    dependency_58(object);
    release_object(object);
    return object;
}
// 0x13a048: CCanPg3008Scr::~CCanPg3008Scr
extern "C" uint32_t destructor_CCanPg3008Scr_destroy_CCanPg3008Scr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249758 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPg3008Scr_destroy_CCanPg3008Scr_alias0(uint32_t) __asm__(
    "_ZN13CCanPg3008ScrD1Ev") __attribute__((alias("_ZN13CCanPg3008ScrD2Ev")));
// 0x13a064: CCanPg3008Scr::~CCanPg3008Scr
extern "C" uint32_t destructor_CCanPg3008Scr_destroy_CCanPg3008Scr_variant2(uint32_t object) {
    dependency_205(object);
    release_object(object);
    return object;
}
// 0x13a1e0: CCanHmM3::~CCanHmM3
extern "C" uint32_t destructor_CCanHmM3_destroy_CCanHmM3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2497b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHmM3_destroy_CCanHmM3_alias0(uint32_t) __asm__("_ZN8CCanHmM3D1Ev")
        __attribute__((alias("_ZN8CCanHmM3D2Ev")));
// 0x13a1fc: CCanHmM3::~CCanHmM3
extern "C" uint32_t destructor_CCanHmM3_destroy_CCanHmM3_variant2(uint32_t object) {
    dependency_396(object);
    release_object(object);
    return object;
}
// 0x13a6f0: CCanVenucia::~CCanVenucia
extern "C" uint32_t destructor_CCanVenucia_destroy_CCanVenucia_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249818 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVenucia_destroy_CCanVenucia_alias0(uint32_t) __asm__("_ZN11CCanVenuciaD1Ev")
        __attribute__((alias("_ZN11CCanVenuciaD2Ev")));
// 0x13a70c: CCanVenucia::~CCanVenucia
extern "C" uint32_t destructor_CCanVenucia_destroy_CCanVenucia_variant2(uint32_t object) {
    dependency_108(object);
    release_object(object);
    return object;
}
// 0x13ad34: CCanB50_2013::~CCanB50_2013
extern "C" uint32_t destructor_CCanB50_2013_destroy_CCanB50_2013_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249878 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB50_2013_destroy_CCanB50_2013_alias0(uint32_t) __asm__("_ZN12CCanB50_2013D1Ev")
        __attribute__((alias("_ZN12CCanB50_2013D2Ev")));
// 0x13ad50: CCanB50_2013::~CCanB50_2013
extern "C" uint32_t destructor_CCanB50_2013_destroy_CCanB50_2013_variant2(uint32_t object) {
    dependency_116(object);
    release_object(object);
    return object;
}
// 0x13af04: CCanSenova::~CCanSenova
extern "C" uint32_t destructor_CCanSenova_destroy_CCanSenova_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2498d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSenova_destroy_CCanSenova_alias0(uint32_t) __asm__("_ZN10CCanSenovaD1Ev")
        __attribute__((alias("_ZN10CCanSenovaD2Ev")));
// 0x13af20: CCanSenova::~CCanSenova
extern "C" uint32_t destructor_CCanSenova_destroy_CCanSenova_variant2(uint32_t object) {
    dependency_50(object);
    release_object(object);
    return object;
}
// 0x13be74: CCan_Jiangling::~CCan_Jiangling
extern "C" uint32_t destructor_CCan_Jiangling_destroy_CCan_Jiangling_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249938 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Jiangling_destroy_CCan_Jiangling_alias0(uint32_t) __asm__(
    "_ZN14CCan_JianglingD1Ev") __attribute__((alias("_ZN14CCan_JianglingD2Ev")));
// 0x13be90: CCan_Jiangling::~CCan_Jiangling
extern "C" uint32_t destructor_CCan_Jiangling_destroy_CCan_Jiangling_variant2(uint32_t object) {
    dependency_267(object);
    release_object(object);
    return object;
}
// 0x13c7a4: CCanHM_M5::~CCanHM_M5
extern "C" uint32_t destructor_CCanHM_M5_destroy_CCanHM_M5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249998 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHM_M5_destroy_CCanHM_M5_alias0(uint32_t) __asm__("_ZN9CCanHM_M5D1Ev")
        __attribute__((alias("_ZN9CCanHM_M5D2Ev")));
// 0x13c7c0: CCanHM_M5::~CCanHM_M5
extern "C" uint32_t destructor_CCanHM_M5_destroy_CCanHM_M5_variant2(uint32_t object) {
    dependency_413(object);
    release_object(object);
    return object;
}
// 0x13ce48: CCanMondeoChiax::~CCanMondeoChiax
extern "C" uint32_t destructor_CCanMondeoChiax_destroy_CCanMondeoChiax_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2499f8 + 2));
    dependency_260(object);
    return object;
}
extern "C" uint32_t destructor_CCanMondeoChiax_destroy_CCanMondeoChiax_alias0(uint32_t) __asm__(
    "_ZN15CCanMondeoChiaxD1Ev") __attribute__((alias("_ZN15CCanMondeoChiaxD2Ev")));
// 0x13ce64: CCanMondeoChiax::~CCanMondeoChiax
extern "C" uint32_t destructor_CCanMondeoChiax_destroy_CCanMondeoChiax_variant2(uint32_t object) {
    dependency_293(object);
    release_object(object);
    return object;
}
// 0x134d5c: CCanChrOthRZ::~CCanChrOthRZ
extern "C" uint32_t destructor_CCanChrOthRZ_destroy_CCanChrOthRZ_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249448 + 2));
    dependency_234(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanChrOthRZ_destroy_CCanChrOthRZ_alias0(uint32_t) __asm__("_ZN12CCanChrOthRZD1Ev")
        __attribute__((alias("_ZN12CCanChrOthRZD2Ev")));
// 0x134d78: CCanChrOthRZ::~CCanChrOthRZ
extern "C" uint32_t destructor_CCanChrOthRZ_destroy_CCanChrOthRZ_variant2(uint32_t object) {
    dependency_127(object);
    release_object(object);
    return object;
}
// 0x137450: CCanMZD3_Axela::~CCanMZD3_Axela
extern "C" uint32_t destructor_CCanMZD3_Axela_destroy_CCanMZD3_Axela_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2494b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMZD3_Axela_destroy_CCanMZD3_Axela_alias0(uint32_t) __asm__(
    "_ZN14CCanMZD3_AxelaD1Ev") __attribute__((alias("_ZN14CCanMZD3_AxelaD2Ev")));
// 0x13746c: CCanMZD3_Axela::~CCanMZD3_Axela
extern "C" uint32_t destructor_CCanMZD3_Axela_destroy_CCanMZD3_Axela_variant2(uint32_t object) {
    dependency_247(object);
    release_object(object);
    return object;
}
// 0x145380: CCanVenuciaEr70::~CCanVenuciaEr70
extern "C" uint32_t destructor_CCanVenuciaEr70_destroy_CCanVenuciaEr70_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249f38 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanVenuciaEr70_destroy_CCanVenuciaEr70_alias0(uint32_t) __asm__(
    "_ZN15CCanVenuciaEr70D1Ev") __attribute__((alias("_ZN15CCanVenuciaEr70D2Ev")));
// 0x14539c: CCanVenuciaEr70::~CCanVenuciaEr70
extern "C" uint32_t destructor_CCanVenuciaEr70_destroy_CCanVenuciaEr70_variant2(uint32_t object) {
    dependency_301(object);
    release_object(object);
    return object;
}
// 0x14594c: CCanType5AA5::~CCanType5AA5
extern "C" uint32_t destructor_CCanType5AA5_destroy_CCanType5AA5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249f98 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanType5AA5_destroy_CCanType5AA5_alias0(uint32_t) __asm__("_ZN12CCanType5AA5D1Ev")
        __attribute__((alias("_ZN12CCanType5AA5D2Ev")));
// 0x145968: CCanType5AA5::~CCanType5AA5
extern "C" uint32_t destructor_CCanType5AA5_destroy_CCanType5AA5_variant2(uint32_t object) {
    dependency_165(object);
    release_object(object);
    return object;
}
// 0x145a94: CCanDfFg580::~CCanDfFg580
extern "C" uint32_t destructor_CCanDfFg580_destroy_CCanDfFg580_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249ff8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDfFg580_destroy_CCanDfFg580_alias0(uint32_t) __asm__("_ZN11CCanDfFg580D1Ev")
        __attribute__((alias("_ZN11CCanDfFg580D2Ev")));
// 0x145ab0: CCanDfFg580::~CCanDfFg580
extern "C" uint32_t destructor_CCanDfFg580_destroy_CCanDfFg580_variant2(uint32_t object) {
    dependency_81(object);
    release_object(object);
    return object;
}
// 0x13f92c: CCanSLOutLander::~CCanSLOutLander
extern "C" uint32_t destructor_CCanSLOutLander_destroy_CCanSLOutLander_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249bd8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSLOutLander_destroy_CCanSLOutLander_alias0(uint32_t) __asm__(
    "_ZN15CCanSLOutLanderD1Ev") __attribute__((alias("_ZN15CCanSLOutLanderD2Ev")));
// 0x13f948: CCanSLOutLander::~CCanSLOutLander
extern "C" uint32_t destructor_CCanSLOutLander_destroy_CCanSLOutLander_variant2(uint32_t object) {
    dependency_296(object);
    release_object(object);
    return object;
}
// 0x140560: CCanCheryAiRuize::~CCanCheryAiRuize
extern "C" uint32_t destructor_CCanCheryAiRuize_destroy_CCanCheryAiRuize_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249c38 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCheryAiRuize_destroy_CCanCheryAiRuize_alias0(uint32_t) __asm__(
    "_ZN16CCanCheryAiRuizeD1Ev") __attribute__((alias("_ZN16CCanCheryAiRuizeD2Ev")));
// 0x14057c: CCanCheryAiRuize::~CCanCheryAiRuize
extern "C" uint32_t destructor_CCanCheryAiRuize_destroy_CCanCheryAiRuize_variant2(uint32_t object) {
    dependency_306(object);
    release_object(object);
    return object;
}
// 0x14af1c: CCanLifanAll::~CCanLifanAll
extern "C" uint32_t destructor_CCanLifanAll_destroy_CCanLifanAll_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a298 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLifanAll_destroy_CCanLifanAll_alias0(uint32_t) __asm__("_ZN12CCanLifanAllD1Ev")
        __attribute__((alias("_ZN12CCanLifanAllD2Ev")));
// 0x14af38: CCanLifanAll::~CCanLifanAll
extern "C" uint32_t destructor_CCanLifanAll_destroy_CCanLifanAll_variant2(uint32_t object) {
    dependency_142(object);
    release_object(object);
    return object;
}
// 0x14b564: CCanAccord7::~CCanAccord7
extern "C" uint32_t destructor_CCanAccord7_destroy_CCanAccord7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a2f8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAccord7_destroy_CCanAccord7_alias0(uint32_t) __asm__("_ZN11CCanAccord7D1Ev")
        __attribute__((alias("_ZN11CCanAccord7D2Ev")));
// 0x14b580: CCanAccord7::~CCanAccord7
extern "C" uint32_t destructor_CCanAccord7_destroy_CCanAccord7_variant2(uint32_t object) {
    dependency_59(object);
    release_object(object);
    return object;
}
// 0x14b8e8: CCanBydAs::~CCanBydAs
extern "C" uint32_t destructor_CCanBydAs_destroy_CCanBydAs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a358 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydAs_destroy_CCanBydAs_alias0(uint32_t) __asm__("_ZN9CCanBydAsD1Ev")
        __attribute__((alias("_ZN9CCanBydAsD2Ev")));
// 0x14b904: CCanBydAs::~CCanBydAs
extern "C" uint32_t destructor_CCanBydAs_destroy_CCanBydAs_variant2(uint32_t object) {
    dependency_406(object);
    release_object(object);
    return object;
}
// 0x14bd04: CCanMZD_CX7::~CCanMZD_CX7
extern "C" uint32_t destructor_CCanMZD_CX7_destroy_CCanMZD_CX7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a3b8 + 2));
    dependency_381(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMZD_CX7_destroy_CCanMZD_CX7_alias0(uint32_t) __asm__("_ZN11CCanMZD_CX7D1Ev")
        __attribute__((alias("_ZN11CCanMZD_CX7D2Ev")));
// 0x14bd20: CCanMZD_CX7::~CCanMZD_CX7
extern "C" uint32_t destructor_CCanMZD_CX7_destroy_CCanMZD_CX7_variant2(uint32_t object) {
    dependency_102(object);
    release_object(object);
    return object;
}
// 0x14be38: CCanCcH2::~CCanCcH2
extern "C" uint32_t destructor_CCanCcH2_destroy_CCanCcH2_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a418 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcH2_destroy_CCanCcH2_alias0(uint32_t) __asm__("_ZN8CCanCcH2D1Ev")
        __attribute__((alias("_ZN8CCanCcH2D2Ev")));
// 0x14be54: CCanCcH2::~CCanCcH2
extern "C" uint32_t destructor_CCanCcH2_destroy_CCanCcH2_variant2(uint32_t object) {
    dependency_388(object);
    release_object(object);
    return object;
}
// 0x14d2e0: CCanCC_H6::~CCanCC_H6
extern "C" uint32_t destructor_CCanCC_H6_destroy_CCanCC_H6_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a478 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCC_H6_destroy_CCanCC_H6_alias0(uint32_t) __asm__("_ZN9CCanCC_H6D1Ev")
        __attribute__((alias("_ZN9CCanCC_H6D2Ev")));
// 0x14d2fc: CCanCC_H6::~CCanCC_H6
extern "C" uint32_t destructor_CCanCC_H6_destroy_CCanCC_H6_variant2(uint32_t object) {
    dependency_409(object);
    release_object(object);
    return object;
}
// 0x14da94: CCanBC_VITO::~CCanBC_VITO
extern "C" uint32_t destructor_CCanBC_VITO_destroy_CCanBC_VITO_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a4d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBC_VITO_destroy_CCanBC_VITO_alias0(uint32_t) __asm__("_ZN11CCanBC_VITOD1Ev")
        __attribute__((alias("_ZN11CCanBC_VITOD2Ev")));
// 0x14dab0: CCanBC_VITO::~CCanBC_VITO
extern "C" uint32_t destructor_CCanBC_VITO_destroy_CCanBC_VITO_variant2(uint32_t object) {
    dependency_64(object);
    release_object(object);
    return object;
}
// 0x14dfd4: CCanHM_FML::~CCanHM_FML
extern "C" uint32_t destructor_CCanHM_FML_destroy_CCanHM_FML_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a538 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHM_FML_destroy_CCanHM_FML_alias0(uint32_t) __asm__("_ZN10CCanHM_FMLD1Ev")
        __attribute__((alias("_ZN10CCanHM_FMLD2Ev")));
// 0x14dff0: CCanHM_FML::~CCanHM_FML
extern "C" uint32_t destructor_CCanHM_FML_destroy_CCanHM_FML_variant2(uint32_t object) {
    dependency_34(object);
    release_object(object);
    return object;
}
// 0x14e7ec: CCanCytS6::~CCanCytS6
extern "C" uint32_t destructor_CCanCytS6_destroy_CCanCytS6_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a598 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCytS6_destroy_CCanCytS6_alias0(uint32_t) __asm__("_ZN9CCanCytS6D1Ev")
        __attribute__((alias("_ZN9CCanCytS6D2Ev")));
// 0x14e808: CCanCytS6::~CCanCytS6
extern "C" uint32_t destructor_CCanCytS6_destroy_CCanCytS6_variant2(uint32_t object) {
    dependency_410(object);
    release_object(object);
    return object;
}
// 0x14e9dc: CCanRwRx5::~CCanRwRx5
extern "C" uint32_t destructor_CCanRwRx5_destroy_CCanRwRx5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a5f8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRwRx5_destroy_CCanRwRx5_alias0(uint32_t) __asm__("_ZN9CCanRwRx5D1Ev")
        __attribute__((alias("_ZN9CCanRwRx5D2Ev")));
// 0x14e9f8: CCanRwRx5::~CCanRwRx5
extern "C" uint32_t destructor_CCanRwRx5_destroy_CCanRwRx5_variant2(uint32_t object) {
    dependency_424(object);
    release_object(object);
    return object;
}
// 0x14ef68: CCanBMW_X1::~CCanBMW_X1
extern "C" uint32_t destructor_CCanBMW_X1_destroy_CCanBMW_X1_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a658 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBMW_X1_destroy_CCanBMW_X1_alias0(uint32_t) __asm__("_ZN10CCanBMW_X1D1Ev")
        __attribute__((alias("_ZN10CCanBMW_X1D2Ev")));
// 0x14ef84: CCanBMW_X1::~CCanBMW_X1
extern "C" uint32_t destructor_CCanBMW_X1_destroy_CCanBMW_X1_variant2(uint32_t object) {
    dependency_9(object);
    release_object(object);
    return object;
}
// 0x14f410: CCanHT_X7::~CCanHT_X7
extern "C" uint32_t destructor_CCanHT_X7_destroy_CCanHT_X7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a6b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHT_X7_destroy_CCanHT_X7_alias0(uint32_t) __asm__("_ZN9CCanHT_X7D1Ev")
        __attribute__((alias("_ZN9CCanHT_X7D2Ev")));
// 0x14f42c: CCanHT_X7::~CCanHT_X7
extern "C" uint32_t destructor_CCanHT_X7_destroy_CCanHT_X7_variant2(uint32_t object) {
    dependency_414(object);
    release_object(object);
    return object;
}
// 0x153608: CCanFawB50::~CCanFawB50
extern "C" uint32_t destructor_CCanFawB50_destroy_CCanFawB50_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a9b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFawB50_destroy_CCanFawB50_alias0(uint32_t) __asm__("_ZN10CCanFawB50D1Ev")
        __attribute__((alias("_ZN10CCanFawB50D2Ev")));
// 0x153624: CCanFawB50::~CCanFawB50
extern "C" uint32_t destructor_CCanFawB50_destroy_CCanFawB50_variant2(uint32_t object) {
    dependency_26(object);
    release_object(object);
    return object;
}
// 0x1537fc: CCanFamily::~CCanFamily
extern "C" uint32_t destructor_CCanFamily_destroy_CCanFamily_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aa18 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFamily_destroy_CCanFamily_alias0(uint32_t) __asm__("_ZN10CCanFamilyD1Ev")
        __attribute__((alias("_ZN10CCanFamilyD2Ev")));
// 0x153818: CCanFamily::~CCanFamily
extern "C" uint32_t destructor_CCanFamily_destroy_CCanFamily_variant2(uint32_t object) {
    dependency_25(object);
    release_object(object);
    return object;
}
// 0x1539cc: CCanAccordXbs::~CCanAccordXbs
extern "C" uint32_t destructor_CCanAccordXbs_destroy_CCanAccordXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aa78 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAccordXbs_destroy_CCanAccordXbs_alias0(uint32_t) __asm__(
    "_ZN13CCanAccordXbsD1Ev") __attribute__((alias("_ZN13CCanAccordXbsD2Ev")));
// 0x1539e8: CCanAccordXbs::~CCanAccordXbs
extern "C" uint32_t destructor_CCanAccordXbs_destroy_CCanAccordXbs_variant2(uint32_t object) {
    dependency_174(object);
    release_object(object);
    return object;
}
// 0x154568: CCanBlsuM3::~CCanBlsuM3
extern "C" uint32_t destructor_CCanBlsuM3_destroy_CCanBlsuM3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aad8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBlsuM3_destroy_CCanBlsuM3_alias0(uint32_t) __asm__("_ZN10CCanBlsuM3D1Ev")
        __attribute__((alias("_ZN10CCanBlsuM3D2Ev")));
// 0x154584: CCanBlsuM3::~CCanBlsuM3
extern "C" uint32_t destructor_CCanBlsuM3_destroy_CCanBlsuM3_variant2(uint32_t object) {
    dependency_14(object);
    release_object(object);
    return object;
}
// 0x14fee4: CCanChryslerOne::~CCanChryslerOne
extern "C" uint32_t destructor_CCanChryslerOne_destroy_CCanChryslerOne_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a718 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerOne_destroy_CCanChryslerOne_alias0(uint32_t) __asm__(
    "_ZN15CCanChryslerOneD1Ev") __attribute__((alias("_ZN15CCanChryslerOneD2Ev")));
// 0x14ff00: CCanChryslerOne::~CCanChryslerOne
extern "C" uint32_t destructor_CCanChryslerOne_destroy_CCanChryslerOne_variant2(uint32_t object) {
    dependency_277(object);
    release_object(object);
    return object;
}
// 0x150318: CCanGmSb::~CCanGmSb
extern "C" uint32_t destructor_CCanGmSb_destroy_CCanGmSb_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a778 + 2));
    dependency_378(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGmSb_destroy_CCanGmSb_alias0(uint32_t) __asm__("_ZN8CCanGmSbD1Ev")
        __attribute__((alias("_ZN8CCanGmSbD2Ev")));
// 0x150334: CCanGmSb::~CCanGmSb
extern "C" uint32_t destructor_CCanGmSb_destroy_CCanGmSb_variant2(uint32_t object) {
    dependency_394(object);
    release_object(object);
    return object;
}
// 0x15165c: CCanKaiYi3X::~CCanKaiYi3X
extern "C" uint32_t destructor_CCanKaiYi3X_destroy_CCanKaiYi3X_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a7d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanKaiYi3X_destroy_CCanKaiYi3X_alias0(uint32_t) __asm__("_ZN11CCanKaiYi3XD1Ev")
        __attribute__((alias("_ZN11CCanKaiYi3XD2Ev")));
// 0x148178: CCanGeelyEC7::~CCanGeelyEC7
extern "C" uint32_t destructor_CCanGeelyEC7_destroy_CCanGeelyEC7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a1d8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGeelyEC7_destroy_CCanGeelyEC7_alias0(uint32_t) __asm__("_ZN12CCanGeelyEC7D1Ev")
        __attribute__((alias("_ZN12CCanGeelyEC7D2Ev")));
// 0x148194: CCanGeelyEC7::~CCanGeelyEC7
extern "C" uint32_t destructor_CCanGeelyEC7_destroy_CCanGeelyEC7_variant2(uint32_t object) {
    dependency_133(object);
    release_object(object);
    return object;
}
// 0x1496f0: CCanCS75::~CCanCS75
extern "C" uint32_t destructor_CCanCS75_destroy_CCanCS75_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a238 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCS75_destroy_CCanCS75_alias0(uint32_t) __asm__("_ZN8CCanCS75D1Ev")
        __attribute__((alias("_ZN8CCanCS75D2Ev")));
// 0x14970c: CCanCS75::~CCanCS75
extern "C" uint32_t destructor_CCanCS75_destroy_CCanCS75_variant2(uint32_t object) {
    dependency_387(object);
    release_object(object);
    return object;
}
// 0x151678: CCanKaiYi3X::~CCanKaiYi3X
extern "C" uint32_t destructor_CCanKaiYi3X_destroy_CCanKaiYi3X_variant2(uint32_t object) {
    dependency_99(object);
    release_object(object);
    return object;
}
// 0x151e3c: CCanBydF6::~CCanBydF6
extern "C" uint32_t destructor_CCanBydF6_destroy_CCanBydF6_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a838 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydF6_destroy_CCanBydF6_alias0(uint32_t) __asm__("_ZN9CCanBydF6D1Ev")
        __attribute__((alias("_ZN9CCanBydF6D2Ev")));
// 0x151e58: CCanBydF6::~CCanBydF6
extern "C" uint32_t destructor_CCanBydF6_destroy_CCanBydF6_variant2(uint32_t object) {
    dependency_407(object);
    release_object(object);
    return object;
}
// 0x152054: CCanGeelyBoy::~CCanGeelyBoy
extern "C" uint32_t destructor_CCanGeelyBoy_destroy_CCanGeelyBoy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a898 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGeelyBoy_destroy_CCanGeelyBoy_alias0(uint32_t) __asm__("_ZN12CCanGeelyBoyD1Ev")
        __attribute__((alias("_ZN12CCanGeelyBoyD2Ev")));
// 0x152070: CCanGeelyBoy::~CCanGeelyBoy
extern "C" uint32_t destructor_CCanGeelyBoy_destroy_CCanGeelyBoy_variant2(uint32_t object) {
    dependency_132(object);
    release_object(object);
    return object;
}
// 0x152750: CCanDfJyX5::~CCanDfJyX5
extern "C" uint32_t destructor_CCanDfJyX5_destroy_CCanDfJyX5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a8f8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDfJyX5_destroy_CCanDfJyX5_alias0(uint32_t) __asm__("_ZN10CCanDfJyX5D1Ev")
        __attribute__((alias("_ZN10CCanDfJyX5D2Ev")));
// 0x15276c: CCanDfJyX5::~CCanDfJyX5
extern "C" uint32_t destructor_CCanDfJyX5_destroy_CCanDfJyX5_variant2(uint32_t object) {
    dependency_23(object);
    release_object(object);
    return object;
}
// 0x153068: CCanBlsu::~CCanBlsu
extern "C" uint32_t destructor_CCanBlsu_destroy_CCanBlsu_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a958 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBlsu_destroy_CCanBlsu_alias0(uint32_t) __asm__("_ZN8CCanBlsuD1Ev")
        __attribute__((alias("_ZN8CCanBlsuD2Ev")));
// 0x153084: CCanBlsu::~CCanBlsu
extern "C" uint32_t destructor_CCanBlsu_destroy_CCanBlsu_variant2(uint32_t object) {
    dependency_385(object);
    release_object(object);
    return object;
}
// 0x158d94: CCanTeanaOld::~CCanTeanaOld
extern "C" uint32_t destructor_CCanTeanaOld_destroy_CCanTeanaOld_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aef8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTeanaOld_destroy_CCanTeanaOld_alias0(uint32_t) __asm__("_ZN12CCanTeanaOldD1Ev")
        __attribute__((alias("_ZN12CCanTeanaOldD2Ev")));
// 0x158db0: CCanTeanaOld::~CCanTeanaOld
extern "C" uint32_t destructor_CCanTeanaOld_destroy_CCanTeanaOld_variant2(uint32_t object) {
    dependency_157(object);
    release_object(object);
    return object;
}
// 0x159348: CCanSailDtT60::~CCanSailDtT60
extern "C" uint32_t destructor_CCanSailDtT60_destroy_CCanSailDtT60_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24af58 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSailDtT60_destroy_CCanSailDtT60_alias0(uint32_t) __asm__(
    "_ZN13CCanSailDtT60D1Ev") __attribute__((alias("_ZN13CCanSailDtT60D2Ev")));
// 0x159364: CCanSailDtT60::~CCanSailDtT60
extern "C" uint32_t destructor_CCanSailDtT60_destroy_CCanSailDtT60_variant2(uint32_t object) {
    dependency_213(object);
    release_object(object);
    return object;
}
// 0x159658: CCanJACRefineWc::~CCanJACRefineWc
extern "C" uint32_t destructor_CCanJACRefineWc_destroy_CCanJACRefineWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24afb8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanJACRefineWc_destroy_CCanJACRefineWc_alias0(uint32_t) __asm__(
    "_ZN15CCanJACRefineWcD1Ev") __attribute__((alias("_ZN15CCanJACRefineWcD2Ev")));
// 0x159674: CCanJACRefineWc::~CCanJACRefineWc
extern "C" uint32_t destructor_CCanJACRefineWc_destroy_CCanJACRefineWc_variant2(uint32_t object) {
    dependency_288(object);
    release_object(object);
    return object;
}
// 0x15a13c: CCanMZD_CX5::~CCanMZD_CX5
extern "C" uint32_t destructor_CCanMZD_CX5_destroy_CCanMZD_CX5_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b018 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMZD_CX5_destroy_CCanMZD_CX5_alias0(uint32_t) __asm__("_ZN11CCanMZD_CX5D1Ev")
        __attribute__((alias("_ZN11CCanMZD_CX5D2Ev")));
// 0x15a158: CCanMZD_CX5::~CCanMZD_CX5
extern "C" uint32_t destructor_CCanMZD_CX5_destroy_CCanMZD_CX5_variant2(uint32_t object) {
    dependency_101(object);
    release_object(object);
    return object;
}
// 0x154b80: CCanBaicEC180::~CCanBaicEC180
extern "C" uint32_t destructor_CCanBaicEC180_destroy_CCanBaicEC180_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ab38 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaicEC180_destroy_CCanBaicEC180_alias0(uint32_t) __asm__(
    "_ZN13CCanBaicEC180D1Ev") __attribute__((alias("_ZN13CCanBaicEC180D2Ev")));
// 0x154b9c: CCanBaicEC180::~CCanBaicEC180
extern "C" uint32_t destructor_CCanBaicEC180_destroy_CCanBaicEC180_variant2(uint32_t object) {
    dependency_179(object);
    release_object(object);
    return object;
}
// 0x155564: CCanAlsvinV7::~CCanAlsvinV7
extern "C" uint32_t destructor_CCanAlsvinV7_destroy_CCanAlsvinV7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ab98 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAlsvinV7_destroy_CCanAlsvinV7_alias0(uint32_t) __asm__("_ZN12CCanAlsvinV7D1Ev")
        __attribute__((alias("_ZN12CCanAlsvinV7D2Ev")));
// 0x155580: CCanAlsvinV7::~CCanAlsvinV7
extern "C" uint32_t destructor_CCanAlsvinV7_destroy_CCanAlsvinV7_variant2(uint32_t object) {
    dependency_114(object);
    release_object(object);
    return object;
}
// 0x15595c: CCanAccordLowXbs::~CCanAccordLowXbs
extern "C" uint32_t destructor_CCanAccordLowXbs_destroy_CCanAccordLowXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24abf8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAccordLowXbs_destroy_CCanAccordLowXbs_alias0(uint32_t) __asm__(
    "_ZN16CCanAccordLowXbsD1Ev") __attribute__((alias("_ZN16CCanAccordLowXbsD2Ev")));
// 0x155978: CCanAccordLowXbs::~CCanAccordLowXbs
extern "C" uint32_t destructor_CCanAccordLowXbs_destroy_CCanAccordLowXbs_variant2(uint32_t object) {
    dependency_305(object);
    release_object(object);
    return object;
}
// 0x1563cc: CCanPeugeot::~CCanPeugeot
extern "C" uint32_t destructor_CCanPeugeot_destroy_CCanPeugeot_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ac58 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPeugeot_destroy_CCanPeugeot_alias0(uint32_t) __asm__("_ZN11CCanPeugeotD1Ev")
        __attribute__((alias("_ZN11CCanPeugeotD2Ev")));
// 0x1563e8: CCanPeugeot::~CCanPeugeot
extern "C" uint32_t destructor_CCanPeugeot_destroy_CCanPeugeot_variant2(uint32_t object) {
    dependency_104(object);
    release_object(object);
    return object;
}
// 0x156a64: CCanKrSeries::~CCanKrSeries
extern "C" uint32_t destructor_CCanKrSeries_destroy_CCanKrSeries_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24acb8 + 2));
    dependency_56(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanKrSeries_destroy_CCanKrSeries_alias0(uint32_t) __asm__("_ZN12CCanKrSeriesD1Ev")
        __attribute__((alias("_ZN12CCanKrSeriesD2Ev")));
// 0x156a80: CCanKrSeries::~CCanKrSeries
extern "C" uint32_t destructor_CCanKrSeries_destroy_CCanKrSeries_variant2(uint32_t object) {
    dependency_138(object);
    release_object(object);
    return object;
}
// 0x15812c: CCanPg2x::~CCanPg2x
extern "C" uint32_t destructor_CCanPg2x_destroy_CCanPg2x_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ad18 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPg2x_destroy_CCanPg2x_alias0(uint32_t) __asm__("_ZN8CCanPg2xD1Ev")
        __attribute__((alias("_ZN8CCanPg2xD2Ev")));
// 0x158148: CCanPg2xXp::~CCanPg2xXp
extern "C" uint32_t destructor_CCanPg2xXp_destroy_CCanPg2xXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24add8 + 2));
    dependency_397(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPg2xXp_destroy_CCanPg2xXp_alias0(uint32_t) __asm__("_ZN10CCanPg2xXpD1Ev")
        __attribute__((alias("_ZN10CCanPg2xXpD2Ev")));
// 0x158164: CCanPg2xXp::~CCanPg2xXp
extern "C" uint32_t destructor_CCanPg2xXp_destroy_CCanPg2xXp_variant2(uint32_t object) {
    dependency_44(object);
    release_object(object);
    return object;
}
// 0x158178: CCanPg2xRZ::~CCanPg2xRZ
extern "C" uint32_t destructor_CCanPg2xRZ_destroy_CCanPg2xRZ_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ad78 + 2));
    dependency_397(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPg2xRZ_destroy_CCanPg2xRZ_alias0(uint32_t) __asm__("_ZN10CCanPg2xRZD1Ev")
        __attribute__((alias("_ZN10CCanPg2xRZD2Ev")));
// 0x158194: CCanPg2xRZ::~CCanPg2xRZ
extern "C" uint32_t destructor_CCanPg2xRZ_destroy_CCanPg2xRZ_variant2(uint32_t object) {
    dependency_43(object);
    release_object(object);
    return object;
}
// 0x1581a6: CCanPg2x::~CCanPg2x
extern "C" uint32_t destructor_CCanPg2x_destroy_CCanPg2x_variant2(uint32_t object) {
    dependency_397(object);
    release_object(object);
    return object;
}
// 0x1587e0: CCanCcWingle::~CCanCcWingle
extern "C" uint32_t destructor_CCanCcWingle_destroy_CCanCcWingle_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ae38 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcWingle_destroy_CCanCcWingle_alias0(uint32_t) __asm__("_ZN12CCanCcWingleD1Ev")
        __attribute__((alias("_ZN12CCanCcWingleD2Ev")));
// 0x1587fc: CCanCcWingle::~CCanCcWingle
extern "C" uint32_t destructor_CCanCcWingle_destroy_CCanCcWingle_variant2(uint32_t object) {
    dependency_126(object);
    release_object(object);
    return object;
}
// 0x158a84: CCanWwM20::~CCanWwM20
extern "C" uint32_t destructor_CCanWwM20_destroy_CCanWwM20_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ae98 + 2));
    write(object, 3864u, 0u);
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanWwM20_destroy_CCanWwM20_alias0(uint32_t) __asm__("_ZN9CCanWwM20D1Ev")
        __attribute__((alias("_ZN9CCanWwM20D2Ev")));
// 0x158aa4: CCanWwM20::~CCanWwM20
extern "C" uint32_t destructor_CCanWwM20_destroy_CCanWwM20_variant2(uint32_t object) {
    dependency_428(object);
    release_object(object);
    return object;
}
// 0x15e4c4: CCanObd::~CCanObd
extern "C" uint32_t destructor_CCanObd_destroy_CCanObd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b2c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanObd_destroy_CCanObd_alias0(uint32_t) __asm__("_ZN7CCanObdD1Ev")
    __attribute__((alias("_ZN7CCanObdD2Ev")));
// 0x15e4e0: CCanObd::~CCanObd
extern "C" uint32_t destructor_CCanObd_destroy_CCanObd_variant2(uint32_t object) {
    dependency_382(object);
    release_object(object);
    return object;
}
// 0x15ebd8: CCanVenuciaD60::~CCanVenuciaD60
extern "C" uint32_t destructor_CCanVenuciaD60_destroy_CCanVenuciaD60_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b328 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanVenuciaD60_destroy_CCanVenuciaD60_alias0(uint32_t) __asm__(
    "_ZN14CCanVenuciaD60D1Ev") __attribute__((alias("_ZN14CCanVenuciaD60D2Ev")));
// 0x15ebf4: CCanVenuciaD60::~CCanVenuciaD60
extern "C" uint32_t destructor_CCanVenuciaD60_destroy_CCanVenuciaD60_variant2(uint32_t object) {
    dependency_259(object);
    release_object(object);
    return object;
}
// 0x15efe0: CCanGolfBaseXp::~CCanGolfBaseXp
extern "C" uint32_t destructor_CCanGolfBaseXp_destroy_CCanGolfBaseXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b388 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanGolfBaseXp_destroy_CCanGolfBaseXp_alias0(uint32_t) __asm__(
    "_ZN14CCanGolfBaseXpD1Ev") __attribute__((alias("_ZN14CCanGolfBaseXpD2Ev")));
// 0x15effc: CCanGolfBaseXp::~CCanGolfBaseXp
extern "C" uint32_t destructor_CCanGolfBaseXp_destroy_CCanGolfBaseXp_variant2(uint32_t object) {
    dependency_239(object);
    release_object(object);
    return object;
}
// 0x15c824: CCanAccord8::~CCanAccord8
extern "C" uint32_t destructor_CCanAccord8_destroy_CCanAccord8_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b1a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAccord8_destroy_CCanAccord8_alias0(uint32_t) __asm__("_ZN11CCanAccord8D1Ev")
        __attribute__((alias("_ZN11CCanAccord8D2Ev")));
// 0x15c840: CCanAccord8::~CCanAccord8
extern "C" uint32_t destructor_CCanAccord8_destroy_CCanAccord8_variant2(uint32_t object) {
    dependency_60(object);
    release_object(object);
    return object;
}
// 0x15d154: CCanRenaul::~CCanRenaul
extern "C" uint32_t destructor_CCanRenaul_destroy_CCanRenaul_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b208 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRenaul_destroy_CCanRenaul_alias0(uint32_t) __asm__("_ZN10CCanRenaulD1Ev")
        __attribute__((alias("_ZN10CCanRenaulD2Ev")));
// 0x15d170: CCanRenaul::~CCanRenaul
extern "C" uint32_t destructor_CCanRenaul_destroy_CCanRenaul_variant2(uint32_t object) {
    dependency_45(object);
    release_object(object);
    return object;
}
// 0x15da4c: CCanCadillacWithCD::~CCanCadillacWithCD
extern "C" uint32_t
destructor_CCanCadillacWithCD_destroy_CCanCadillacWithCD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b268 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCadillacWithCD_destroy_CCanCadillacWithCD_alias0(
    uint32_t) __asm__("_ZN18CCanCadillacWithCDD1Ev")
    __attribute__((alias("_ZN18CCanCadillacWithCDD2Ev")));
// 0x15da68: CCanCadillacWithCD::~CCanCadillacWithCD
extern "C" uint32_t
destructor_CCanCadillacWithCD_destroy_CCanCadillacWithCD_variant2(uint32_t object) {
    dependency_347(object);
    release_object(object);
    return object;
}
// 0x15a4fc: CCanToyotaSpy::~CCanToyotaSpy
extern "C" uint32_t destructor_CCanToyotaSpy_destroy_CCanToyotaSpy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b078 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaSpy_destroy_CCanToyotaSpy_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaSpyD1Ev") __attribute__((alias("_ZN13CCanToyotaSpyD2Ev")));
// 0x15a518: CCanToyotaSpy::~CCanToyotaSpy
extern "C" uint32_t destructor_CCanToyotaSpy_destroy_CCanToyotaSpy_variant2(uint32_t object) {
    dependency_220(object);
    release_object(object);
    return object;
}
// 0x15b0f8: CCanChrOthXbs::~CCanChrOthXbs
extern "C" uint32_t destructor_CCanChrOthXbs_destroy_CCanChrOthXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b0d8 + 2));
    dependency_234(object);
    return object;
}
extern "C" uint32_t destructor_CCanChrOthXbs_destroy_CCanChrOthXbs_alias0(uint32_t) __asm__(
    "_ZN13CCanChrOthXbsD1Ev") __attribute__((alias("_ZN13CCanChrOthXbsD2Ev")));
// 0x15b114: CCanChrOthXbs::~CCanChrOthXbs
extern "C" uint32_t destructor_CCanChrOthXbs_destroy_CCanChrOthXbs_variant2(uint32_t object) {
    dependency_187(object);
    release_object(object);
    return object;
}
// 0x15c218: CCanLexusIs250::~CCanLexusIs250
extern "C" uint32_t destructor_CCanLexusIs250_destroy_CCanLexusIs250_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b148 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLexusIs250_destroy_CCanLexusIs250_alias0(uint32_t) __asm__(
    "_ZN14CCanLexusIs250D1Ev") __attribute__((alias("_ZN14CCanLexusIs250D2Ev")));
// 0x15c234: CCanLexusIs250::~CCanLexusIs250
extern "C" uint32_t destructor_CCanLexusIs250_destroy_CCanLexusIs250_variant2(uint32_t object) {
    dependency_244(object);
    release_object(object);
    return object;
}
// 0x1612a4: CCanGeelyGC7::~CCanGeelyGC7
extern "C" uint32_t destructor_CCanGeelyGC7_destroy_CCanGeelyGC7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b3e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGeelyGC7_destroy_CCanGeelyGC7_alias0(uint32_t) __asm__("_ZN12CCanGeelyGC7D1Ev")
        __attribute__((alias("_ZN12CCanGeelyGC7D2Ev")));
// 0x1612c0: CCanGeelyGC7::~CCanGeelyGC7
extern "C" uint32_t destructor_CCanGeelyGC7_destroy_CCanGeelyGC7_variant2(uint32_t object) {
    dependency_134(object);
    release_object(object);
    return object;
}
// 0x1615ac: CCanMZD6_Xbs::~CCanMZD6_Xbs
extern "C" uint32_t destructor_CCanMZD6_Xbs_destroy_CCanMZD6_Xbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b448 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMZD6_Xbs_destroy_CCanMZD6_Xbs_alias0(uint32_t) __asm__("_ZN12CCanMZD6_XbsD1Ev")
        __attribute__((alias("_ZN12CCanMZD6_XbsD2Ev")));
// 0x1615c8: CCanMZD6_Xbs::~CCanMZD6_Xbs
extern "C" uint32_t destructor_CCanMZD6_Xbs_destroy_CCanMZD6_Xbs_variant2(uint32_t object) {
    dependency_145(object);
    release_object(object);
    return object;
}
// 0x161a80: CCanGMC::~CCanGMC
extern "C" uint32_t destructor_CCanGMC_destroy_CCanGMC_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b4a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanGMC_destroy_CCanGMC_alias0(uint32_t) __asm__("_ZN7CCanGMCD1Ev")
    __attribute__((alias("_ZN7CCanGMCD2Ev")));
// 0x161a9c: CCanGMC::~CCanGMC
extern "C" uint32_t destructor_CCanGMC_destroy_CCanGMC_variant2(uint32_t object) {
    dependency_380(object);
    release_object(object);
    return object;
}
// 0x161da8: CCanSailDtT60Rzc::~CCanSailDtT60Rzc
extern "C" uint32_t destructor_CCanSailDtT60Rzc_destroy_CCanSailDtT60Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b508 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSailDtT60Rzc_destroy_CCanSailDtT60Rzc_alias0(uint32_t) __asm__(
    "_ZN16CCanSailDtT60RzcD1Ev") __attribute__((alias("_ZN16CCanSailDtT60RzcD2Ev")));
// 0x161dc4: CCanSailDtT60Rzc::~CCanSailDtT60Rzc
extern "C" uint32_t destructor_CCanSailDtT60Rzc_destroy_CCanSailDtT60Rzc_variant2(uint32_t object) {
    dependency_318(object);
    release_object(object);
    return object;
}
// 0x162550: CCanTypeFD2::~CCanTypeFD2
extern "C" uint32_t destructor_CCanTypeFD2_destroy_CCanTypeFD2_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b568 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTypeFD2_destroy_CCanTypeFD2_alias0(uint32_t) __asm__("_ZN11CCanTypeFD2D1Ev")
        __attribute__((alias("_ZN11CCanTypeFD2D2Ev")));
// 0x16256c: CCanTypeFD2::~CCanTypeFD2
extern "C" uint32_t destructor_CCanTypeFD2_destroy_CCanTypeFD2_variant2(uint32_t object) {
    dependency_107(object);
    release_object(object);
    return object;
}
// 0x162688: CCanPSARzc::~CCanPSARzc
extern "C" uint32_t destructor_CCanPSARzc_destroy_CCanPSARzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b5c8 + 2));
    dependency_107(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPSARzc_destroy_CCanPSARzc_alias0(uint32_t) __asm__("_ZN10CCanPSARzcD1Ev")
        __attribute__((alias("_ZN10CCanPSARzcD2Ev")));
// 0x1626a4: CCanPSARzc::~CCanPSARzc
extern "C" uint32_t destructor_CCanPSARzc_destroy_CCanPSARzc_variant2(uint32_t object) {
    dependency_42(object);
    release_object(object);
    return object;
}
// 0x163d3c: CCanToyotaRzc::~CCanToyotaRzc
extern "C" uint32_t destructor_CCanToyotaRzc_destroy_CCanToyotaRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b628 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaRzc_destroy_CCanToyotaRzc_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaRzcD1Ev") __attribute__((alias("_ZN13CCanToyotaRzcD2Ev")));
// 0x163d58: CCanToyotaRzc::~CCanToyotaRzc
extern "C" uint32_t destructor_CCanToyotaRzc_destroy_CCanToyotaRzc_variant2(uint32_t object) {
    dependency_219(object);
    release_object(object);
    return object;
}
// 0x168b10: CCanHanT_OD::~CCanHanT_OD
extern "C" uint32_t destructor_CCanHanT_OD_destroy_CCanHanT_OD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b868 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHanT_OD_destroy_CCanHanT_OD_alias0(uint32_t) __asm__("_ZN11CCanHanT_ODD1Ev")
        __attribute__((alias("_ZN11CCanHanT_ODD2Ev")));
// 0x168b2c: CCanHanT_OD::~CCanHanT_OD
extern "C" uint32_t destructor_CCanHanT_OD_destroy_CCanHanT_OD_variant2(uint32_t object) {
    dependency_88(object);
    release_object(object);
    return object;
}
// 0x1696bc: CCanBenzHz::~CCanBenzHz
extern "C" uint32_t destructor_CCanBenzHz_destroy_CCanBenzHz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b8c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBenzHz_destroy_CCanBenzHz_alias0(uint32_t) __asm__("_ZN10CCanBenzHzD1Ev")
        __attribute__((alias("_ZN10CCanBenzHzD2Ev")));
// 0x1696d8: CCanBenzHz::~CCanBenzHz
extern "C" uint32_t destructor_CCanBenzHz_destroy_CCanBenzHz_variant2(uint32_t object) {
    dependency_12(object);
    release_object(object);
    return object;
}
// 0x169ef4: CCanSailDtG10::~CCanSailDtG10
extern "C" uint32_t destructor_CCanSailDtG10_destroy_CCanSailDtG10_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b928 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSailDtG10_destroy_CCanSailDtG10_alias0(uint32_t) __asm__(
    "_ZN13CCanSailDtG10D1Ev") __attribute__((alias("_ZN13CCanSailDtG10D2Ev")));
// 0x169f10: CCanSailDtG10::~CCanSailDtG10
extern "C" uint32_t destructor_CCanSailDtG10_destroy_CCanSailDtG10_variant2(uint32_t object) {
    dependency_212(object);
    release_object(object);
    return object;
}
// 0x16a100: CCanType2D::~CCanType2D
extern "C" uint32_t destructor_CCanType2D_destroy_CCanType2D_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b988 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanType2D_destroy_CCanType2D_alias0(uint32_t) __asm__("_ZN10CCanType2DD1Ev")
        __attribute__((alias("_ZN10CCanType2DD2Ev")));
// 0x16a11c: CCanType2D::~CCanType2D
extern "C" uint32_t destructor_CCanType2D_destroy_CCanType2D_variant2(uint32_t object) {
    dependency_55(object);
    release_object(object);
    return object;
}
// 0x166e34: CCanAlsvinV7Wc::~CCanAlsvinV7Wc
extern "C" uint32_t destructor_CCanAlsvinV7Wc_destroy_CCanAlsvinV7Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b748 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanAlsvinV7Wc_destroy_CCanAlsvinV7Wc_alias0(uint32_t) __asm__(
    "_ZN14CCanAlsvinV7WcD1Ev") __attribute__((alias("_ZN14CCanAlsvinV7WcD2Ev")));
// 0x166e50: CCanAlsvinV7Wc::~CCanAlsvinV7Wc
extern "C" uint32_t destructor_CCanAlsvinV7Wc_destroy_CCanAlsvinV7Wc_variant2(uint32_t object) {
    dependency_228(object);
    release_object(object);
    return object;
}
// 0x1672ec: CCanQorosBnr::~CCanQorosBnr
extern "C" uint32_t destructor_CCanQorosBnr_destroy_CCanQorosBnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b7a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanQorosBnr_destroy_CCanQorosBnr_alias0(uint32_t) __asm__("_ZN12CCanQorosBnrD1Ev")
        __attribute__((alias("_ZN12CCanQorosBnrD2Ev")));
// 0x167308: CCanQorosBnr::~CCanQorosBnr
extern "C" uint32_t destructor_CCanQorosBnr_destroy_CCanQorosBnr_variant2(uint32_t object) {
    dependency_148(object);
    release_object(object);
    return object;
}
// 0x167f30: CCanRenaulKoleos::~CCanRenaulKoleos
extern "C" uint32_t destructor_CCanRenaulKoleos_destroy_CCanRenaulKoleos_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b808 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanRenaulKoleos_destroy_CCanRenaulKoleos_alias0(uint32_t) __asm__(
    "_ZN16CCanRenaulKoleosD1Ev") __attribute__((alias("_ZN16CCanRenaulKoleosD2Ev")));
// 0x167f4c: CCanRenaulKoleos::~CCanRenaulKoleos
extern "C" uint32_t destructor_CCanRenaulKoleos_destroy_CCanRenaulKoleos_variant2(uint32_t object) {
    dependency_317(object);
    release_object(object);
    return object;
}
// 0x16a1f8: CCanBmwWithCD::~CCanBmwWithCD
extern "C" uint32_t destructor_CCanBmwWithCD_destroy_CCanBmwWithCD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b9e8 + 2));
    dependency_55(object);
    return object;
}
extern "C" uint32_t destructor_CCanBmwWithCD_destroy_CCanBmwWithCD_alias0(uint32_t) __asm__(
    "_ZN13CCanBmwWithCDD1Ev") __attribute__((alias("_ZN13CCanBmwWithCDD2Ev")));
// 0x16a214: CCanBmwWithCD::~CCanBmwWithCD
extern "C" uint32_t destructor_CCanBmwWithCD_destroy_CCanBmwWithCD_variant2(uint32_t object) {
    dependency_184(object);
    release_object(object);
    return object;
}
// 0x16a8fc: CCanTypeWcAA55::~CCanTypeWcAA55
extern "C" uint32_t destructor_CCanTypeWcAA55_destroy_CCanTypeWcAA55_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ba48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTypeWcAA55_destroy_CCanTypeWcAA55_alias0(uint32_t) __asm__(
    "_ZN14CCanTypeWcAA55D1Ev") __attribute__((alias("_ZN14CCanTypeWcAA55D2Ev")));
// 0x16a918: CCanTypeWcAA55::~CCanTypeWcAA55
extern "C" uint32_t destructor_CCanTypeWcAA55_destroy_CCanTypeWcAA55_variant2(uint32_t object) {
    dependency_257(object);
    release_object(object);
    return object;
}
// 0x16aa48: CCanMondeoChiaxWc::~CCanMondeoChiaxWc
extern "C" uint32_t
destructor_CCanMondeoChiaxWc_destroy_CCanMondeoChiaxWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24baa8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanMondeoChiaxWc_destroy_CCanMondeoChiaxWc_alias0(uint32_t) __asm__(
    "_ZN17CCanMondeoChiaxWcD1Ev") __attribute__((alias("_ZN17CCanMondeoChiaxWcD2Ev")));
// 0x16aa64: CCanMondeoChiaxWc::~CCanMondeoChiaxWc
extern "C" uint32_t
destructor_CCanMondeoChiaxWc_destroy_CCanMondeoChiaxWc_variant2(uint32_t object) {
    dependency_337(object);
    release_object(object);
    return object;
}
// 0x16b08c: CCanBC_ZMYT::~CCanBC_ZMYT
extern "C" uint32_t destructor_CCanBC_ZMYT_destroy_CCanBC_ZMYT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bb08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBC_ZMYT_destroy_CCanBC_ZMYT_alias0(uint32_t) __asm__("_ZN11CCanBC_ZMYTD1Ev")
        __attribute__((alias("_ZN11CCanBC_ZMYTD2Ev")));
// 0x16b0a8: CCanBC_ZMYT::~CCanBC_ZMYT
extern "C" uint32_t destructor_CCanBC_ZMYT_destroy_CCanBC_ZMYT_variant2(uint32_t object) {
    dependency_65(object);
    release_object(object);
    return object;
}
// 0xc7f9a: CSimpleFile::~CSimpleFile
extern "C" uint32_t destructor_CSimpleFile_destroy_CSimpleFile(uint32_t object) {
    dependency_113(object);
    return object;
}
extern "C" uint32_t
    destructor_CSimpleFile_destroy_CSimpleFile_alias0(uint32_t) __asm__("_ZN11CSimpleFileD1Ev")
        __attribute__((alias("_ZN11CSimpleFileD2Ev")));
// 0xc7fce: CCom::~CCom
extern "C" uint32_t destructor_CCom_destroy_CCom(uint32_t object) {
    dependency_376(object);
    return object;
}
extern "C" uint32_t destructor_CCom_destroy_CCom_alias0(uint32_t) __asm__("_ZN4CComD1Ev")
    __attribute__((alias("_ZN4CComD2Ev")));
// 0x165d40: CCanTouaregWc::~CCanTouaregWc
extern "C" uint32_t destructor_CCanTouaregWc_destroy_CCanTouaregWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b688 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanTouaregWc_destroy_CCanTouaregWc_alias0(uint32_t) __asm__(
    "_ZN13CCanTouaregWcD1Ev") __attribute__((alias("_ZN13CCanTouaregWcD2Ev")));
// 0x165d5c: CCanTouaregWc::~CCanTouaregWc
extern "C" uint32_t destructor_CCanTouaregWc_destroy_CCanTouaregWc_variant2(uint32_t object) {
    dependency_215(object);
    release_object(object);
    return object;
}
// 0x166900: CCanQorosDj::~CCanQorosDj
extern "C" uint32_t destructor_CCanQorosDj_destroy_CCanQorosDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b6e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanQorosDj_destroy_CCanQorosDj_alias0(uint32_t) __asm__("_ZN11CCanQorosDjD1Ev")
        __attribute__((alias("_ZN11CCanQorosDjD2Ev")));
// 0x16691c: CCanQorosDj::~CCanQorosDj
extern "C" uint32_t destructor_CCanQorosDj_destroy_CCanQorosDj_variant2(uint32_t object) {
    dependency_105(object);
    release_object(object);
    return object;
}
// 0x16c3c8: CCanHyundaiXbs::~CCanHyundaiXbs
extern "C" uint32_t destructor_CCanHyundaiXbs_destroy_CCanHyundaiXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bb68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHyundaiXbs_destroy_CCanHyundaiXbs_alias0(uint32_t) __asm__(
    "_ZN14CCanHyundaiXbsD1Ev") __attribute__((alias("_ZN14CCanHyundaiXbsD2Ev")));
// 0x16c3e4: CCanHyundaiXbs::~CCanHyundaiXbs
extern "C" uint32_t destructor_CCanHyundaiXbs_destroy_CCanHyundaiXbs_variant2(uint32_t object) {
    dependency_242(object);
    release_object(object);
    return object;
}
// 0x16cb80: CCanGolfWc::~CCanGolfWc
extern "C" uint32_t destructor_CCanGolfWc_destroy_CCanGolfWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bbc8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGolfWc_destroy_CCanGolfWc_alias0(uint32_t) __asm__("_ZN10CCanGolfWcD1Ev")
        __attribute__((alias("_ZN10CCanGolfWcD2Ev")));
// 0x16cb9c: CCanGolfWc::~CCanGolfWc
extern "C" uint32_t destructor_CCanGolfWc_destroy_CCanGolfWc_variant2(uint32_t object) {
    dependency_33(object);
    release_object(object);
    return object;
}
// 0x171160: CCanTypeFDFC::~CCanTypeFDFC
extern "C" uint32_t destructor_CCanTypeFDFC_destroy_CCanTypeFDFC_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bce8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTypeFDFC_destroy_CCanTypeFDFC_alias0(uint32_t) __asm__("_ZN12CCanTypeFDFCD1Ev")
        __attribute__((alias("_ZN12CCanTypeFDFCD2Ev")));
// 0x17117c: CCanTypeFDFC::~CCanTypeFDFC
extern "C" uint32_t destructor_CCanTypeFDFC_destroy_CCanTypeFDFC_variant2(uint32_t object) {
    dependency_166(object);
    release_object(object);
    return object;
}
// 0x171248: CCanSciRzc::~CCanSciRzc
extern "C" uint32_t destructor_CCanSciRzc_destroy_CCanSciRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bd48 + 2));
    dependency_166(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSciRzc_destroy_CCanSciRzc_alias0(uint32_t) __asm__("_ZN10CCanSciRzcD1Ev")
        __attribute__((alias("_ZN10CCanSciRzcD2Ev")));
// 0x171264: CCanSciRzc::~CCanSciRzc
extern "C" uint32_t destructor_CCanSciRzc_destroy_CCanSciRzc_variant2(uint32_t object) {
    dependency_49(object);
    release_object(object);
    return object;
}
// 0x1718cc: CCanFordRzc::~CCanFordRzc
extern "C" uint32_t destructor_CCanFordRzc_destroy_CCanFordRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bda8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFordRzc_destroy_CCanFordRzc_alias0(uint32_t) __asm__("_ZN11CCanFordRzcD1Ev")
        __attribute__((alias("_ZN11CCanFordRzcD2Ev")));
// 0x1718e8: CCanFordRzc::~CCanFordRzc
extern "C" uint32_t destructor_CCanFordRzc_destroy_CCanFordRzc_variant2(uint32_t object) {
    dependency_86(object);
    release_object(object);
    return object;
}
// 0x16efac: CCanVwWc::~CCanVwWc
extern "C" uint32_t destructor_CCanVwWc_destroy_CCanVwWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bc28 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVwWc_destroy_CCanVwWc_alias0(uint32_t) __asm__("_ZN8CCanVwWcD1Ev")
        __attribute__((alias("_ZN8CCanVwWcD2Ev")));
// 0x16efc8: CCanVwWc::~CCanVwWc
extern "C" uint32_t destructor_CCanVwWc_destroy_CCanVwWc_variant2(uint32_t object) {
    dependency_399(object);
    release_object(object);
    return object;
}
// 0x16f974: CCanToyotaWc::~CCanToyotaWc
extern "C" uint32_t destructor_CCanToyotaWc_destroy_CCanToyotaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bc88 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyotaWc_destroy_CCanToyotaWc_alias0(uint32_t) __asm__("_ZN12CCanToyotaWcD1Ev")
        __attribute__((alias("_ZN12CCanToyotaWcD2Ev")));
// 0x16f990: CCanToyotaWc::~CCanToyotaWc
extern "C" uint32_t destructor_CCanToyotaWc_destroy_CCanToyotaWc_variant2(uint32_t object) {
    dependency_161(object);
    release_object(object);
    return object;
}
// 0x178560: CCanGmWc::~CCanGmWc
extern "C" uint32_t destructor_CCanGmWc_destroy_CCanGmWc_variant2(uint32_t object) {
    dependency_395(object);
    release_object(object);
    return object;
}
// 0x1797e0: CCanAudi_ZMYT::~CCanAudi_ZMYT
extern "C" uint32_t destructor_CCanAudi_ZMYT_destroy_CCanAudi_ZMYT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bfe8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAudi_ZMYT_destroy_CCanAudi_ZMYT_alias0(uint32_t) __asm__(
    "_ZN13CCanAudi_ZMYTD1Ev") __attribute__((alias("_ZN13CCanAudi_ZMYTD2Ev")));
// 0x1797fc: CCanAudi_ZMYT::~CCanAudi_ZMYT
extern "C" uint32_t destructor_CCanAudi_ZMYT_destroy_CCanAudi_ZMYT_variant2(uint32_t object) {
    dependency_176(object);
    release_object(object);
    return object;
}
// 0x17a558: CCanHyundaiWc::~CCanHyundaiWc
extern "C" uint32_t destructor_CCanHyundaiWc_destroy_CCanHyundaiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c048 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanHyundaiWc_destroy_CCanHyundaiWc_alias0(uint32_t) __asm__(
    "_ZN13CCanHyundaiWcD1Ev") __attribute__((alias("_ZN13CCanHyundaiWcD2Ev")));
// 0x176948: CCanNissanWc::~CCanNissanWc
extern "C" uint32_t destructor_CCanNissanWc_destroy_CCanNissanWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bec8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanNissanWc_destroy_CCanNissanWc_alias0(uint32_t) __asm__("_ZN12CCanNissanWcD1Ev")
        __attribute__((alias("_ZN12CCanNissanWcD2Ev")));
// 0x176964: CCanNissanWc::~CCanNissanWc
extern "C" uint32_t destructor_CCanNissanWc_destroy_CCanNissanWc_variant2(uint32_t object) {
    dependency_147(object);
    release_object(object);
    return object;
}
// 0x177d24: CCanJACRefineOd::~CCanJACRefineOd
extern "C" uint32_t destructor_CCanJACRefineOd_destroy_CCanJACRefineOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bf28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJACRefineOd_destroy_CCanJACRefineOd_alias0(uint32_t) __asm__(
    "_ZN15CCanJACRefineOdD1Ev") __attribute__((alias("_ZN15CCanJACRefineOdD2Ev")));
// 0x177d40: CCanJACRefineOd::~CCanJACRefineOd
extern "C" uint32_t destructor_CCanJACRefineOd_destroy_CCanJACRefineOd_variant2(uint32_t object) {
    dependency_287(object);
    release_object(object);
    return object;
}
// 0x178544: CCanGmWc::~CCanGmWc
extern "C" uint32_t destructor_CCanGmWc_destroy_CCanGmWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bf88 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGmWc_destroy_CCanGmWc_alias0(uint32_t) __asm__("_ZN8CCanGmWcD1Ev")
        __attribute__((alias("_ZN8CCanGmWcD2Ev")));
// 0x17a574: CCanHyundaiWc::~CCanHyundaiWc
extern "C" uint32_t destructor_CCanHyundaiWc_destroy_CCanHyundaiWc_variant2(uint32_t object) {
    dependency_191(object);
    release_object(object);
    return object;
}
// 0x17b2f0: CCanCCWc::~CCanCCWc
extern "C" uint32_t destructor_CCanCCWc_destroy_CCanCCWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c0a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCCWc_destroy_CCanCCWc_alias0(uint32_t) __asm__("_ZN8CCanCCWcD1Ev")
        __attribute__((alias("_ZN8CCanCCWcD2Ev")));
// 0x17b30c: CCanCCWc::~CCanCCWc
extern "C" uint32_t destructor_CCanCCWc_destroy_CCanCCWc_variant2(uint32_t object) {
    dependency_386(object);
    release_object(object);
    return object;
}
// 0x17bab8: CCanDffgS560::~CCanDffgS560
extern "C" uint32_t destructor_CCanDffgS560_destroy_CCanDffgS560_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c108 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDffgS560_destroy_CCanDffgS560_alias0(uint32_t) __asm__("_ZN12CCanDffgS560D1Ev")
        __attribute__((alias("_ZN12CCanDffgS560D2Ev")));
// 0x17bad4: CCanDffgS560::~CCanDffgS560
extern "C" uint32_t destructor_CCanDffgS560_destroy_CCanDffgS560_variant2(uint32_t object) {
    dependency_131(object);
    release_object(object);
    return object;
}
// 0x17bfd4: CCanHondaWc::~CCanHondaWc
extern "C" uint32_t destructor_CCanHondaWc_destroy_CCanHondaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c168 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHondaWc_destroy_CCanHondaWc_alias0(uint32_t) __asm__("_ZN11CCanHondaWcD1Ev")
        __attribute__((alias("_ZN11CCanHondaWcD2Ev")));
// 0x17bff0: CCanHondaWc::~CCanHondaWc
extern "C" uint32_t destructor_CCanHondaWc_destroy_CCanHondaWc_variant2(uint32_t object) {
    dependency_94(object);
    release_object(object);
    return object;
}
// 0x17d8c4: CCanFordWc::~CCanFordWc
extern "C" uint32_t destructor_CCanFordWc_destroy_CCanFordWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c1c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFordWc_destroy_CCanFordWc_alias0(uint32_t) __asm__("_ZN10CCanFordWcD1Ev")
        __attribute__((alias("_ZN10CCanFordWcD2Ev")));
// 0x17d8e0: CCanFordWc::~CCanFordWc
extern "C" uint32_t destructor_CCanFordWc_destroy_CCanFordWc_variant2(uint32_t object) {
    dependency_30(object);
    release_object(object);
    return object;
}
// 0x17f618: CCanBJ20Wc::~CCanBJ20Wc
extern "C" uint32_t destructor_CCanBJ20Wc_destroy_CCanBJ20Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c228 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBJ20Wc_destroy_CCanBJ20Wc_alias0(uint32_t) __asm__("_ZN10CCanBJ20WcD1Ev")
        __attribute__((alias("_ZN10CCanBJ20WcD2Ev")));
// 0x17f634: CCanBJ20Wc::~CCanBJ20Wc
extern "C" uint32_t destructor_CCanBJ20Wc_destroy_CCanBJ20Wc_variant2(uint32_t object) {
    dependency_7(object);
    release_object(object);
    return object;
}
// 0x17fb30: CCanDFWc::~CCanDFWc
extern "C" uint32_t destructor_CCanDFWc_destroy_CCanDFWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c288 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDFWc_destroy_CCanDFWc_alias0(uint32_t) __asm__("_ZN8CCanDFWcD1Ev")
        __attribute__((alias("_ZN8CCanDFWcD2Ev")));
// 0x17fb4c: CCanDFWc::~CCanDFWc
extern "C" uint32_t destructor_CCanDFWc_destroy_CCanDFWc_variant2(uint32_t object) {
    dependency_389(object);
    release_object(object);
    return object;
}
// 0x180308: CCanChanACs75Wc::~CCanChanACs75Wc
extern "C" uint32_t destructor_CCanChanACs75Wc_destroy_CCanChanACs75Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c2e8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanChanACs75Wc_destroy_CCanChanACs75Wc_alias0(uint32_t) __asm__(
    "_ZN15CCanChanACs75WcD1Ev") __attribute__((alias("_ZN15CCanChanACs75WcD2Ev")));
// 0x180324: CCanChanACs75Wc::~CCanChanACs75Wc
extern "C" uint32_t destructor_CCanChanACs75Wc_destroy_CCanChanACs75Wc_variant2(uint32_t object) {
    dependency_275(object);
    release_object(object);
    return object;
}
// 0x180a74: CCanTrumpchiWc::~CCanTrumpchiWc
extern "C" uint32_t destructor_CCanTrumpchiWc_destroy_CCanTrumpchiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c348 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanTrumpchiWc_destroy_CCanTrumpchiWc_alias0(uint32_t) __asm__(
    "_ZN14CCanTrumpchiWcD1Ev") __attribute__((alias("_ZN14CCanTrumpchiWcD2Ev")));
// 0x180a90: CCanTrumpchiWc::~CCanTrumpchiWc
extern "C" uint32_t destructor_CCanTrumpchiWc_destroy_CCanTrumpchiWc_variant2(uint32_t object) {
    dependency_256(object);
    release_object(object);
    return object;
}
// 0x1814e4: CCanChryslerWc::~CCanChryslerWc
extern "C" uint32_t destructor_CCanChryslerWc_destroy_CCanChryslerWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c3a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerWc_destroy_CCanChryslerWc_alias0(uint32_t) __asm__(
    "_ZN14CCanChryslerWcD1Ev") __attribute__((alias("_ZN14CCanChryslerWcD2Ev")));
// 0x181500: CCanChryslerWc::~CCanChryslerWc
extern "C" uint32_t destructor_CCanChryslerWc_destroy_CCanChryslerWc_variant2(uint32_t object) {
    dependency_235(object);
    release_object(object);
    return object;
}
// 0x174014: CCanLandWindRzc::~CCanLandWindRzc
extern "C" uint32_t destructor_CCanLandWindRzc_destroy_CCanLandWindRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24be08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandWindRzc_destroy_CCanLandWindRzc_alias0(uint32_t) __asm__(
    "_ZN15CCanLandWindRzcD1Ev") __attribute__((alias("_ZN15CCanLandWindRzcD2Ev")));
// 0x174030: CCanLandWindRzc::~CCanLandWindRzc
extern "C" uint32_t destructor_CCanLandWindRzc_destroy_CCanLandWindRzc_variant2(uint32_t object) {
    dependency_289(object);
    release_object(object);
    return object;
}
// 0x1744b4: CCanPsaWc::~CCanPsaWc
extern "C" uint32_t destructor_CCanPsaWc_destroy_CCanPsaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24be68 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanPsaWc_destroy_CCanPsaWc_alias0(uint32_t) __asm__("_ZN9CCanPsaWcD1Ev")
        __attribute__((alias("_ZN9CCanPsaWcD2Ev")));
// 0x1744d0: CCanPsaWc::~CCanPsaWc
extern "C" uint32_t destructor_CCanPsaWc_destroy_CCanPsaWc_variant2(uint32_t object) {
    dependency_421(object);
    release_object(object);
    return object;
}
// 0x18289c: CCanBmwX1Wc::~CCanBmwX1Wc
extern "C" uint32_t destructor_CCanBmwX1Wc_destroy_CCanBmwX1Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c408 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBmwX1Wc_destroy_CCanBmwX1Wc_alias0(uint32_t) __asm__("_ZN11CCanBmwX1WcD1Ev")
        __attribute__((alias("_ZN11CCanBmwX1WcD2Ev")));
// 0x1828b8: CCanBmwX1Wc::~CCanBmwX1Wc
extern "C" uint32_t destructor_CCanBmwX1Wc_destroy_CCanBmwX1Wc_variant2(uint32_t object) {
    dependency_70(object);
    release_object(object);
    return object;
}
// 0x1830f8: CCanMzdWc::~CCanMzdWc
extern "C" uint32_t destructor_CCanMzdWc_destroy_CCanMzdWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c468 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMzdWc_destroy_CCanMzdWc_alias0(uint32_t) __asm__("_ZN9CCanMzdWcD1Ev")
        __attribute__((alias("_ZN9CCanMzdWcD2Ev")));
// 0x183114: CCanMzdWc::~CCanMzdWc
extern "C" uint32_t destructor_CCanMzdWc_destroy_CCanMzdWc_variant2(uint32_t object) {
    dependency_419(object);
    release_object(object);
    return object;
}
// 0x184018: CCanBenzWc::~CCanBenzWc
extern "C" uint32_t destructor_CCanBenzWc_destroy_CCanBenzWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c4c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBenzWc_destroy_CCanBenzWc_alias0(uint32_t) __asm__("_ZN10CCanBenzWcD1Ev")
        __attribute__((alias("_ZN10CCanBenzWcD2Ev")));
// 0x184034: CCanBenzWc::~CCanBenzWc
extern "C" uint32_t destructor_CCanBenzWc_destroy_CCanBenzWc_variant2(uint32_t object) {
    dependency_13(object);
    release_object(object);
    return object;
}
// 0x184cc4: CCanVenuciaWc::~CCanVenuciaWc
extern "C" uint32_t destructor_CCanVenuciaWc_destroy_CCanVenuciaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c528 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanVenuciaWc_destroy_CCanVenuciaWc_alias0(uint32_t) __asm__(
    "_ZN13CCanVenuciaWcD1Ev") __attribute__((alias("_ZN13CCanVenuciaWcD2Ev")));
// 0x184ce0: CCanVenuciaWc::~CCanVenuciaWc
extern "C" uint32_t destructor_CCanVenuciaWc_destroy_CCanVenuciaWc_variant2(uint32_t object) {
    dependency_222(object);
    release_object(object);
    return object;
}
// 0x185100: CCanDtV80::~CCanDtV80
extern "C" uint32_t destructor_CCanDtV80_destroy_CCanDtV80_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c588 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDtV80_destroy_CCanDtV80_alias0(uint32_t) __asm__("_ZN9CCanDtV80D1Ev")
        __attribute__((alias("_ZN9CCanDtV80D2Ev")));
// 0x18511c: CCanDtV80::~CCanDtV80
extern "C" uint32_t destructor_CCanDtV80_destroy_CCanDtV80_variant2(uint32_t object) {
    dependency_412(object);
    release_object(object);
    return object;
}
// 0x1857a4: CCanCrownWc::~CCanCrownWc
extern "C" uint32_t destructor_CCanCrownWc_destroy_CCanCrownWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c5e8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCrownWc_destroy_CCanCrownWc_alias0(uint32_t) __asm__("_ZN11CCanCrownWcD1Ev")
        __attribute__((alias("_ZN11CCanCrownWcD2Ev")));
// 0x1857c0: CCanCrownWc::~CCanCrownWc
extern "C" uint32_t destructor_CCanCrownWc_destroy_CCanCrownWc_variant2(uint32_t object) {
    dependency_79(object);
    release_object(object);
    return object;
}
// 0x1860c8: CCanJeepWc::~CCanJeepWc
extern "C" uint32_t destructor_CCanJeepWc_destroy_CCanJeepWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c648 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanJeepWc_destroy_CCanJeepWc_alias0(uint32_t) __asm__("_ZN10CCanJeepWcD1Ev")
        __attribute__((alias("_ZN10CCanJeepWcD2Ev")));
// 0x1860e4: CCanJeepWc::~CCanJeepWc
extern "C" uint32_t destructor_CCanJeepWc_destroy_CCanJeepWc_variant2(uint32_t object) {
    dependency_35(object);
    release_object(object);
    return object;
}
// 0x18e324: CCanX40Wc::~CCanX40Wc
extern "C" uint32_t destructor_CCanX40Wc_destroy_CCanX40Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cd68 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanX40Wc_destroy_CCanX40Wc_alias0(uint32_t) __asm__("_ZN9CCanX40WcD1Ev")
        __attribute__((alias("_ZN9CCanX40WcD2Ev")));
// 0x18e340: CCanX40Wc::~CCanX40Wc
extern "C" uint32_t destructor_CCanX40Wc_destroy_CCanX40Wc_variant2(uint32_t object) {
    dependency_429(object);
    release_object(object);
    return object;
}
// 0x18e514: CCanB502016Wc::~CCanB502016Wc
extern "C" uint32_t destructor_CCanB502016Wc_destroy_CCanB502016Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cdc8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanB502016Wc_destroy_CCanB502016Wc_alias0(uint32_t) __asm__(
    "_ZN13CCanB502016WcD1Ev") __attribute__((alias("_ZN13CCanB502016WcD2Ev")));
// 0x18e530: CCanB502016Wc::~CCanB502016Wc
extern "C" uint32_t destructor_CCanB502016Wc_destroy_CCanB502016Wc_variant2(uint32_t object) {
    dependency_178(object);
    release_object(object);
    return object;
}
// 0x18ea70: CCanX802017Wc::~CCanX802017Wc
extern "C" uint32_t destructor_CCanX802017Wc_destroy_CCanX802017Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ce28 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanX802017Wc_destroy_CCanX802017Wc_alias0(uint32_t) __asm__(
    "_ZN13CCanX802017WcD1Ev") __attribute__((alias("_ZN13CCanX802017WcD2Ev")));
// 0x18ea8c: CCanX802017Wc::~CCanX802017Wc
extern "C" uint32_t destructor_CCanX802017Wc_destroy_CCanX802017Wc_variant2(uint32_t object) {
    dependency_225(object);
    release_object(object);
    return object;
}
// 0x18f060: CCanZtDmX5Wc::~CCanZtDmX5Wc
extern "C" uint32_t destructor_CCanZtDmX5Wc_destroy_CCanZtDmX5Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ce88 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZtDmX5Wc_destroy_CCanZtDmX5Wc_alias0(uint32_t) __asm__("_ZN12CCanZtDmX5WcD1Ev")
        __attribute__((alias("_ZN12CCanZtDmX5WcD2Ev")));
// 0x18f07c: CCanZtDmX5Wc::~CCanZtDmX5Wc
extern "C" uint32_t destructor_CCanZtDmX5Wc_destroy_CCanZtDmX5Wc_variant2(uint32_t object) {
    dependency_170(object);
    release_object(object);
    return object;
}
// 0x18f5a4: CCanHmV70Wc::~CCanHmV70Wc
extern "C" uint32_t destructor_CCanHmV70Wc_destroy_CCanHmV70Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cee8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHmV70Wc_destroy_CCanHmV70Wc_alias0(uint32_t) __asm__("_ZN11CCanHmV70WcD1Ev")
        __attribute__((alias("_ZN11CCanHmV70WcD2Ev")));
// 0x18f5c0: CCanHmV70Wc::~CCanHmV70Wc
extern "C" uint32_t destructor_CCanHmV70Wc_destroy_CCanHmV70Wc_variant2(uint32_t object) {
    dependency_90(object);
    release_object(object);
    return object;
}
// 0x18d05c: CCanTeanaOldWc::~CCanTeanaOldWc
extern "C" uint32_t destructor_CCanTeanaOldWc_destroy_CCanTeanaOldWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cb88 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanTeanaOldWc_destroy_CCanTeanaOldWc_alias0(uint32_t) __asm__(
    "_ZN14CCanTeanaOldWcD1Ev") __attribute__((alias("_ZN14CCanTeanaOldWcD2Ev")));
// 0x18d078: CCanTeanaOldWc::~CCanTeanaOldWc
extern "C" uint32_t destructor_CCanTeanaOldWc_destroy_CCanTeanaOldWc_variant2(uint32_t object) {
    dependency_254(object);
    release_object(object);
    return object;
}
// 0x18d588: CCanCcH1Wc::~CCanCcH1Wc
extern "C" uint32_t destructor_CCanCcH1Wc_destroy_CCanCcH1Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cbe8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcH1Wc_destroy_CCanCcH1Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH1WcD1Ev")
        __attribute__((alias("_ZN10CCanCcH1WcD2Ev")));
// 0x18d5a4: CCanCcH1Wc::~CCanCcH1Wc
extern "C" uint32_t destructor_CCanCcH1Wc_destroy_CCanCcH1Wc_variant2(uint32_t object) {
    dependency_18(object);
    release_object(object);
    return object;
}
// 0x18d84c: CCanGeelyVisionWc::~CCanGeelyVisionWc
extern "C" uint32_t
destructor_CCanGeelyVisionWc_destroy_CCanGeelyVisionWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cc48 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanGeelyVisionWc_destroy_CCanGeelyVisionWc_alias0(uint32_t) __asm__(
    "_ZN17CCanGeelyVisionWcD1Ev") __attribute__((alias("_ZN17CCanGeelyVisionWcD2Ev")));
// 0x18d868: CCanGeelyVisionWc::~CCanGeelyVisionWc
extern "C" uint32_t
destructor_CCanGeelyVisionWc_destroy_CCanGeelyVisionWc_variant2(uint32_t object) {
    dependency_330(object);
    release_object(object);
    return object;
}
// 0x18daf8: CCanB502013Wc::~CCanB502013Wc
extern "C" uint32_t destructor_CCanB502013Wc_destroy_CCanB502013Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cca8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanB502013Wc_destroy_CCanB502013Wc_alias0(uint32_t) __asm__(
    "_ZN13CCanB502013WcD1Ev") __attribute__((alias("_ZN13CCanB502013WcD2Ev")));
// 0x18db14: CCanB502013Wc::~CCanB502013Wc
extern "C" uint32_t destructor_CCanB502013Wc_destroy_CCanB502013Wc_variant2(uint32_t object) {
    dependency_177(object);
    release_object(object);
    return object;
}
// 0x18dd70: CCanX802013Wc::~CCanX802013Wc
extern "C" uint32_t destructor_CCanX802013Wc_destroy_CCanX802013Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cd08 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanX802013Wc_destroy_CCanX802013Wc_alias0(uint32_t) __asm__(
    "_ZN13CCanX802013WcD1Ev") __attribute__((alias("_ZN13CCanX802013WcD2Ev")));
// 0x18dd8c: CCanX802013Wc::~CCanX802013Wc
extern "C" uint32_t destructor_CCanX802013Wc_destroy_CCanX802013Wc_variant2(uint32_t object) {
    dependency_224(object);
    release_object(object);
    return object;
}
// 0x1864a0: CCanElysionWc::~CCanElysionWc
extern "C" uint32_t destructor_CCanElysionWc_destroy_CCanElysionWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c6a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanElysionWc_destroy_CCanElysionWc_alias0(uint32_t) __asm__(
    "_ZN13CCanElysionWcD1Ev") __attribute__((alias("_ZN13CCanElysionWcD2Ev")));
// 0x1864bc: CCanElysionWc::~CCanElysionWc
extern "C" uint32_t destructor_CCanElysionWc_destroy_CCanElysionWc_variant2(uint32_t object) {
    dependency_188(object);
    release_object(object);
    return object;
}
// 0x1869d0: CCanHondaOldSysWc::~CCanHondaOldSysWc
extern "C" uint32_t
destructor_CCanHondaOldSysWc_destroy_CCanHondaOldSysWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c708 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaOldSysWc_destroy_CCanHondaOldSysWc_alias0(uint32_t) __asm__(
    "_ZN17CCanHondaOldSysWcD1Ev") __attribute__((alias("_ZN17CCanHondaOldSysWcD2Ev")));
// 0x1869ec: CCanHondaOldSysWc::~CCanHondaOldSysWc
extern "C" uint32_t
destructor_CCanHondaOldSysWc_destroy_CCanHondaOldSysWc_variant2(uint32_t object) {
    dependency_331(object);
    release_object(object);
    return object;
}
// 0x1871e8: CCanCcH6Wc::~CCanCcH6Wc
extern "C" uint32_t destructor_CCanCcH6Wc_destroy_CCanCcH6Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c768 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcH6Wc_destroy_CCanCcH6Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH6WcD1Ev")
        __attribute__((alias("_ZN10CCanCcH6WcD2Ev")));
// 0x187204: CCanCcH6Wc::~CCanCcH6Wc
extern "C" uint32_t destructor_CCanCcH6Wc_destroy_CCanCcH6Wc_variant2(uint32_t object) {
    dependency_20(object);
    release_object(object);
    return object;
}
// 0x1883e0: CCanChryslerCompassWc::~CCanChryslerCompassWc
extern "C" uint32_t
destructor_CCanChryslerCompassWc_destroy_CCanChryslerCompassWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c7c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerCompassWc_destroy_CCanChryslerCompassWc_alias0(
    uint32_t) __asm__("_ZN21CCanChryslerCompassWcD1Ev")
    __attribute__((alias("_ZN21CCanChryslerCompassWcD2Ev")));
// 0x1883fc: CCanChryslerCompassWc::~CCanChryslerCompassWc
extern "C" uint32_t
destructor_CCanChryslerCompassWc_destroy_CCanChryslerCompassWc_variant2(uint32_t object) {
    dependency_366(object);
    release_object(object);
    return object;
}
// 0x188f34: CCanCcH2Wc::~CCanCcH2Wc
extern "C" uint32_t destructor_CCanCcH2Wc_destroy_CCanCcH2Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c828 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcH2Wc_destroy_CCanCcH2Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH2WcD1Ev")
        __attribute__((alias("_ZN10CCanCcH2WcD2Ev")));
// 0x188f50: CCanCcH2Wc::~CCanCcH2Wc
extern "C" uint32_t destructor_CCanCcH2Wc_destroy_CCanCcH2Wc_variant2(uint32_t object) {
    dependency_19(object);
    release_object(object);
    return object;
}
// 0x189660: CCanVolvoLz::~CCanVolvoLz
extern "C" uint32_t destructor_CCanVolvoLz_destroy_CCanVolvoLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c888 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVolvoLz_destroy_CCanVolvoLz_alias0(uint32_t) __asm__("_ZN11CCanVolvoLzD1Ev")
        __attribute__((alias("_ZN11CCanVolvoLzD2Ev")));
// 0x18967c: CCanVolvoLz::~CCanVolvoLz
extern "C" uint32_t destructor_CCanVolvoLz_destroy_CCanVolvoLz_variant2(uint32_t object) {
    dependency_109(object);
    release_object(object);
    return object;
}
// 0x18f9b8: CCanHmFmlWc::~CCanHmFmlWc
extern "C" uint32_t destructor_CCanHmFmlWc_destroy_CCanHmFmlWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cf48 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHmFmlWc_destroy_CCanHmFmlWc_alias0(uint32_t) __asm__("_ZN11CCanHmFmlWcD1Ev")
        __attribute__((alias("_ZN11CCanHmFmlWcD2Ev")));
// 0x18f9d4: CCanHmFmlWc::~CCanHmFmlWc
extern "C" uint32_t destructor_CCanHmFmlWc_destroy_CCanHmFmlWc_variant2(uint32_t object) {
    dependency_89(object);
    release_object(object);
    return object;
}
// 0x18fcc0: CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc
extern "C" uint32_t
destructor_CCanFordMondeo2013Wc_destroy_CCanFordMondeo2013Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cfa8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordMondeo2013Wc_destroy_CCanFordMondeo2013Wc_alias0(
    uint32_t) __asm__("_ZN20CCanFordMondeo2013WcD1Ev")
    __attribute__((alias("_ZN20CCanFordMondeo2013WcD2Ev")));
// 0x18fcdc: CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc
extern "C" uint32_t
destructor_CCanFordMondeo2013Wc_destroy_CCanFordMondeo2013Wc_variant2(uint32_t object) {
    dependency_362(object);
    release_object(object);
    return object;
}
// 0x190ab8: CCanHmM3S7Wc::~CCanHmM3S7Wc
extern "C" uint32_t destructor_CCanHmM3S7Wc_destroy_CCanHmM3S7Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d008 + 2));
    dependency_166(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHmM3S7Wc_destroy_CCanHmM3S7Wc_alias0(uint32_t) __asm__("_ZN12CCanHmM3S7WcD1Ev")
        __attribute__((alias("_ZN12CCanHmM3S7WcD2Ev")));
// 0x190ad4: CCanHmM3S7Wc::~CCanHmM3S7Wc
extern "C" uint32_t destructor_CCanHmM3S7Wc_destroy_CCanHmM3S7Wc_variant2(uint32_t object) {
    dependency_136(object);
    release_object(object);
    return object;
}
// 0x190cd8: CCanHondaAccord9Wc::~CCanHondaAccord9Wc
extern "C" uint32_t
destructor_CCanHondaAccord9Wc_destroy_CCanHondaAccord9Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d068 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaAccord9Wc_destroy_CCanHondaAccord9Wc_alias0(
    uint32_t) __asm__("_ZN18CCanHondaAccord9WcD1Ev")
    __attribute__((alias("_ZN18CCanHondaAccord9WcD2Ev")));
// 0x190cf4: CCanHondaAccord9Wc::~CCanHondaAccord9Wc
extern "C" uint32_t
destructor_CCanHondaAccord9Wc_destroy_CCanHondaAccord9Wc_variant2(uint32_t object) {
    dependency_351(object);
    release_object(object);
    return object;
}
// 0x189950: CCanBMW_ZMYT::~CCanBMW_ZMYT
extern "C" uint32_t destructor_CCanBMW_ZMYT_destroy_CCanBMW_ZMYT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c8e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBMW_ZMYT_destroy_CCanBMW_ZMYT_alias0(uint32_t) __asm__("_ZN12CCanBMW_ZMYTD1Ev")
        __attribute__((alias("_ZN12CCanBMW_ZMYTD2Ev")));
// 0x18996c: CCanBMW_ZMYT::~CCanBMW_ZMYT
extern "C" uint32_t destructor_CCanBMW_ZMYT_destroy_CCanBMW_ZMYT_variant2(uint32_t object) {
    dependency_119(object);
    release_object(object);
    return object;
}
// 0x18a2dc: CCanSailRwMgWc::~CCanSailRwMgWc
extern "C" uint32_t destructor_CCanSailRwMgWc_destroy_CCanSailRwMgWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c948 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanSailRwMgWc_destroy_CCanSailRwMgWc_alias0(uint32_t) __asm__(
    "_ZN14CCanSailRwMgWcD1Ev") __attribute__((alias("_ZN14CCanSailRwMgWcD2Ev")));
// 0x18a2f8: CCanSailRwMgWc::~CCanSailRwMgWc
extern "C" uint32_t destructor_CCanSailRwMgWc_destroy_CCanSailRwMgWc_variant2(uint32_t object) {
    dependency_251(object);
    release_object(object);
    return object;
}
// 0x18ab1c: CCanB50OldWc::~CCanB50OldWc
extern "C" uint32_t destructor_CCanB50OldWc_destroy_CCanB50OldWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c9a8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB50OldWc_destroy_CCanB50OldWc_alias0(uint32_t) __asm__("_ZN12CCanB50OldWcD1Ev")
        __attribute__((alias("_ZN12CCanB50OldWcD2Ev")));
// 0x18ab38: CCanB50OldWc::~CCanB50OldWc
extern "C" uint32_t destructor_CCanB50OldWc_destroy_CCanB50OldWc_variant2(uint32_t object) {
    dependency_115(object);
    release_object(object);
    return object;
}
// 0x18ad68: CCanBydWc::~CCanBydWc
extern "C" uint32_t destructor_CCanBydWc_destroy_CCanBydWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ca08 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydWc_destroy_CCanBydWc_alias0(uint32_t) __asm__("_ZN9CCanBydWcD1Ev")
        __attribute__((alias("_ZN9CCanBydWcD2Ev")));
// 0x18ad84: CCanBydWc::~CCanBydWc
extern "C" uint32_t destructor_CCanBydWc_destroy_CCanBydWc_variant2(uint32_t object) {
    dependency_408(object);
    release_object(object);
    return object;
}
// 0x18b4e0: CCanCheryWc::~CCanCheryWc
extern "C" uint32_t destructor_CCanCheryWc_destroy_CCanCheryWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ca68 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCheryWc_destroy_CCanCheryWc_alias0(uint32_t) __asm__("_ZN11CCanCheryWcD1Ev")
        __attribute__((alias("_ZN11CCanCheryWcD2Ev")));
// 0x18b4fc: CCanCheryWc::~CCanCheryWc
extern "C" uint32_t destructor_CCanCheryWc_destroy_CCanCheryWc_variant2(uint32_t object) {
    dependency_78(object);
    release_object(object);
    return object;
}
// 0x18c208: CCanHondaOd::~CCanHondaOd
extern "C" uint32_t destructor_CCanHondaOd_destroy_CCanHondaOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cac8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHondaOd_destroy_CCanHondaOd_alias0(uint32_t) __asm__("_ZN11CCanHondaOdD1Ev")
        __attribute__((alias("_ZN11CCanHondaOdD2Ev")));
// 0x18c224: CCanHondaOd::~CCanHondaOd
extern "C" uint32_t destructor_CCanHondaOd_destroy_CCanHondaOd_variant2(uint32_t object) {
    dependency_93(object);
    release_object(object);
    return object;
}
// 0x18c584: CCanBaoJunWc::~CCanBaoJunWc
extern "C" uint32_t destructor_CCanBaoJunWc_destroy_CCanBaoJunWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cb28 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBaoJunWc_destroy_CCanBaoJunWc_alias0(uint32_t) __asm__("_ZN12CCanBaoJunWcD1Ev")
        __attribute__((alias("_ZN12CCanBaoJunWcD2Ev")));
// 0x18c5a0: CCanBaoJunWc::~CCanBaoJunWc
extern "C" uint32_t destructor_CCanBaoJunWc_destroy_CCanBaoJunWc_variant2(uint32_t object) {
    dependency_120(object);
    release_object(object);
    return object;
}
// 0x194c84: CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt
extern "C" uint32_t
destructor_CCanHondaAccord7Cyt_destroy_CCanHondaAccord7Cyt_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d248 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaAccord7Cyt_destroy_CCanHondaAccord7Cyt_alias0(
    uint32_t) __asm__("_ZN19CCanHondaAccord7CytD1Ev")
    __attribute__((alias("_ZN19CCanHondaAccord7CytD2Ev")));
// 0x194ca0: CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt
extern "C" uint32_t
destructor_CCanHondaAccord7Cyt_destroy_CCanHondaAccord7Cyt_variant2(uint32_t object) {
    dependency_356(object);
    release_object(object);
    return object;
}
// 0x195138: CCanBYDS6::~CCanBYDS6
extern "C" uint32_t destructor_CCanBYDS6_destroy_CCanBYDS6_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d2a8 + 2));
    dependency_107(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBYDS6_destroy_CCanBYDS6_alias0(uint32_t) __asm__("_ZN9CCanBYDS6D1Ev")
        __attribute__((alias("_ZN9CCanBYDS6D2Ev")));
// 0x195154: CCanBYDS6::~CCanBYDS6
extern "C" uint32_t destructor_CCanBYDS6_destroy_CCanBYDS6_variant2(uint32_t object) {
    dependency_404(object);
    release_object(object);
    return object;
}
// 0x1953d0: CCanSciDst::~CCanSciDst
extern "C" uint32_t destructor_CCanSciDst_destroy_CCanSciDst_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d308 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSciDst_destroy_CCanSciDst_alias0(uint32_t) __asm__("_ZN10CCanSciDstD1Ev")
        __attribute__((alias("_ZN10CCanSciDstD2Ev")));
// 0x1953ec: CCanSciDst::~CCanSciDst
extern "C" uint32_t destructor_CCanSciDst_destroy_CCanSciDst_variant2(uint32_t object) {
    dependency_48(object);
    release_object(object);
    return object;
}
// 0x195a20: CCanSciLz::~CCanSciLz
extern "C" uint32_t destructor_CCanSciLz_destroy_CCanSciLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d368 + 2));
    dependency_107(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSciLz_destroy_CCanSciLz_alias0(uint32_t) __asm__("_ZN9CCanSciLzD1Ev")
        __attribute__((alias("_ZN9CCanSciLzD2Ev")));
// 0x195a3c: CCanSciLz::~CCanSciLz
extern "C" uint32_t destructor_CCanSciLz_destroy_CCanSciLz_variant2(uint32_t object) {
    dependency_426(object);
    release_object(object);
    return object;
}
// 0x196160: CCanLexusLz::~CCanLexusLz
extern "C" uint32_t destructor_CCanLexusLz_destroy_CCanLexusLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d3c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLexusLz_destroy_CCanLexusLz_alias0(uint32_t) __asm__("_ZN11CCanLexusLzD1Ev")
        __attribute__((alias("_ZN11CCanLexusLzD2Ev")));
// 0x19617c: CCanLexusLz::~CCanLexusLz
extern "C" uint32_t destructor_CCanLexusLz_destroy_CCanLexusLz_variant2(uint32_t object) {
    dependency_100(object);
    release_object(object);
    return object;
}
// 0x196b64: CCanRw550Wc::~CCanRw550Wc
extern "C" uint32_t destructor_CCanRw550Wc_destroy_CCanRw550Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d428 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRw550Wc_destroy_CCanRw550Wc_alias0(uint32_t) __asm__("_ZN11CCanRw550WcD1Ev")
        __attribute__((alias("_ZN11CCanRw550WcD2Ev")));
// 0x196b80: CCanRw550Wc::~CCanRw550Wc
extern "C" uint32_t destructor_CCanRw550Wc_destroy_CCanRw550Wc_variant2(uint32_t object) {
    dependency_106(object);
    release_object(object);
    return object;
}
// 0x196e1c: CCanLexus_ZMYT::~CCanLexus_ZMYT
extern "C" uint32_t destructor_CCanLexus_ZMYT_destroy_CCanLexus_ZMYT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d488 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLexus_ZMYT_destroy_CCanLexus_ZMYT_alias0(uint32_t) __asm__(
    "_ZN14CCanLexus_ZMYTD1Ev") __attribute__((alias("_ZN14CCanLexus_ZMYTD2Ev")));
// 0x196e38: CCanLexus_ZMYT::~CCanLexus_ZMYT
extern "C" uint32_t destructor_CCanLexus_ZMYT_destroy_CCanLexus_ZMYT_variant2(uint32_t object) {
    dependency_245(object);
    release_object(object);
    return object;
}
// 0x1977d8: CCanObdBnr::~CCanObdBnr
extern "C" uint32_t destructor_CCanObdBnr_destroy_CCanObdBnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d4e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanObdBnr_destroy_CCanObdBnr_alias0(uint32_t) __asm__("_ZN10CCanObdBnrD1Ev")
        __attribute__((alias("_ZN10CCanObdBnrD2Ev")));
// 0x1977f4: CCanObdBnr::~CCanObdBnr
extern "C" uint32_t destructor_CCanObdBnr_destroy_CCanObdBnr_variant2(uint32_t object) {
    dependency_40(object);
    release_object(object);
    return object;
}
// 0x197cd0: CCanGM_Rzc::~CCanGM_Rzc
extern "C" uint32_t destructor_CCanGM_Rzc_destroy_CCanGM_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d548 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGM_Rzc_destroy_CCanGM_Rzc_alias0(uint32_t) __asm__("_ZN10CCanGM_RzcD1Ev")
        __attribute__((alias("_ZN10CCanGM_RzcD2Ev")));
// 0x197cec: CCanGM_Rzc::~CCanGM_Rzc
extern "C" uint32_t destructor_CCanGM_Rzc_destroy_CCanGM_Rzc_variant2(uint32_t object) {
    dependency_32(object);
    release_object(object);
    return object;
}
// 0x1914c8: CCanBaicHsS6Wc::~CCanBaicHsS6Wc
extern "C" uint32_t destructor_CCanBaicHsS6Wc_destroy_CCanBaicHsS6Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d0c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaicHsS6Wc_destroy_CCanBaicHsS6Wc_alias0(uint32_t) __asm__(
    "_ZN14CCanBaicHsS6WcD1Ev") __attribute__((alias("_ZN14CCanBaicHsS6WcD2Ev")));
// 0x1914e4: CCanBaicHsS6Wc::~CCanBaicHsS6Wc
extern "C" uint32_t destructor_CCanBaicHsS6Wc_destroy_CCanBaicHsS6Wc_variant2(uint32_t object) {
    dependency_229(object);
    release_object(object);
    return object;
}
// 0x1920d0: CCanProscheOd::~CCanProscheOd
extern "C" uint32_t destructor_CCanProscheOd_destroy_CCanProscheOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d128 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanProscheOd_destroy_CCanProscheOd_alias0(uint32_t) __asm__(
    "_ZN13CCanProscheOdD1Ev") __attribute__((alias("_ZN13CCanProscheOdD2Ev")));
// 0x1920ec: CCanProscheOd::~CCanProscheOd
extern "C" uint32_t destructor_CCanProscheOd_destroy_CCanProscheOd_variant2(uint32_t object) {
    dependency_208(object);
    release_object(object);
    return object;
}
// 0x192d38: CCanNissanRzc::~CCanNissanRzc
extern "C" uint32_t destructor_CCanNissanRzc_destroy_CCanNissanRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d188 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanRzc_destroy_CCanNissanRzc_alias0(uint32_t) __asm__(
    "_ZN13CCanNissanRzcD1Ev") __attribute__((alias("_ZN13CCanNissanRzcD2Ev")));
// 0x192d54: CCanNissanRzc::~CCanNissanRzc
extern "C" uint32_t destructor_CCanNissanRzc_destroy_CCanNissanRzc_variant2(uint32_t object) {
    dependency_200(object);
    release_object(object);
    return object;
}
// 0x194688: CCanBydS6Sr::~CCanBydS6Sr
extern "C" uint32_t destructor_CCanBydS6Sr_destroy_CCanBydS6Sr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d1e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydS6Sr_destroy_CCanBydS6Sr_alias0(uint32_t) __asm__("_ZN11CCanBydS6SrD1Ev")
        __attribute__((alias("_ZN11CCanBydS6SrD2Ev")));
// 0x1946a4: CCanBydS6Sr::~CCanBydS6Sr
extern "C" uint32_t destructor_CCanBydS6Sr_destroy_CCanBydS6Sr_variant2(uint32_t object) {
    dependency_73(object);
    release_object(object);
    return object;
}
// 0x19f91c: CCanX80Rzc::~CCanX80Rzc
extern "C" uint32_t destructor_CCanX80Rzc_destroy_CCanX80Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24da28 + 2));
    dependency_107(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanX80Rzc_destroy_CCanX80Rzc_alias0(uint32_t) __asm__("_ZN10CCanX80RzcD1Ev")
        __attribute__((alias("_ZN10CCanX80RzcD2Ev")));
// 0x19f938: CCanX80Rzc::~CCanX80Rzc
extern "C" uint32_t destructor_CCanX80Rzc_destroy_CCanX80Rzc_variant2(uint32_t object) {
    dependency_57(object);
    release_object(object);
    return object;
}
// 0x19fcb4: CCanZH_H530::~CCanZH_H530
extern "C" uint32_t destructor_CCanZH_H530_destroy_CCanZH_H530_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24da88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZH_H530_destroy_CCanZH_H530_alias0(uint32_t) __asm__("_ZN11CCanZH_H530D1Ev")
        __attribute__((alias("_ZN11CCanZH_H530D2Ev")));
// 0x19fcd0: CCanZH_H530::~CCanZH_H530
extern "C" uint32_t destructor_CCanZH_H530_destroy_CCanZH_H530_variant2(uint32_t object) {
    dependency_112(object);
    release_object(object);
    return object;
}
// 0x19fe84: CCanBenzSmartOd::~CCanBenzSmartOd
extern "C" uint32_t destructor_CCanBenzSmartOd_destroy_CCanBenzSmartOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dae8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzSmartOd_destroy_CCanBenzSmartOd_alias0(uint32_t) __asm__(
    "_ZN15CCanBenzSmartOdD1Ev") __attribute__((alias("_ZN15CCanBenzSmartOdD2Ev")));
// 0x19fea0: CCanBenzSmartOd::~CCanBenzSmartOd
extern "C" uint32_t destructor_CCanBenzSmartOd_destroy_CCanBenzSmartOd_variant2(uint32_t object) {
    dependency_271(object);
    release_object(object);
    return object;
}
// 0x1a0248: CCanJiangling_Myx::~CCanJiangling_Myx
extern "C" uint32_t
destructor_CCanJiangling_Myx_destroy_CCanJiangling_Myx_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24db48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJiangling_Myx_destroy_CCanJiangling_Myx_alias0(uint32_t) __asm__(
    "_ZN17CCanJiangling_MyxD1Ev") __attribute__((alias("_ZN17CCanJiangling_MyxD2Ev")));
// 0x1a0264: CCanJiangling_Myx::~CCanJiangling_Myx
extern "C" uint32_t
destructor_CCanJiangling_Myx_destroy_CCanJiangling_Myx_variant2(uint32_t object) {
    dependency_333(object);
    release_object(object);
    return object;
}
// 0x1a0690: CCanTeanaOldDj::~CCanTeanaOldDj
extern "C" uint32_t destructor_CCanTeanaOldDj_destroy_CCanTeanaOldDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dba8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTeanaOldDj_destroy_CCanTeanaOldDj_alias0(uint32_t) __asm__(
    "_ZN14CCanTeanaOldDjD1Ev") __attribute__((alias("_ZN14CCanTeanaOldDjD2Ev")));
// 0x1a06ac: CCanTeanaOldDj::~CCanTeanaOldDj
extern "C" uint32_t destructor_CCanTeanaOldDj_destroy_CCanTeanaOldDj_variant2(uint32_t object) {
    dependency_253(object);
    release_object(object);
    return object;
}
// 0x19a40c: CCanHanTang_ElectCar::~CCanHanTang_ElectCar
extern "C" uint32_t
destructor_CCanHanTang_ElectCar_destroy_CCanHanTang_ElectCar_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d608 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHanTang_ElectCar_destroy_CCanHanTang_ElectCar_alias0(
    uint32_t) __asm__("_ZN20CCanHanTang_ElectCarD1Ev")
    __attribute__((alias("_ZN20CCanHanTang_ElectCarD2Ev")));
// 0x19a428: CCanHanTang_ElectCar::~CCanHanTang_ElectCar
extern "C" uint32_t
destructor_CCanHanTang_ElectCar_destroy_CCanHanTang_ElectCar_variant2(uint32_t object) {
    dependency_363(object);
    release_object(object);
    return object;
}
// 0x19a8ac: CCanBencRzc::~CCanBencRzc
extern "C" uint32_t destructor_CCanBencRzc_destroy_CCanBencRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d668 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBencRzc_destroy_CCanBencRzc_alias0(uint32_t) __asm__("_ZN11CCanBencRzcD1Ev")
        __attribute__((alias("_ZN11CCanBencRzcD2Ev")));
// 0x19a8c8: CCanBencRzc::~CCanBencRzc
extern "C" uint32_t destructor_CCanBencRzc_destroy_CCanBencRzc_variant2(uint32_t object) {
    dependency_67(object);
    release_object(object);
    return object;
}
// 0x19b8a8: CCanChanAWc::~CCanChanAWc
extern "C" uint32_t destructor_CCanChanAWc_destroy_CCanChanAWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d6c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanChanAWc_destroy_CCanChanAWc_alias0(uint32_t) __asm__("_ZN11CCanChanAWcD1Ev")
        __attribute__((alias("_ZN11CCanChanAWcD2Ev")));
// 0x19b8c4: CCanChanAWc::~CCanChanAWc
extern "C" uint32_t destructor_CCanChanAWc_destroy_CCanChanAWc_variant2(uint32_t object) {
    dependency_77(object);
    release_object(object);
    return object;
}
// 0x19bf10: CCanDffg_Od::~CCanDffg_Od
extern "C" uint32_t destructor_CCanDffg_Od_destroy_CCanDffg_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d728 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDffg_Od_destroy_CCanDffg_Od_alias0(uint32_t) __asm__("_ZN11CCanDffg_OdD1Ev")
        __attribute__((alias("_ZN11CCanDffg_OdD2Ev")));
// 0x19bf2c: CCanDffg_Od::~CCanDffg_Od
extern "C" uint32_t destructor_CCanDffg_Od_destroy_CCanDffg_Od_variant2(uint32_t object) {
    dependency_83(object);
    release_object(object);
    return object;
}
// 0x19c4fc: CCanRenaultWc::~CCanRenaultWc
extern "C" uint32_t destructor_CCanRenaultWc_destroy_CCanRenaultWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d788 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanRenaultWc_destroy_CCanRenaultWc_alias0(uint32_t) __asm__(
    "_ZN13CCanRenaultWcD1Ev") __attribute__((alias("_ZN13CCanRenaultWcD2Ev")));
// 0x19c518: CCanRenaultWc::~CCanRenaultWc
extern "C" uint32_t destructor_CCanRenaultWc_destroy_CCanRenaultWc_variant2(uint32_t object) {
    dependency_210(object);
    release_object(object);
    return object;
}
// 0x19d4c4: CCanLuxgen_Od::~CCanLuxgen_Od
extern "C" uint32_t destructor_CCanLuxgen_Od_destroy_CCanLuxgen_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d7e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLuxgen_Od_destroy_CCanLuxgen_Od_alias0(uint32_t) __asm__(
    "_ZN13CCanLuxgen_OdD1Ev") __attribute__((alias("_ZN13CCanLuxgen_OdD2Ev")));
// 0x19d4e0: CCanLuxgen_Od::~CCanLuxgen_Od
extern "C" uint32_t destructor_CCanLuxgen_Od_destroy_CCanLuxgen_Od_variant2(uint32_t object) {
    dependency_198(object);
    release_object(object);
    return object;
}
// 0x19db60: CCanVenuciaM50vWc::~CCanVenuciaM50vWc
extern "C" uint32_t
destructor_CCanVenuciaM50vWc_destroy_CCanVenuciaM50vWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d848 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanVenuciaM50vWc_destroy_CCanVenuciaM50vWc_alias0(uint32_t) __asm__(
    "_ZN17CCanVenuciaM50vWcD1Ev") __attribute__((alias("_ZN17CCanVenuciaM50vWcD2Ev")));
// 0x19db7c: CCanVenuciaM50vWc::~CCanVenuciaM50vWc
extern "C" uint32_t
destructor_CCanVenuciaM50vWc_destroy_CCanVenuciaM50vWc_variant2(uint32_t object) {
    dependency_345(object);
    release_object(object);
    return object;
}
// 0x19dd78: CCanVenuciaM50fWc::~CCanVenuciaM50fWc
extern "C" uint32_t
destructor_CCanVenuciaM50fWc_destroy_CCanVenuciaM50fWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d8a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanVenuciaM50fWc_destroy_CCanVenuciaM50fWc_alias0(uint32_t) __asm__(
    "_ZN17CCanVenuciaM50fWcD1Ev") __attribute__((alias("_ZN17CCanVenuciaM50fWcD2Ev")));
// 0x19dd94: CCanVenuciaM50fWc::~CCanVenuciaM50fWc
extern "C" uint32_t
destructor_CCanVenuciaM50fWc_destroy_CCanVenuciaM50fWc_variant2(uint32_t object) {
    dependency_344(object);
    release_object(object);
    return object;
}
// 0x19e564: CCanChanACx70Wc::~CCanChanACx70Wc
extern "C" uint32_t destructor_CCanChanACx70Wc_destroy_CCanChanACx70Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d908 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanChanACx70Wc_destroy_CCanChanACx70Wc_alias0(uint32_t) __asm__(
    "_ZN15CCanChanACx70WcD1Ev") __attribute__((alias("_ZN15CCanChanACx70WcD2Ev")));
// 0x19e580: CCanChanACx70Wc::~CCanChanACx70Wc
extern "C" uint32_t destructor_CCanChanACx70Wc_destroy_CCanChanACx70Wc_variant2(uint32_t object) {
    dependency_276(object);
    release_object(object);
    return object;
}
// 0x19ea08: CCanPorsCheLz::~CCanPorsCheLz
extern "C" uint32_t destructor_CCanPorsCheLz_destroy_CCanPorsCheLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d968 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPorsCheLz_destroy_CCanPorsCheLz_alias0(uint32_t) __asm__(
    "_ZN13CCanPorsCheLzD1Ev") __attribute__((alias("_ZN13CCanPorsCheLzD2Ev")));
// 0x19ea24: CCanPorsCheLz::~CCanPorsCheLz
extern "C" uint32_t destructor_CCanPorsCheLz_destroy_CCanPorsCheLz_variant2(uint32_t object) {
    dependency_207(object);
    release_object(object);
    return object;
}
// 0x19f284: CCanSenovaOd::~CCanSenovaOd
extern "C" uint32_t destructor_CCanSenovaOd_destroy_CCanSenovaOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d9c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSenovaOd_destroy_CCanSenovaOd_alias0(uint32_t) __asm__("_ZN12CCanSenovaOdD1Ev")
        __attribute__((alias("_ZN12CCanSenovaOdD2Ev")));
// 0x19f2a0: CCanSenovaOd::~CCanSenovaOd
extern "C" uint32_t destructor_CCanSenovaOd_destroy_CCanSenovaOd_variant2(uint32_t object) {
    dependency_152(object);
    release_object(object);
    return object;
}
// 0x1a265c: CCanFlatWc::~CCanFlatWc
extern "C" uint32_t destructor_CCanFlatWc_destroy_CCanFlatWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dd28 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFlatWc_destroy_CCanFlatWc_alias0(uint32_t) __asm__("_ZN10CCanFlatWcD1Ev")
        __attribute__((alias("_ZN10CCanFlatWcD2Ev")));
// 0x1a2678: CCanFlatWc::~CCanFlatWc
extern "C" uint32_t destructor_CCanFlatWc_destroy_CCanFlatWc_variant2(uint32_t object) {
    dependency_28(object);
    release_object(object);
    return object;
}
// 0x1a2700: CCan_SGMW_Wc::~CCan_SGMW_Wc
extern "C" uint32_t destructor_CCan_SGMW_Wc_destroy_CCan_SGMW_Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dd88 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCan_SGMW_Wc_destroy_CCan_SGMW_Wc_alias0(uint32_t) __asm__("_ZN12CCan_SGMW_WcD1Ev")
        __attribute__((alias("_ZN12CCan_SGMW_WcD2Ev")));
// 0x1a271c: CCan_SGMW_Wc::~CCan_SGMW_Wc
extern "C" uint32_t destructor_CCan_SGMW_Wc_destroy_CCan_SGMW_Wc_variant2(uint32_t object) {
    dependency_173(object);
    release_object(object);
    return object;
}
// 0x1a29f8: CCanLieBaoWc::~CCanLieBaoWc
extern "C" uint32_t destructor_CCanLieBaoWc_destroy_CCanLieBaoWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dde8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLieBaoWc_destroy_CCanLieBaoWc_alias0(uint32_t) __asm__("_ZN12CCanLieBaoWcD1Ev")
        __attribute__((alias("_ZN12CCanLieBaoWcD2Ev")));
// 0x1a2a14: CCanLieBaoWc::~CCanLieBaoWc
extern "C" uint32_t destructor_CCanLieBaoWc_destroy_CCanLieBaoWc_variant2(uint32_t object) {
    dependency_141(object);
    release_object(object);
    return object;
}
// 0x1a2c6c: CCanZHWc::~CCanZHWc
extern "C" uint32_t destructor_CCanZHWc_destroy_CCanZHWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24de48 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZHWc_destroy_CCanZHWc_alias0(uint32_t) __asm__("_ZN8CCanZHWcD1Ev")
        __attribute__((alias("_ZN8CCanZHWcD2Ev")));
// 0x1a2c88: CCanZHWc::~CCanZHWc
extern "C" uint32_t destructor_CCanZHWc_destroy_CCanZHWc_variant2(uint32_t object) {
    dependency_401(object);
    release_object(object);
    return object;
}
// 0x1a32a0: CCanChryslerOneHc::~CCanChryslerOneHc
extern "C" uint32_t
destructor_CCanChryslerOneHc_destroy_CCanChryslerOneHc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dea8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerOneHc_destroy_CCanChryslerOneHc_alias0(uint32_t) __asm__(
    "_ZN17CCanChryslerOneHcD1Ev") __attribute__((alias("_ZN17CCanChryslerOneHcD2Ev")));
// 0x1a32bc: CCanChryslerOneHc::~CCanChryslerOneHc
extern "C" uint32_t
destructor_CCanChryslerOneHc_destroy_CCanChryslerOneHc_variant2(uint32_t object) {
    dependency_325(object);
    release_object(object);
    return object;
}
// 0x1a36d4: CCanNissanRich6Wc::~CCanNissanRich6Wc
extern "C" uint32_t
destructor_CCanNissanRich6Wc_destroy_CCanNissanRich6Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24df08 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanRich6Wc_destroy_CCanNissanRich6Wc_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanRich6WcD1Ev") __attribute__((alias("_ZN17CCanNissanRich6WcD2Ev")));
// 0x1a36f0: CCanNissanRich6Wc::~CCanNissanRich6Wc
extern "C" uint32_t
destructor_CCanNissanRich6Wc_destroy_CCanNissanRich6Wc_variant2(uint32_t object) {
    dependency_339(object);
    release_object(object);
    return object;
}
// 0x1a3cd0: CCanSeDx7Rzc::~CCanSeDx7Rzc
extern "C" uint32_t destructor_CCanSeDx7Rzc_destroy_CCanSeDx7Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24df68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSeDx7Rzc_destroy_CCanSeDx7Rzc_alias0(uint32_t) __asm__("_ZN12CCanSeDx7RzcD1Ev")
        __attribute__((alias("_ZN12CCanSeDx7RzcD2Ev")));
// 0x1a3cec: CCanSeDx7Rzc::~CCanSeDx7Rzc
extern "C" uint32_t destructor_CCanSeDx7Rzc_destroy_CCanSeDx7Rzc_variant2(uint32_t object) {
    dependency_151(object);
    release_object(object);
    return object;
}
// 0x1a43a4: CCanGmCaptivaOd::~CCanGmCaptivaOd
extern "C" uint32_t destructor_CCanGmCaptivaOd_destroy_CCanGmCaptivaOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dfc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanGmCaptivaOd_destroy_CCanGmCaptivaOd_alias0(uint32_t) __asm__(
    "_ZN15CCanGmCaptivaOdD1Ev") __attribute__((alias("_ZN15CCanGmCaptivaOdD2Ev")));
// 0x1a43c0: CCanGmCaptivaOd::~CCanGmCaptivaOd
extern "C" uint32_t destructor_CCanGmCaptivaOd_destroy_CCanGmCaptivaOd_variant2(uint32_t object) {
    dependency_282(object);
    release_object(object);
    return object;
}
// 0x1a4774: CCanSitechDevCw::~CCanSitechDevCw
extern "C" uint32_t destructor_CCanSitechDevCw_destroy_CCanSitechDevCw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e028 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSitechDevCw_destroy_CCanSitechDevCw_alias0(uint32_t) __asm__(
    "_ZN15CCanSitechDevCwD1Ev") __attribute__((alias("_ZN15CCanSitechDevCwD2Ev")));
// 0x1a4790: CCanSitechDevCw::~CCanSitechDevCw
extern "C" uint32_t destructor_CCanSitechDevCw_destroy_CCanSitechDevCw_variant2(uint32_t object) {
    dependency_298(object);
    release_object(object);
    return object;
}
// 0x1a0cf4: CCanVolvoXfy::~CCanVolvoXfy
extern "C" uint32_t destructor_CCanVolvoXfy_destroy_CCanVolvoXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dc08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVolvoXfy_destroy_CCanVolvoXfy_alias0(uint32_t) __asm__("_ZN12CCanVolvoXfyD1Ev")
        __attribute__((alias("_ZN12CCanVolvoXfyD2Ev")));
// 0x1a0d10: CCanVolvoXfy::~CCanVolvoXfy
extern "C" uint32_t destructor_CCanVolvoXfy_destroy_CCanVolvoXfy_variant2(uint32_t object) {
    dependency_168(object);
    release_object(object);
    return object;
}
// 0x1a12f0: CCanCcHfDj::~CCanCcHfDj
extern "C" uint32_t destructor_CCanCcHfDj_destroy_CCanCcHfDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dc68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcHfDj_destroy_CCanCcHfDj_alias0(uint32_t) __asm__("_ZN10CCanCcHfDjD1Ev")
        __attribute__((alias("_ZN10CCanCcHfDjD2Ev")));
// 0x1a130c: CCanCcHfDj::~CCanCcHfDj
extern "C" uint32_t destructor_CCanCcHfDj_destroy_CCanCcHfDj_variant2(uint32_t object) {
    dependency_21(object);
    release_object(object);
    return object;
}
// 0x1a1c98: CCanBYDS6S7::~CCanBYDS6S7
extern "C" uint32_t destructor_CCanBYDS6S7_destroy_CCanBYDS6S7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dcc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBYDS6S7_destroy_CCanBYDS6S7_alias0(uint32_t) __asm__("_ZN11CCanBYDS6S7D1Ev")
        __attribute__((alias("_ZN11CCanBYDS6S7D2Ev")));
// 0x1a1cb4: CCanBYDS6S7::~CCanBYDS6S7
extern "C" uint32_t destructor_CCanBYDS6S7_destroy_CCanBYDS6S7_variant2(uint32_t object) {
    dependency_66(object);
    release_object(object);
    return object;
}
// 0x1a643c: CCanFordEdgeXfy::~CCanFordEdgeXfy
extern "C" uint32_t destructor_CCanFordEdgeXfy_destroy_CCanFordEdgeXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e1a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordEdgeXfy_destroy_CCanFordEdgeXfy_alias0(uint32_t) __asm__(
    "_ZN15CCanFordEdgeXfyD1Ev") __attribute__((alias("_ZN15CCanFordEdgeXfyD2Ev")));
// 0x1a6458: CCanFordEdgeXfy::~CCanFordEdgeXfy
extern "C" uint32_t destructor_CCanFordEdgeXfy_destroy_CCanFordEdgeXfy_variant2(uint32_t object) {
    dependency_281(object);
    release_object(object);
    return object;
}
// 0x1a6980: CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy
extern "C" uint32_t
destructor_CCanRenaulKoleosXfy_destroy_CCanRenaulKoleosXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e208 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanRenaulKoleosXfy_destroy_CCanRenaulKoleosXfy_alias0(
    uint32_t) __asm__("_ZN19CCanRenaulKoleosXfyD1Ev")
    __attribute__((alias("_ZN19CCanRenaulKoleosXfyD2Ev")));
// 0x1a699c: CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy
extern "C" uint32_t
destructor_CCanRenaulKoleosXfy_destroy_CCanRenaulKoleosXfy_variant2(uint32_t object) {
    dependency_360(object);
    release_object(object);
    return object;
}
// 0x1a725c: CCanLuxgenWc::~CCanLuxgenWc
extern "C" uint32_t destructor_CCanLuxgenWc_destroy_CCanLuxgenWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e268 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLuxgenWc_destroy_CCanLuxgenWc_alias0(uint32_t) __asm__("_ZN12CCanLuxgenWcD1Ev")
        __attribute__((alias("_ZN12CCanLuxgenWcD2Ev")));
// 0x1a7278: CCanLuxgenWc::~CCanLuxgenWc
extern "C" uint32_t destructor_CCanLuxgenWc_destroy_CCanLuxgenWc_variant2(uint32_t object) {
    dependency_143(object);
    release_object(object);
    return object;
}
// 0x1a7690: CCanNissanXfy::~CCanNissanXfy
extern "C" uint32_t destructor_CCanNissanXfy_destroy_CCanNissanXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e2c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanXfy_destroy_CCanNissanXfy_alias0(uint32_t) __asm__(
    "_ZN13CCanNissanXfyD1Ev") __attribute__((alias("_ZN13CCanNissanXfyD2Ev")));
// 0x1a76ac: CCanNissanXfy::~CCanNissanXfy
extern "C" uint32_t destructor_CCanNissanXfy_destroy_CCanNissanXfy_variant2(uint32_t object) {
    dependency_201(object);
    release_object(object);
    return object;
}
// 0x1a5168: CCanBydM6Dj::~CCanBydM6Dj
extern "C" uint32_t destructor_CCanBydM6Dj_destroy_CCanBydM6Dj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e088 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydM6Dj_destroy_CCanBydM6Dj_alias0(uint32_t) __asm__("_ZN11CCanBydM6DjD1Ev")
        __attribute__((alias("_ZN11CCanBydM6DjD2Ev")));
// 0x1a5184: CCanBydM6Dj::~CCanBydM6Dj
extern "C" uint32_t destructor_CCanBydM6Dj_destroy_CCanBydM6Dj_variant2(uint32_t object) {
    dependency_72(object);
    release_object(object);
    return object;
}
// 0x1a56b4: CCanFordMondeoXfy::~CCanFordMondeoXfy
extern "C" uint32_t
destructor_CCanFordMondeoXfy_destroy_CCanFordMondeoXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e0e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordMondeoXfy_destroy_CCanFordMondeoXfy_alias0(uint32_t) __asm__(
    "_ZN17CCanFordMondeoXfyD1Ev") __attribute__((alias("_ZN17CCanFordMondeoXfyD2Ev")));
// 0x1a56d0: CCanFordMondeoXfy::~CCanFordMondeoXfy
extern "C" uint32_t
destructor_CCanFordMondeoXfy_destroy_CCanFordMondeoXfy_variant2(uint32_t object) {
    dependency_327(object);
    release_object(object);
    return object;
}
// 0x1a60c0: CCanChryslerTxb::~CCanChryslerTxb
extern "C" uint32_t destructor_CCanChryslerTxb_destroy_CCanChryslerTxb_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e148 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerTxb_destroy_CCanChryslerTxb_alias0(uint32_t) __asm__(
    "_ZN15CCanChryslerTxbD1Ev") __attribute__((alias("_ZN15CCanChryslerTxbD2Ev")));
// 0x1a60dc: CCanChryslerTxb::~CCanChryslerTxb
extern "C" uint32_t destructor_CCanChryslerTxb_destroy_CCanChryslerTxb_variant2(uint32_t object) {
    dependency_278(object);
    release_object(object);
    return object;
}
// 0x199e38: CCanBydS_Od::~CCanBydS_Od
extern "C" uint32_t destructor_CCanBydS_Od_destroy_CCanBydS_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d5a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydS_Od_destroy_CCanBydS_Od_alias0(uint32_t) __asm__("_ZN11CCanBydS_OdD1Ev")
        __attribute__((alias("_ZN11CCanBydS_OdD2Ev")));
// 0x199e54: CCanBydS_Od::~CCanBydS_Od
extern "C" uint32_t destructor_CCanBydS_Od_destroy_CCanBydS_Od_variant2(uint32_t object) {
    dependency_74(object);
    release_object(object);
    return object;
}
// 0x1a7d3c: CCanMgZsWc::~CCanMgZsWc
extern "C" uint32_t destructor_CCanMgZsWc_destroy_CCanMgZsWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e328 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMgZsWc_destroy_CCanMgZsWc_alias0(uint32_t) __asm__("_ZN10CCanMgZsWcD1Ev")
        __attribute__((alias("_ZN10CCanMgZsWcD2Ev")));
// 0x1a7d58: CCanMgZsWc::~CCanMgZsWc
extern "C" uint32_t destructor_CCanMgZsWc_destroy_CCanMgZsWc_variant2(uint32_t object) {
    dependency_37(object);
    release_object(object);
    return object;
}
// 0x1a8524: CCanFordEscortLy::~CCanFordEscortLy
extern "C" uint32_t destructor_CCanFordEscortLy_destroy_CCanFordEscortLy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e388 + 2));
    dependency_164(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordEscortLy_destroy_CCanFordEscortLy_alias0(uint32_t) __asm__(
    "_ZN16CCanFordEscortLyD1Ev") __attribute__((alias("_ZN16CCanFordEscortLyD2Ev")));
// 0x1a8540: CCanFordEscortLy::~CCanFordEscortLy
extern "C" uint32_t destructor_CCanFordEscortLy_destroy_CCanFordEscortLy_variant2(uint32_t object) {
    dependency_309(object);
    release_object(object);
    return object;
}
// 0x1a8774: CCanFlatRzc::~CCanFlatRzc
extern "C" uint32_t destructor_CCanFlatRzc_destroy_CCanFlatRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e3e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFlatRzc_destroy_CCanFlatRzc_alias0(uint32_t) __asm__("_ZN11CCanFlatRzcD1Ev")
        __attribute__((alias("_ZN11CCanFlatRzcD2Ev")));
// 0x1a8790: CCanFlatRzc::~CCanFlatRzc
extern "C" uint32_t destructor_CCanFlatRzc_destroy_CCanFlatRzc_variant2(uint32_t object) {
    dependency_84(object);
    release_object(object);
    return object;
}
// 0x1a91d0: CCanChanACos1Wc::~CCanChanACos1Wc
extern "C" uint32_t destructor_CCanChanACos1Wc_destroy_CCanChanACos1Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e448 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanChanACos1Wc_destroy_CCanChanACos1Wc_alias0(uint32_t) __asm__(
    "_ZN15CCanChanACos1WcD1Ev") __attribute__((alias("_ZN15CCanChanACos1WcD2Ev")));
// 0x1a91ec: CCanChanACos1Wc::~CCanChanACos1Wc
extern "C" uint32_t destructor_CCanChanACos1Wc_destroy_CCanChanACos1Wc_variant2(uint32_t object) {
    dependency_274(object);
    release_object(object);
    return object;
}
// 0x1aa0b0: CCanType2E_S::~CCanType2E_S
extern "C" uint32_t destructor_CCanType2E_S_destroy_CCanType2E_S_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e4a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanType2E_S_destroy_CCanType2E_S_alias0(uint32_t) __asm__("_ZN12CCanType2E_SD1Ev")
        __attribute__((alias("_ZN12CCanType2E_SD2Ev")));
// 0x1aa0cc: CCanType2E_S::~CCanType2E_S
extern "C" uint32_t destructor_CCanType2E_S_destroy_CCanType2E_S_variant2(uint32_t object) {
    dependency_164(object);
    release_object(object);
    return object;
}
// 0x1aa1fc: CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr
extern "C" uint32_t destructor_CCanMZD3_Cx4_Bnr_destroy_CCanMZD3_Cx4_Bnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e508 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMZD3_Cx4_Bnr_destroy_CCanMZD3_Cx4_Bnr_alias0(uint32_t) __asm__(
    "_ZN16CCanMZD3_Cx4_BnrD1Ev") __attribute__((alias("_ZN16CCanMZD3_Cx4_BnrD2Ev")));
// 0x1aa218: CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr
extern "C" uint32_t destructor_CCanMZD3_Cx4_Bnr_destroy_CCanMZD3_Cx4_Bnr_variant2(uint32_t object) {
    dependency_313(object);
    release_object(object);
    return object;
}
// 0x1aabc8: CCanVolvoXc60Lz::~CCanVolvoXc60Lz
extern "C" uint32_t destructor_CCanVolvoXc60Lz_destroy_CCanVolvoXc60Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e568 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanVolvoXc60Lz_destroy_CCanVolvoXc60Lz_alias0(uint32_t) __asm__(
    "_ZN15CCanVolvoXc60LzD1Ev") __attribute__((alias("_ZN15CCanVolvoXc60LzD2Ev")));
// 0x1aabe4: CCanVolvoXc60Lz::~CCanVolvoXc60Lz
extern "C" uint32_t destructor_CCanVolvoXc60Lz_destroy_CCanVolvoXc60Lz_variant2(uint32_t object) {
    dependency_302(object);
    release_object(object);
    return object;
}
// 0x1ab480: CCanDfJyX5Wc::~CCanDfJyX5Wc
extern "C" uint32_t destructor_CCanDfJyX5Wc_destroy_CCanDfJyX5Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e5c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDfJyX5Wc_destroy_CCanDfJyX5Wc_alias0(uint32_t) __asm__("_ZN12CCanDfJyX5WcD1Ev")
        __attribute__((alias("_ZN12CCanDfJyX5WcD2Ev")));
// 0x1ab49c: CCanDfJyX5Wc::~CCanDfJyX5Wc
extern "C" uint32_t destructor_CCanDfJyX5Wc_destroy_CCanDfJyX5Wc_variant2(uint32_t object) {
    dependency_130(object);
    release_object(object);
    return object;
}
// 0x1abdd0: CCanBlsuOd::~CCanBlsuOd
extern "C" uint32_t destructor_CCanBlsuOd_destroy_CCanBlsuOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e628 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBlsuOd_destroy_CCanBlsuOd_alias0(uint32_t) __asm__("_ZN10CCanBlsuOdD1Ev")
        __attribute__((alias("_ZN10CCanBlsuOdD2Ev")));
// 0x1abdec: CCanBlsuOd::~CCanBlsuOd
extern "C" uint32_t destructor_CCanBlsuOd_destroy_CCanBlsuOd_variant2(uint32_t object) {
    dependency_15(object);
    release_object(object);
    return object;
}
// 0x1ac3e0: CCanMZD_Rzc::~CCanMZD_Rzc
extern "C" uint32_t destructor_CCanMZD_Rzc_destroy_CCanMZD_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e688 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMZD_Rzc_destroy_CCanMZD_Rzc_alias0(uint32_t) __asm__("_ZN11CCanMZD_RzcD1Ev")
        __attribute__((alias("_ZN11CCanMZD_RzcD2Ev")));
// 0x1ac3fc: CCanMZD_Rzc::~CCanMZD_Rzc
extern "C" uint32_t destructor_CCanMZD_Rzc_destroy_CCanMZD_Rzc_variant2(uint32_t object) {
    dependency_103(object);
    release_object(object);
    return object;
}
// 0x1b082c: CCanFengshenAX7_Od::~CCanFengshenAX7_Od
extern "C" uint32_t
destructor_CCanFengshenAX7_Od_destroy_CCanFengshenAX7_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e8c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFengshenAX7_Od_destroy_CCanFengshenAX7_Od_alias0(
    uint32_t) __asm__("_ZN18CCanFengshenAX7_OdD1Ev")
    __attribute__((alias("_ZN18CCanFengshenAX7_OdD2Ev")));
// 0x1b0848: CCanFengshenAX7_Od::~CCanFengshenAX7_Od
extern "C" uint32_t
destructor_CCanFengshenAX7_Od_destroy_CCanFengshenAX7_Od_variant2(uint32_t object) {
    dependency_348(object);
    release_object(object);
    return object;
}
// 0x1b0ee0: CCanBydRsw::~CCanBydRsw
extern "C" uint32_t destructor_CCanBydRsw_destroy_CCanBydRsw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e928 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBydRsw_destroy_CCanBydRsw_alias0(uint32_t) __asm__("_ZN10CCanBydRswD1Ev")
        __attribute__((alias("_ZN10CCanBydRswD2Ev")));
// 0x1b0efc: CCanBydRsw::~CCanBydRsw
extern "C" uint32_t destructor_CCanBydRsw_destroy_CCanBydRsw_variant2(uint32_t object) {
    dependency_17(object);
    release_object(object);
    return object;
}
// 0x1b15e8: CCanChanAOd::~CCanChanAOd
extern "C" uint32_t destructor_CCanChanAOd_destroy_CCanChanAOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e988 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanChanAOd_destroy_CCanChanAOd_alias0(uint32_t) __asm__("_ZN11CCanChanAOdD1Ev")
        __attribute__((alias("_ZN11CCanChanAOdD2Ev")));
// 0x1b1604: CCanChanAOd::~CCanChanAOd
extern "C" uint32_t destructor_CCanChanAOd_destroy_CCanChanAOd_variant2(uint32_t object) {
    dependency_76(object);
    release_object(object);
    return object;
}
// 0x1b1c20: CCanAccord_Bnr::~CCanAccord_Bnr
extern "C" uint32_t destructor_CCanAccord_Bnr_destroy_CCanAccord_Bnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e9e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAccord_Bnr_destroy_CCanAccord_Bnr_alias0(uint32_t) __asm__(
    "_ZN14CCanAccord_BnrD1Ev") __attribute__((alias("_ZN14CCanAccord_BnrD2Ev")));
// 0x1b1c3c: CCanAccord_Bnr::~CCanAccord_Bnr
extern "C" uint32_t destructor_CCanAccord_Bnr_destroy_CCanAccord_Bnr_variant2(uint32_t object) {
    dependency_227(object);
    release_object(object);
    return object;
}
// 0x1ad5dc: CCanAccord8_Xbs::~CCanAccord8_Xbs
extern "C" uint32_t destructor_CCanAccord8_Xbs_destroy_CCanAccord8_Xbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e6e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAccord8_Xbs_destroy_CCanAccord8_Xbs_alias0(uint32_t) __asm__(
    "_ZN15CCanAccord8_XbsD1Ev") __attribute__((alias("_ZN15CCanAccord8_XbsD2Ev")));
// 0x1ad5f8: CCanAccord8_Xbs::~CCanAccord8_Xbs
extern "C" uint32_t destructor_CCanAccord8_Xbs_destroy_CCanAccord8_Xbs_variant2(uint32_t object) {
    dependency_269(object);
    release_object(object);
    return object;
}
// 0x1adf10: CCanOldFiestaWc::~CCanOldFiestaWc
extern "C" uint32_t destructor_CCanOldFiestaWc_destroy_CCanOldFiestaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e748 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanOldFiestaWc_destroy_CCanOldFiestaWc_alias0(uint32_t) __asm__(
    "_ZN15CCanOldFiestaWcD1Ev") __attribute__((alias("_ZN15CCanOldFiestaWcD2Ev")));
// 0x1adf2c: CCanOldFiestaWc::~CCanOldFiestaWc
extern "C" uint32_t destructor_CCanOldFiestaWc_destroy_CCanOldFiestaWc_variant2(uint32_t object) {
    dependency_295(object);
    release_object(object);
    return object;
}
// 0x1ae320: CCanFiatAllWc::~CCanFiatAllWc
extern "C" uint32_t destructor_CCanFiatAllWc_destroy_CCanFiatAllWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e7a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanFiatAllWc_destroy_CCanFiatAllWc_alias0(uint32_t) __asm__(
    "_ZN13CCanFiatAllWcD1Ev") __attribute__((alias("_ZN13CCanFiatAllWcD2Ev")));
// 0x1ae33c: CCanFiatAllWc::~CCanFiatAllWc
extern "C" uint32_t destructor_CCanFiatAllWc_destroy_CCanFiatAllWc_variant2(uint32_t object) {
    dependency_189(object);
    release_object(object);
    return object;
}
// 0x1af2b4: CCanMitSubishiRzc::~CCanMitSubishiRzc
extern "C" uint32_t
destructor_CCanMitSubishiRzc_destroy_CCanMitSubishiRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e808 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMitSubishiRzc_destroy_CCanMitSubishiRzc_alias0(uint32_t) __asm__(
    "_ZN17CCanMitSubishiRzcD1Ev") __attribute__((alias("_ZN17CCanMitSubishiRzcD2Ev")));
// 0x1af2d0: CCanMitSubishiRzc::~CCanMitSubishiRzc
extern "C" uint32_t
destructor_CCanMitSubishiRzc_destroy_CCanMitSubishiRzc_variant2(uint32_t object) {
    dependency_336(object);
    release_object(object);
    return object;
}
// 0x1afd38: CCanToyotaDj::~CCanToyotaDj
extern "C" uint32_t destructor_CCanToyotaDj_destroy_CCanToyotaDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e868 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyotaDj_destroy_CCanToyotaDj_alias0(uint32_t) __asm__("_ZN12CCanToyotaDjD1Ev")
        __attribute__((alias("_ZN12CCanToyotaDjD2Ev")));
// 0x1afd54: CCanToyotaDj::~CCanToyotaDj
extern "C" uint32_t destructor_CCanToyotaDj_destroy_CCanToyotaDj_variant2(uint32_t object) {
    dependency_158(object);
    release_object(object);
    return object;
}
// 0x1b51a8: CCanBmw2_Lz::~CCanBmw2_Lz
extern "C" uint32_t destructor_CCanBmw2_Lz_destroy_CCanBmw2_Lz_variant2(uint32_t object) {
    dependency_69(object);
    release_object(object);
    return object;
}
// 0x1b5624: CCanTaTaWc::~CCanTaTaWc
extern "C" uint32_t destructor_CCanTaTaWc_destroy_CCanTaTaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ece8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTaTaWc_destroy_CCanTaTaWc_alias0(uint32_t) __asm__("_ZN10CCanTaTaWcD1Ev")
        __attribute__((alias("_ZN10CCanTaTaWcD2Ev")));
// 0x1b5640: CCanTaTaWc::~CCanTaTaWc
extern "C" uint32_t destructor_CCanTaTaWc_destroy_CCanTaTaWc_variant2(uint32_t object) {
    dependency_53(object);
    release_object(object);
    return object;
}
// 0x1b5d28: CCanEhs3T3::~CCanEhs3T3
extern "C" uint32_t destructor_CCanEhs3T3_destroy_CCanEhs3T3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ed48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanEhs3T3_destroy_CCanEhs3T3_alias0(uint32_t) __asm__("_ZN10CCanEhs3T3D1Ev")
        __attribute__((alias("_ZN10CCanEhs3T3D2Ev")));
// 0x1b5d44: CCanEhs3T3::~CCanEhs3T3
extern "C" uint32_t destructor_CCanEhs3T3_destroy_CCanEhs3T3_variant2(uint32_t object) {
    dependency_24(object);
    release_object(object);
    return object;
}
// 0x1b600c: CCanMahindraWc::~CCanMahindraWc
extern "C" uint32_t destructor_CCanMahindraWc_destroy_CCanMahindraWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eda8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanMahindraWc_destroy_CCanMahindraWc_alias0(uint32_t) __asm__(
    "_ZN14CCanMahindraWcD1Ev") __attribute__((alias("_ZN14CCanMahindraWcD2Ev")));
// 0x1b6028: CCanMahindraWc::~CCanMahindraWc
extern "C" uint32_t destructor_CCanMahindraWc_destroy_CCanMahindraWc_variant2(uint32_t object) {
    dependency_248(object);
    release_object(object);
    return object;
}
// 0x1b6640: CCan_Iveco_Rzc::~CCan_Iveco_Rzc
extern "C" uint32_t destructor_CCan_Iveco_Rzc_destroy_CCan_Iveco_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ee08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Iveco_Rzc_destroy_CCan_Iveco_Rzc_alias0(uint32_t) __asm__(
    "_ZN14CCan_Iveco_RzcD1Ev") __attribute__((alias("_ZN14CCan_Iveco_RzcD2Ev")));
// 0x1b665c: CCan_Iveco_Rzc::~CCan_Iveco_Rzc
extern "C" uint32_t destructor_CCan_Iveco_Rzc_destroy_CCan_Iveco_Rzc_variant2(uint32_t object) {
    dependency_265(object);
    release_object(object);
    return object;
}
// 0x1b3d5c: CCanLandWind_OD::~CCanLandWind_OD
extern "C" uint32_t destructor_CCanLandWind_OD_destroy_CCanLandWind_OD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ebc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandWind_OD_destroy_CCanLandWind_OD_alias0(uint32_t) __asm__(
    "_ZN15CCanLandWind_ODD1Ev") __attribute__((alias("_ZN15CCanLandWind_ODD2Ev")));
// 0x1b3d78: CCanLandWind_OD::~CCanLandWind_OD
extern "C" uint32_t destructor_CCanLandWind_OD_destroy_CCanLandWind_OD_variant2(uint32_t object) {
    dependency_290(object);
    release_object(object);
    return object;
}
// 0x1b44cc: CCanLexusH_ZMYT::~CCanLexusH_ZMYT
extern "C" uint32_t destructor_CCanLexusH_ZMYT_destroy_CCanLexusH_ZMYT_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ec28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLexusH_ZMYT_destroy_CCanLexusH_ZMYT_alias0(uint32_t) __asm__(
    "_ZN15CCanLexusH_ZMYTD1Ev") __attribute__((alias("_ZN15CCanLexusH_ZMYTD2Ev")));
// 0x1b44e8: CCanLexusH_ZMYT::~CCanLexusH_ZMYT
extern "C" uint32_t destructor_CCanLexusH_ZMYT_destroy_CCanLexusH_ZMYT_variant2(uint32_t object) {
    dependency_291(object);
    release_object(object);
    return object;
}
// 0x1b518c: CCanBmw2_Lz::~CCanBmw2_Lz
extern "C" uint32_t destructor_CCanBmw2_Lz_destroy_CCanBmw2_Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ec88 + 2));
    dependency_55(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBmw2_Lz_destroy_CCanBmw2_Lz_alias0(uint32_t) __asm__("_ZN11CCanBmw2_LzD1Ev")
        __attribute__((alias("_ZN11CCanBmw2_LzD2Ev")));
// 0x1b2d74: CCanAlfaRomeo::~CCanAlfaRomeo
extern "C" uint32_t destructor_CCanAlfaRomeo_destroy_CCanAlfaRomeo_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ea48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAlfaRomeo_destroy_CCanAlfaRomeo_alias0(uint32_t) __asm__(
    "_ZN13CCanAlfaRomeoD1Ev") __attribute__((alias("_ZN13CCanAlfaRomeoD2Ev")));
// 0x1b2d90: CCanAlfaRomeo::~CCanAlfaRomeo
extern "C" uint32_t destructor_CCanAlfaRomeo_destroy_CCanAlfaRomeo_variant2(uint32_t object) {
    dependency_175(object);
    release_object(object);
    return object;
}
// 0x1b303c: CCanRenaulBg::~CCanRenaulBg
extern "C" uint32_t destructor_CCanRenaulBg_destroy_CCanRenaulBg_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eaa8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanRenaulBg_destroy_CCanRenaulBg_alias0(uint32_t) __asm__("_ZN12CCanRenaulBgD1Ev")
        __attribute__((alias("_ZN12CCanRenaulBgD2Ev")));
// 0x1b3058: CCanRenaulBg::~CCanRenaulBg
extern "C" uint32_t destructor_CCanRenaulBg_destroy_CCanRenaulBg_variant2(uint32_t object) {
    dependency_149(object);
    release_object(object);
    return object;
}
// 0x1b32d0: CCanMzdHc::~CCanMzdHc
extern "C" uint32_t destructor_CCanMzdHc_destroy_CCanMzdHc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eb08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMzdHc_destroy_CCanMzdHc_alias0(uint32_t) __asm__("_ZN9CCanMzdHcD1Ev")
        __attribute__((alias("_ZN9CCanMzdHcD2Ev")));
// 0x1b32ec: CCanMzdHc::~CCanMzdHc
extern "C" uint32_t destructor_CCanMzdHc_destroy_CCanMzdHc_variant2(uint32_t object) {
    dependency_417(object);
    release_object(object);
    return object;
}
// 0x1b3674: CCanBMW_LZ::~CCanBMW_LZ
extern "C" uint32_t destructor_CCanBMW_LZ_destroy_CCanBMW_LZ_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eb68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBMW_LZ_destroy_CCanBMW_LZ_alias0(uint32_t) __asm__("_ZN10CCanBMW_LZD1Ev")
        __attribute__((alias("_ZN10CCanBMW_LZD2Ev")));
// 0x1b3690: CCanBMW_LZ::~CCanBMW_LZ
extern "C" uint32_t destructor_CCanBMW_LZ_destroy_CCanBMW_LZ_variant2(uint32_t object) {
    dependency_8(object);
    release_object(object);
    return object;
}
// 0x1b8ac0: CCanB30T3::~CCanB30T3
extern "C" uint32_t destructor_CCanB30T3_destroy_CCanB30T3_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ef88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB30T3_destroy_CCanB30T3_alias0(uint32_t) __asm__("_ZN9CCanB30T3D1Ev")
        __attribute__((alias("_ZN9CCanB30T3D2Ev")));
// 0x1b8adc: CCanB30T3::~CCanB30T3
extern "C" uint32_t destructor_CCanB30T3_destroy_CCanB30T3_variant2(uint32_t object) {
    dependency_402(object);
    release_object(object);
    return object;
}
// 0x1b8df4: CCanKaWeiWc::~CCanKaWeiWc
extern "C" uint32_t destructor_CCanKaWeiWc_destroy_CCanKaWeiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24efe8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanKaWeiWc_destroy_CCanKaWeiWc_alias0(uint32_t) __asm__("_ZN11CCanKaWeiWcD1Ev")
        __attribute__((alias("_ZN11CCanKaWeiWcD2Ev")));
// 0x1b8e10: CCanKaWeiWc::~CCanKaWeiWc
extern "C" uint32_t destructor_CCanKaWeiWc_destroy_CCanKaWeiWc_variant2(uint32_t object) {
    dependency_98(object);
    release_object(object);
    return object;
}
// 0x1b921c: CCanHondaDARzc::~CCanHondaDARzc
extern "C" uint32_t destructor_CCanHondaDARzc_destroy_CCanHondaDARzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f048 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaDARzc_destroy_CCanHondaDARzc_alias0(uint32_t) __asm__(
    "_ZN14CCanHondaDARzcD1Ev") __attribute__((alias("_ZN14CCanHondaDARzcD2Ev")));
// 0x1b9238: CCanHondaDARzc::~CCanHondaDARzc
extern "C" uint32_t destructor_CCanHondaDARzc_destroy_CCanHondaDARzc_variant2(uint32_t object) {
    dependency_241(object);
    release_object(object);
    return object;
}
// 0x1bc2ec: CCanFordDj::~CCanFordDj
extern "C" uint32_t destructor_CCanFordDj_destroy_CCanFordDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f1c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFordDj_destroy_CCanFordDj_alias0(uint32_t) __asm__("_ZN10CCanFordDjD1Ev")
        __attribute__((alias("_ZN10CCanFordDjD2Ev")));
// 0x1bc308: CCanFordDj::~CCanFordDj
extern "C" uint32_t destructor_CCanFordDj_destroy_CCanFordDj_variant2(uint32_t object) {
    dependency_29(object);
    release_object(object);
    return object;
}
// 0x1bc86c: CCanB70_DJ::~CCanB70_DJ
extern "C" uint32_t destructor_CCanB70_DJ_destroy_CCanB70_DJ_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f228 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB70_DJ_destroy_CCanB70_DJ_alias0(uint32_t) __asm__("_ZN10CCanB70_DJD1Ev")
        __attribute__((alias("_ZN10CCanB70_DJD2Ev")));
// 0x1bc888: CCanB70_DJ::~CCanB70_DJ
extern "C" uint32_t destructor_CCanB70_DJ_destroy_CCanB70_DJ_variant2(uint32_t object) {
    dependency_6(object);
    release_object(object);
    return object;
}
// 0x1bccec: CCanTeanaOldXc::~CCanTeanaOldXc
extern "C" uint32_t destructor_CCanTeanaOldXc_destroy_CCanTeanaOldXc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f288 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTeanaOldXc_destroy_CCanTeanaOldXc_alias0(uint32_t) __asm__(
    "_ZN14CCanTeanaOldXcD1Ev") __attribute__((alias("_ZN14CCanTeanaOldXcD2Ev")));
// 0x1bcd08: CCanTeanaOldXc::~CCanTeanaOldXc
extern "C" uint32_t destructor_CCanTeanaOldXc_destroy_CCanTeanaOldXc_variant2(uint32_t object) {
    dependency_255(object);
    release_object(object);
    return object;
}
// 0x1bd2e4: CCanAudiRzc::~CCanAudiRzc
extern "C" uint32_t destructor_CCanAudiRzc_destroy_CCanAudiRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f2e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAudiRzc_destroy_CCanAudiRzc_alias0(uint32_t) __asm__("_ZN11CCanAudiRzcD1Ev")
        __attribute__((alias("_ZN11CCanAudiRzcD2Ev")));
// 0x1bd300: CCanAudiRzc::~CCanAudiRzc
extern "C" uint32_t destructor_CCanAudiRzc_destroy_CCanAudiRzc_variant2(uint32_t object) {
    dependency_63(object);
    release_object(object);
    return object;
}
// 0x1b6d30: CCanSwmRzc::~CCanSwmRzc
extern "C" uint32_t destructor_CCanSwmRzc_destroy_CCanSwmRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ee68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSwmRzc_destroy_CCanSwmRzc_alias0(uint32_t) __asm__("_ZN10CCanSwmRzcD1Ev")
        __attribute__((alias("_ZN10CCanSwmRzcD2Ev")));
// 0x1b6d4c: CCanSwmRzc::~CCanSwmRzc
extern "C" uint32_t destructor_CCanSwmRzc_destroy_CCanSwmRzc_variant2(uint32_t object) {
    dependency_51(object);
    release_object(object);
    return object;
}
// 0x1b7744: CCanPsaScrRzc::~CCanPsaScrRzc
extern "C" uint32_t destructor_CCanPsaScrRzc_destroy_CCanPsaScrRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eec8 + 2));
    dependency_107(object);
    return object;
}
extern "C" uint32_t destructor_CCanPsaScrRzc_destroy_CCanPsaScrRzc_alias0(uint32_t) __asm__(
    "_ZN13CCanPsaScrRzcD1Ev") __attribute__((alias("_ZN13CCanPsaScrRzcD2Ev")));
// 0x1b7760: CCanPsaScrRzc::~CCanPsaScrRzc
extern "C" uint32_t destructor_CCanPsaScrRzc_destroy_CCanPsaScrRzc_variant2(uint32_t object) {
    dependency_209(object);
    release_object(object);
    return object;
}
// 0x1b7fc8: CCanSubuarXp::~CCanSubuarXp
extern "C" uint32_t destructor_CCanSubuarXp_destroy_CCanSubuarXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ef28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSubuarXp_destroy_CCanSubuarXp_alias0(uint32_t) __asm__("_ZN12CCanSubuarXpD1Ev")
        __attribute__((alias("_ZN12CCanSubuarXpD2Ev")));
// 0x1b7fe4: CCanSubuarXp::~CCanSubuarXp
extern "C" uint32_t destructor_CCanSubuarXp_destroy_CCanSubuarXp_variant2(uint32_t object) {
    dependency_155(object);
    release_object(object);
    return object;
}
// 0x1bac40: CCanLandRoverZmyt::~CCanLandRoverZmyt
extern "C" uint32_t
destructor_CCanLandRoverZmyt_destroy_CCanLandRoverZmyt_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f0a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandRoverZmyt_destroy_CCanLandRoverZmyt_alias0(uint32_t) __asm__(
    "_ZN17CCanLandRoverZmytD1Ev") __attribute__((alias("_ZN17CCanLandRoverZmytD2Ev")));
// 0x1bac5c: CCanLandRoverZmyt::~CCanLandRoverZmyt
extern "C" uint32_t
destructor_CCanLandRoverZmyt_destroy_CCanLandRoverZmyt_variant2(uint32_t object) {
    dependency_334(object);
    release_object(object);
    return object;
}
// 0x1bbb64: CCanWeiChaiWc::~CCanWeiChaiWc
extern "C" uint32_t destructor_CCanWeiChaiWc_destroy_CCanWeiChaiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f108 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanWeiChaiWc_destroy_CCanWeiChaiWc_alias0(uint32_t) __asm__(
    "_ZN13CCanWeiChaiWcD1Ev") __attribute__((alias("_ZN13CCanWeiChaiWcD2Ev")));
// 0x1bbb80: CCanWeiChaiWc::~CCanWeiChaiWc
extern "C" uint32_t destructor_CCanWeiChaiWc_destroy_CCanWeiChaiWc_variant2(uint32_t object) {
    dependency_223(object);
    release_object(object);
    return object;
}
// 0x1bc0e4: CCanIsuzuXp::~CCanIsuzuXp
extern "C" uint32_t destructor_CCanIsuzuXp_destroy_CCanIsuzuXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f168 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanIsuzuXp_destroy_CCanIsuzuXp_alias0(uint32_t) __asm__("_ZN11CCanIsuzuXpD1Ev")
        __attribute__((alias("_ZN11CCanIsuzuXpD2Ev")));
// 0x1bc100: CCanIsuzuXp::~CCanIsuzuXp
extern "C" uint32_t destructor_CCanIsuzuXp_destroy_CCanIsuzuXp_variant2(uint32_t object) {
    dependency_96(object);
    release_object(object);
    return object;
}
// 0x127fe0: CCanTS::~CCanTS
extern "C" uint32_t destructor_CCanTS_destroy_CCanTS_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248a08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTS_destroy_CCanTS_alias0(uint32_t) __asm__("_ZN6CCanTSD1Ev")
    __attribute__((alias("_ZN6CCanTSD2Ev")));
// 0x127ffc: CCanTS::~CCanTS
extern "C" uint32_t destructor_CCanTS_destroy_CCanTS_variant2(uint32_t object) {
    dependency_379(object);
    release_object(object);
    return object;
}
// 0x128880: CCanFord::~CCanFord
extern "C" uint32_t destructor_CCanFord_destroy_CCanFord_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248a68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFord_destroy_CCanFord_alias0(uint32_t) __asm__("_ZN8CCanFordD1Ev")
        __attribute__((alias("_ZN8CCanFordD2Ev")));
// 0x12889c: CCanFord::~CCanFord
extern "C" uint32_t destructor_CCanFord_destroy_CCanFord_variant2(uint32_t object) {
    dependency_392(object);
    release_object(object);
    return object;
}
// 0x146030: CCanSLOutLanderOld::~CCanSLOutLanderOld
extern "C" uint32_t
destructor_CCanSLOutLanderOld_destroy_CCanSLOutLanderOld_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a058 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSLOutLanderOld_destroy_CCanSLOutLanderOld_alias0(
    uint32_t) __asm__("_ZN18CCanSLOutLanderOldD1Ev")
    __attribute__((alias("_ZN18CCanSLOutLanderOldD2Ev")));
// 0x14604c: CCanSLOutLanderOld::~CCanSLOutLanderOld
extern "C" uint32_t
destructor_CCanSLOutLanderOld_destroy_CCanSLOutLanderOld_variant2(uint32_t object) {
    dependency_353(object);
    release_object(object);
    return object;
}
// 0x146158: CCanMZD3_Cx4::~CCanMZD3_Cx4
extern "C" uint32_t destructor_CCanMZD3_Cx4_destroy_CCanMZD3_Cx4_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a0b8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMZD3_Cx4_destroy_CCanMZD3_Cx4_alias0(uint32_t) __asm__("_ZN12CCanMZD3_Cx4D1Ev")
        __attribute__((alias("_ZN12CCanMZD3_Cx4D2Ev")));
// 0x146174: CCanMZD3_Cx4::~CCanMZD3_Cx4
extern "C" uint32_t destructor_CCanMZD3_Cx4_destroy_CCanMZD3_Cx4_variant2(uint32_t object) {
    dependency_144(object);
    release_object(object);
    return object;
}
// 0x146a24: CCanDffg::~CCanDffg
extern "C" uint32_t destructor_CCanDffg_destroy_CCanDffg_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a118 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDffg_destroy_CCanDffg_alias0(uint32_t) __asm__("_ZN8CCanDffgD1Ev")
        __attribute__((alias("_ZN8CCanDffgD2Ev")));
// 0x146a40: CCanDffg::~CCanDffg
extern "C" uint32_t destructor_CCanDffg_destroy_CCanDffg_variant2(uint32_t object) {
    dependency_390(object);
    release_object(object);
    return object;
}
// 0x14769c: CCanB50_2016::~CCanB50_2016
extern "C" uint32_t destructor_CCanB50_2016_destroy_CCanB50_2016_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a178 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanB50_2016_destroy_CCanB50_2016_alias0(uint32_t) __asm__("_ZN12CCanB50_2016D1Ev")
        __attribute__((alias("_ZN12CCanB50_2016D2Ev")));
// 0x1476b8: CCanB50_2016::~CCanB50_2016
extern "C" uint32_t destructor_CCanB50_2016_destroy_CCanB50_2016_variant2(uint32_t object) {
    dependency_117(object);
    release_object(object);
    return object;
}
// 0x1bdc84: CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc
extern "C" uint32_t destructor_CCan_Iveco2_Rzc_destroy_CCan_Iveco2_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f348 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Iveco2_Rzc_destroy_CCan_Iveco2_Rzc_alias0(uint32_t) __asm__(
    "_ZN15CCan_Iveco2_RzcD1Ev") __attribute__((alias("_ZN15CCan_Iveco2_RzcD2Ev")));
// 0x1bdca0: CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc
extern "C" uint32_t destructor_CCan_Iveco2_Rzc_destroy_CCan_Iveco2_Rzc_variant2(uint32_t object) {
    dependency_304(object);
    release_object(object);
    return object;
}
// 0x1bdf58: CCanGmExcelleWc::~CCanGmExcelleWc
extern "C" uint32_t destructor_CCanGmExcelleWc_destroy_CCanGmExcelleWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f3a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanGmExcelleWc_destroy_CCanGmExcelleWc_alias0(uint32_t) __asm__(
    "_ZN15CCanGmExcelleWcD1Ev") __attribute__((alias("_ZN15CCanGmExcelleWcD2Ev")));
// 0x1bdf74: CCanGmExcelleWc::~CCanGmExcelleWc
extern "C" uint32_t destructor_CCanGmExcelleWc_destroy_CCanGmExcelleWc_variant2(uint32_t object) {
    dependency_284(object);
    release_object(object);
    return object;
}
// 0x1be3cc: CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz
extern "C" uint32_t
destructor_CCanAudiWithCd_Lz_destroy_CCanAudiWithCd_Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f408 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAudiWithCd_Lz_destroy_CCanAudiWithCd_Lz_alias0(uint32_t) __asm__(
    "_ZN17CCanAudiWithCd_LzD1Ev") __attribute__((alias("_ZN17CCanAudiWithCd_LzD2Ev")));
// 0x1be3e8: CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz
extern "C" uint32_t
destructor_CCanAudiWithCd_Lz_destroy_CCanAudiWithCd_Lz_variant2(uint32_t object) {
    dependency_323(object);
    release_object(object);
    return object;
}
// 0x1bed6c: CCanT3Fl::~CCanT3Fl
extern "C" uint32_t destructor_CCanT3Fl_destroy_CCanT3Fl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f468 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanT3Fl_destroy_CCanT3Fl_alias0(uint32_t) __asm__("_ZN8CCanT3FlD1Ev")
        __attribute__((alias("_ZN8CCanT3FlD2Ev")));
// 0x1bed88: CCanT3Fl::~CCanT3Fl
extern "C" uint32_t destructor_CCanT3Fl_destroy_CCanT3Fl_variant2(uint32_t object) {
    dependency_398(object);
    release_object(object);
    return object;
}
// 0x1bf5dc: CCanGmEnclaveWc::~CCanGmEnclaveWc
extern "C" uint32_t destructor_CCanGmEnclaveWc_destroy_CCanGmEnclaveWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f4c8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanGmEnclaveWc_destroy_CCanGmEnclaveWc_alias0(uint32_t) __asm__(
    "_ZN15CCanGmEnclaveWcD1Ev") __attribute__((alias("_ZN15CCanGmEnclaveWcD2Ev")));
// 0x1bf5f8: CCanGmEnclaveWc::~CCanGmEnclaveWc
extern "C" uint32_t destructor_CCanGmEnclaveWc_destroy_CCanGmEnclaveWc_variant2(uint32_t object) {
    dependency_283(object);
    release_object(object);
    return object;
}
// 0x1c0014: CCanCheryTiggoXp::~CCanCheryTiggoXp
extern "C" uint32_t destructor_CCanCheryTiggoXp_destroy_CCanCheryTiggoXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f528 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCheryTiggoXp_destroy_CCanCheryTiggoXp_alias0(uint32_t) __asm__(
    "_ZN16CCanCheryTiggoXpD1Ev") __attribute__((alias("_ZN16CCanCheryTiggoXpD2Ev")));
// 0x1c0030: CCanCheryTiggoXp::~CCanCheryTiggoXp
extern "C" uint32_t destructor_CCanCheryTiggoXp_destroy_CCanCheryTiggoXp_variant2(uint32_t object) {
    dependency_307(object);
    release_object(object);
    return object;
}
// 0x1c0638: CCanCrownhWc::~CCanCrownhWc
extern "C" uint32_t destructor_CCanCrownhWc_destroy_CCanCrownhWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f588 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCrownhWc_destroy_CCanCrownhWc_alias0(uint32_t) __asm__("_ZN12CCanCrownhWcD1Ev")
        __attribute__((alias("_ZN12CCanCrownhWcD2Ev")));
// 0x1c0654: CCanCrownhWc::~CCanCrownhWc
extern "C" uint32_t destructor_CCanCrownhWc_destroy_CCanCrownhWc_variant2(uint32_t object) {
    dependency_129(object);
    release_object(object);
    return object;
}
// 0x1c0c9c: CCanAudiWithCdXbs::~CCanAudiWithCdXbs
extern "C" uint32_t
destructor_CCanAudiWithCdXbs_destroy_CCanAudiWithCdXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f5e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAudiWithCdXbs_destroy_CCanAudiWithCdXbs_alias0(uint32_t) __asm__(
    "_ZN17CCanAudiWithCdXbsD1Ev") __attribute__((alias("_ZN17CCanAudiWithCdXbsD2Ev")));
// 0x1c0cb8: CCanAudiWithCdXbs::~CCanAudiWithCdXbs
extern "C" uint32_t
destructor_CCanAudiWithCdXbs_destroy_CCanAudiWithCdXbs_variant2(uint32_t object) {
    dependency_322(object);
    release_object(object);
    return object;
}
// 0x1c191c: CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc
extern "C" uint32_t
destructor_CCanMitSubishiOutLanderWc_destroy_CCanMitSubishiOutLanderWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f648 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanMitSubishiOutLanderWc_destroy_CCanMitSubishiOutLanderWc_alias0(
    uint32_t) __asm__("_ZN25CCanMitSubishiOutLanderWcD1Ev")
    __attribute__((alias("_ZN25CCanMitSubishiOutLanderWcD2Ev")));
// 0x1c1938: CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc
extern "C" uint32_t
destructor_CCanMitSubishiOutLanderWc_destroy_CCanMitSubishiOutLanderWc_variant2(uint32_t object) {
    dependency_373(object);
    release_object(object);
    return object;
}
// 0x1c22e0: CCanVolvoRzc::~CCanVolvoRzc
extern "C" uint32_t destructor_CCanVolvoRzc_destroy_CCanVolvoRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f6a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVolvoRzc_destroy_CCanVolvoRzc_alias0(uint32_t) __asm__("_ZN12CCanVolvoRzcD1Ev")
        __attribute__((alias("_ZN12CCanVolvoRzcD2Ev")));
// 0x1c22fc: CCanVolvoRzc::~CCanVolvoRzc
extern "C" uint32_t destructor_CCanVolvoRzc_destroy_CCanVolvoRzc_variant2(uint32_t object) {
    dependency_167(object);
    release_object(object);
    return object;
}
// 0x1c5dcc: CCanOpelAntaraOd::~CCanOpelAntaraOd
extern "C" uint32_t destructor_CCanOpelAntaraOd_destroy_CCanOpelAntaraOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fa08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanOpelAntaraOd_destroy_CCanOpelAntaraOd_alias0(uint32_t) __asm__(
    "_ZN16CCanOpelAntaraOdD1Ev") __attribute__((alias("_ZN16CCanOpelAntaraOdD2Ev")));
// 0x1c5de8: CCanOpelAntaraOd::~CCanOpelAntaraOd
extern "C" uint32_t destructor_CCanOpelAntaraOd_destroy_CCanOpelAntaraOd_variant2(uint32_t object) {
    dependency_316(object);
    release_object(object);
    return object;
}
// 0x1c6288: CCanAcuraOd::~CCanAcuraOd
extern "C" uint32_t destructor_CCanAcuraOd_destroy_CCanAcuraOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fa68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAcuraOd_destroy_CCanAcuraOd_alias0(uint32_t) __asm__("_ZN11CCanAcuraOdD1Ev")
        __attribute__((alias("_ZN11CCanAcuraOdD2Ev")));
// 0x1c62a4: CCanAcuraOd::~CCanAcuraOd
extern "C" uint32_t destructor_CCanAcuraOd_destroy_CCanAcuraOd_variant2(uint32_t object) {
    dependency_61(object);
    release_object(object);
    return object;
}
// 0x1c65fc: CCanSaicAllWc::~CCanSaicAllWc
extern "C" uint32_t destructor_CCanSaicAllWc_destroy_CCanSaicAllWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fac8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanSaicAllWc_destroy_CCanSaicAllWc_alias0(uint32_t) __asm__(
    "_ZN13CCanSaicAllWcD1Ev") __attribute__((alias("_ZN13CCanSaicAllWcD2Ev")));
// 0x1c6618: CCanSaicAllWc::~CCanSaicAllWc
extern "C" uint32_t destructor_CCanSaicAllWc_destroy_CCanSaicAllWc_variant2(uint32_t object) {
    dependency_211(object);
    release_object(object);
    return object;
}
// 0x1c72c4: CCanMzdTs::~CCanMzdTs
extern "C" uint32_t destructor_CCanMzdTs_destroy_CCanMzdTs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fb28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMzdTs_destroy_CCanMzdTs_alias0(uint32_t) __asm__("_ZN9CCanMzdTsD1Ev")
        __attribute__((alias("_ZN9CCanMzdTsD2Ev")));
// 0x1c72e0: CCanMzdTs::~CCanMzdTs
extern "C" uint32_t destructor_CCanMzdTs_destroy_CCanMzdTs_variant2(uint32_t object) {
    dependency_418(object);
    release_object(object);
    return object;
}
// 0x1c292c: CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu
extern "C" uint32_t
destructor_CCanRenaulKoleosBaogu_destroy_CCanRenaulKoleosBaogu_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f708 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanRenaulKoleosBaogu_destroy_CCanRenaulKoleosBaogu_alias0(
    uint32_t) __asm__("_ZN21CCanRenaulKoleosBaoguD1Ev")
    __attribute__((alias("_ZN21CCanRenaulKoleosBaoguD2Ev")));
// 0x1c2948: CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu
extern "C" uint32_t
destructor_CCanRenaulKoleosBaogu_destroy_CCanRenaulKoleosBaogu_variant2(uint32_t object) {
    dependency_368(object);
    release_object(object);
    return object;
}
// 0x1c3304: CCanTaTaLz::~CCanTaTaLz
extern "C" uint32_t destructor_CCanTaTaLz_destroy_CCanTaTaLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f768 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanTaTaLz_destroy_CCanTaTaLz_alias0(uint32_t) __asm__("_ZN10CCanTaTaLzD1Ev")
        __attribute__((alias("_ZN10CCanTaTaLzD2Ev")));
// 0x1c3320: CCanTaTaLz::~CCanTaTaLz
extern "C" uint32_t destructor_CCanTaTaLz_destroy_CCanTaTaLz_variant2(uint32_t object) {
    dependency_52(object);
    release_object(object);
    return object;
}
// 0x1c396c: CCanHmmerOd::~CCanHmmerOd
extern "C" uint32_t destructor_CCanHmmerOd_destroy_CCanHmmerOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f7c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanHmmerOd_destroy_CCanHmmerOd_alias0(uint32_t) __asm__("_ZN11CCanHmmerOdD1Ev")
        __attribute__((alias("_ZN11CCanHmmerOdD2Ev")));
// 0x1c3988: CCanHmmerOd::~CCanHmmerOd
extern "C" uint32_t destructor_CCanHmmerOd_destroy_CCanHmmerOd_variant2(uint32_t object) {
    dependency_91(object);
    release_object(object);
    return object;
}
// 0x1c3ab8: CCanBmwRzc::~CCanBmwRzc
extern "C" uint32_t destructor_CCanBmwRzc_destroy_CCanBmwRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f828 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBmwRzc_destroy_CCanBmwRzc_alias0(uint32_t) __asm__("_ZN10CCanBmwRzcD1Ev")
        __attribute__((alias("_ZN10CCanBmwRzcD2Ev")));
// 0x1c3ad4: CCanBmwRzc::~CCanBmwRzc
extern "C" uint32_t destructor_CCanBmwRzc_destroy_CCanBmwRzc_variant2(uint32_t object) {
    dependency_16(object);
    release_object(object);
    return object;
}
// 0x1c4584: CCanMjbFl::~CCanMjbFl
extern "C" uint32_t destructor_CCanMjbFl_destroy_CCanMjbFl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f888 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanMjbFl_destroy_CCanMjbFl_alias0(uint32_t) __asm__("_ZN9CCanMjbFlD1Ev")
        __attribute__((alias("_ZN9CCanMjbFlD2Ev")));
// 0x1c45a0: CCanMjbFl::~CCanMjbFl
extern "C" uint32_t destructor_CCanMjbFl_destroy_CCanMjbFl_variant2(uint32_t object) {
    dependency_416(object);
    release_object(object);
    return object;
}
// 0x1c4610: CCanInfinitiWc::~CCanInfinitiWc
extern "C" uint32_t destructor_CCanInfinitiWc_destroy_CCanInfinitiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f8e8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanInfinitiWc_destroy_CCanInfinitiWc_alias0(uint32_t) __asm__(
    "_ZN14CCanInfinitiWcD1Ev") __attribute__((alias("_ZN14CCanInfinitiWcD2Ev")));
// 0x1c462c: CCanInfinitiWc::~CCanInfinitiWc
extern "C" uint32_t destructor_CCanInfinitiWc_destroy_CCanInfinitiWc_variant2(uint32_t object) {
    dependency_243(object);
    release_object(object);
    return object;
}
// 0x1c50b8: CCanSubuarRzc::~CCanSubuarRzc
extern "C" uint32_t destructor_CCanSubuarRzc_destroy_CCanSubuarRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f948 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSubuarRzc_destroy_CCanSubuarRzc_alias0(uint32_t) __asm__(
    "_ZN13CCanSubuarRzcD1Ev") __attribute__((alias("_ZN13CCanSubuarRzcD2Ev")));
// 0x1c50d4: CCanSubuarRzc::~CCanSubuarRzc
extern "C" uint32_t destructor_CCanSubuarRzc_destroy_CCanSubuarRzc_variant2(uint32_t object) {
    dependency_214(object);
    release_object(object);
    return object;
}
// 0x1c5c20: CCan_Iveco_Xbs::~CCan_Iveco_Xbs
extern "C" uint32_t destructor_CCan_Iveco_Xbs_destroy_CCan_Iveco_Xbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f9a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Iveco_Xbs_destroy_CCan_Iveco_Xbs_alias0(uint32_t) __asm__(
    "_ZN14CCan_Iveco_XbsD1Ev") __attribute__((alias("_ZN14CCan_Iveco_XbsD2Ev")));
// 0x1c5c3c: CCan_Iveco_Xbs::~CCan_Iveco_Xbs
extern "C" uint32_t destructor_CCan_Iveco_Xbs_destroy_CCan_Iveco_Xbs_variant2(uint32_t object) {
    dependency_266(object);
    release_object(object);
    return object;
}
// 0x1c78dc: CCanSuzukiOd::~CCanSuzukiOd
extern "C" uint32_t destructor_CCanSuzukiOd_destroy_CCanSuzukiOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fb88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSuzukiOd_destroy_CCanSuzukiOd_alias0(uint32_t) __asm__("_ZN12CCanSuzukiOdD1Ev")
        __attribute__((alias("_ZN12CCanSuzukiOdD2Ev")));
// 0x1c78f8: CCanSuzukiOd::~CCanSuzukiOd
extern "C" uint32_t destructor_CCanSuzukiOd_destroy_CCanSuzukiOd_variant2(uint32_t object) {
    dependency_156(object);
    release_object(object);
    return object;
}
// 0x1c7a98: CCanTeanaOld5Xc::~CCanTeanaOld5Xc
extern "C" uint32_t destructor_CCanTeanaOld5Xc_destroy_CCanTeanaOld5Xc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fbe8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanTeanaOld5Xc_destroy_CCanTeanaOld5Xc_alias0(uint32_t) __asm__(
    "_ZN15CCanTeanaOld5XcD1Ev") __attribute__((alias("_ZN15CCanTeanaOld5XcD2Ev")));
// 0x1c7ab4: CCanTeanaOld5Xc::~CCanTeanaOld5Xc
extern "C" uint32_t destructor_CCanTeanaOld5Xc_destroy_CCanTeanaOld5Xc_variant2(uint32_t object) {
    dependency_300(object);
    release_object(object);
    return object;
}
// 0x1c816c: CCanChryslerCnbt::~CCanChryslerCnbt
extern "C" uint32_t destructor_CCanChryslerCnbt_destroy_CCanChryslerCnbt_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fc48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanChryslerCnbt_destroy_CCanChryslerCnbt_alias0(uint32_t) __asm__(
    "_ZN16CCanChryslerCnbtD1Ev") __attribute__((alias("_ZN16CCanChryslerCnbtD2Ev")));
// 0x1c8188: CCanChryslerCnbt::~CCanChryslerCnbt
extern "C" uint32_t destructor_CCanChryslerCnbt_destroy_CCanChryslerCnbt_variant2(uint32_t object) {
    dependency_308(object);
    release_object(object);
    return object;
}
// 0x1c8a0c: CCanFordXc::~CCanFordXc
extern "C" uint32_t destructor_CCanFordXc_destroy_CCanFordXc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fca8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFordXc_destroy_CCanFordXc_alias0(uint32_t) __asm__("_ZN10CCanFordXcD1Ev")
        __attribute__((alias("_ZN10CCanFordXcD2Ev")));
// 0x1c8a28: CCanFordXc::~CCanFordXc
extern "C" uint32_t destructor_CCanFordXc_destroy_CCanFordXc_variant2(uint32_t object) {
    dependency_31(object);
    release_object(object);
    return object;
}
// 0x1cc5e4: CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc
extern "C" uint32_t
destructor_CCanFordEdgeExplorerWc_destroy_CCanFordEdgeExplorerWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ffa8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordEdgeExplorerWc_destroy_CCanFordEdgeExplorerWc_alias0(
    uint32_t) __asm__("_ZN22CCanFordEdgeExplorerWcD1Ev")
    __attribute__((alias("_ZN22CCanFordEdgeExplorerWcD2Ev")));
// 0x1cc600: CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc
extern "C" uint32_t
destructor_CCanFordEdgeExplorerWc_destroy_CCanFordEdgeExplorerWc_variant2(uint32_t object) {
    dependency_371(object);
    release_object(object);
    return object;
}
// 0x1ccadc: CCanToyotaXfy::~CCanToyotaXfy
extern "C" uint32_t destructor_CCanToyotaXfy_destroy_CCanToyotaXfy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250008 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaXfy_destroy_CCanToyotaXfy_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaXfyD1Ev") __attribute__((alias("_ZN13CCanToyotaXfyD2Ev")));
// 0x1ccaf8: CCanToyotaXfy::~CCanToyotaXfy
extern "C" uint32_t destructor_CCanToyotaXfy_destroy_CCanToyotaXfy_variant2(uint32_t object) {
    dependency_221(object);
    release_object(object);
    return object;
}
// 0x1cd6a4: CCanLuxgen_Rzc::~CCanLuxgen_Rzc
extern "C" uint32_t destructor_CCanLuxgen_Rzc_destroy_CCanLuxgen_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250068 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLuxgen_Rzc_destroy_CCanLuxgen_Rzc_alias0(uint32_t) __asm__(
    "_ZN14CCanLuxgen_RzcD1Ev") __attribute__((alias("_ZN14CCanLuxgen_RzcD2Ev")));
// 0x1cd6c0: CCanLuxgen_Rzc::~CCanLuxgen_Rzc
extern "C" uint32_t destructor_CCanLuxgen_Rzc_destroy_CCanLuxgen_Rzc_variant2(uint32_t object) {
    dependency_246(object);
    release_object(object);
    return object;
}
// 0x1cd9a8: CCanBmwE39E46Xp::~CCanBmwE39E46Xp
extern "C" uint32_t destructor_CCanBmwE39E46Xp_destroy_CCanBmwE39E46Xp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2500c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBmwE39E46Xp_destroy_CCanBmwE39E46Xp_alias0(uint32_t) __asm__(
    "_ZN15CCanBmwE39E46XpD1Ev") __attribute__((alias("_ZN15CCanBmwE39E46XpD2Ev")));
// 0x1cd9c4: CCanBmwE39E46Xp::~CCanBmwE39E46Xp
extern "C" uint32_t destructor_CCanBmwE39E46Xp_destroy_CCanBmwE39E46Xp_variant2(uint32_t object) {
    dependency_273(object);
    release_object(object);
    return object;
}
// 0x1cda98: CCanBenzVitoKx::~CCanBenzVitoKx
extern "C" uint32_t destructor_CCanBenzVitoKx_destroy_CCanBenzVitoKx_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250128 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzVitoKx_destroy_CCanBenzVitoKx_alias0(uint32_t) __asm__(
    "_ZN14CCanBenzVitoKxD1Ev") __attribute__((alias("_ZN14CCanBenzVitoKxD2Ev")));
// 0x1cdab4: CCanBenzVitoKx::~CCanBenzVitoKx
extern "C" uint32_t destructor_CCanBenzVitoKx_destroy_CCanBenzVitoKx_variant2(uint32_t object) {
    dependency_231(object);
    release_object(object);
    return object;
}
// 0x1c97ac: CCan_SGMW_Rzc::~CCan_SGMW_Rzc
extern "C" uint32_t destructor_CCan_SGMW_Rzc_destroy_CCan_SGMW_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fd08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_SGMW_Rzc_destroy_CCan_SGMW_Rzc_alias0(uint32_t) __asm__(
    "_ZN13CCan_SGMW_RzcD1Ev") __attribute__((alias("_ZN13CCan_SGMW_RzcD2Ev")));
// 0x1c97c8: CCan_SGMW_Rzc::~CCan_SGMW_Rzc
extern "C" uint32_t destructor_CCan_SGMW_Rzc_destroy_CCan_SGMW_Rzc_variant2(uint32_t object) {
    dependency_226(object);
    release_object(object);
    return object;
}
// 0x1c98b4: CCanVolvoOd::~CCanVolvoOd
extern "C" uint32_t destructor_CCanVolvoOd_destroy_CCanVolvoOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fd68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVolvoOd_destroy_CCanVolvoOd_alias0(uint32_t) __asm__("_ZN11CCanVolvoOdD1Ev")
        __attribute__((alias("_ZN11CCanVolvoOdD2Ev")));
// 0x1c98d0: CCanVolvoOd::~CCanVolvoOd
extern "C" uint32_t destructor_CCanVolvoOd_destroy_CCanVolvoOd_variant2(uint32_t object) {
    dependency_110(object);
    release_object(object);
    return object;
}
// 0x1c9e54: CCanNeZaFl::~CCanNeZaFl
extern "C" uint32_t destructor_CCanNeZaFl_destroy_CCanNeZaFl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fdc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanNeZaFl_destroy_CCanNeZaFl_alias0(uint32_t) __asm__("_ZN10CCanNeZaFlD1Ev")
        __attribute__((alias("_ZN10CCanNeZaFlD2Ev")));
// 0x1c9e70: CCanNeZaFl::~CCanNeZaFl
extern "C" uint32_t destructor_CCanNeZaFl_destroy_CCanNeZaFl_variant2(uint32_t object) {
    dependency_38(object);
    release_object(object);
    return object;
}
// 0x1ce1e4: CCanPorsCheDj::~CCanPorsCheDj
extern "C" uint32_t destructor_CCanPorsCheDj_destroy_CCanPorsCheDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250188 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPorsCheDj_destroy_CCanPorsCheDj_alias0(uint32_t) __asm__(
    "_ZN13CCanPorsCheDjD1Ev") __attribute__((alias("_ZN13CCanPorsCheDjD2Ev")));
// 0x1ce200: CCanPorsCheDj::~CCanPorsCheDj
extern "C" uint32_t destructor_CCanPorsCheDj_destroy_CCanPorsCheDj_variant2(uint32_t object) {
    dependency_206(object);
    release_object(object);
    return object;
}
// 0x1ce714: CCanVolvoWc::~CCanVolvoWc
extern "C" uint32_t destructor_CCanVolvoWc_destroy_CCanVolvoWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2501e8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanVolvoWc_destroy_CCanVolvoWc_alias0(uint32_t) __asm__("_ZN11CCanVolvoWcD1Ev")
        __attribute__((alias("_ZN11CCanVolvoWcD2Ev")));
// 0x1ce730: CCanVolvoWc::~CCanVolvoWc
extern "C" uint32_t destructor_CCanVolvoWc_destroy_CCanVolvoWc_variant2(uint32_t object) {
    dependency_111(object);
    release_object(object);
    return object;
}
// 0x1ce9b4: CCanNissanBnr::~CCanNissanBnr
extern "C" uint32_t destructor_CCanNissanBnr_destroy_CCanNissanBnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250248 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanBnr_destroy_CCanNissanBnr_alias0(uint32_t) __asm__(
    "_ZN13CCanNissanBnrD1Ev") __attribute__((alias("_ZN13CCanNissanBnrD2Ev")));
// 0x1ce9d0: CCanNissanBnr::~CCanNissanBnr
extern "C" uint32_t destructor_CCanNissanBnr_destroy_CCanNissanBnr_variant2(uint32_t object) {
    dependency_199(object);
    release_object(object);
    return object;
}
// 0x1cf45c: CCanBenzLht::~CCanBenzLht
extern "C" uint32_t destructor_CCanBenzLht_destroy_CCanBenzLht_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2502a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBenzLht_destroy_CCanBenzLht_alias0(uint32_t) __asm__("_ZN11CCanBenzLhtD1Ev")
        __attribute__((alias("_ZN11CCanBenzLhtD2Ev")));
// 0x1cf478: CCanBenzLht::~CCanBenzLht
extern "C" uint32_t destructor_CCanBenzLht_destroy_CCanBenzLht_variant2(uint32_t object) {
    dependency_68(object);
    release_object(object);
    return object;
}
// 0x1caa68: CCanBmwE39Od::~CCanBmwE39Od
extern "C" uint32_t destructor_CCanBmwE39Od_destroy_CCanBmwE39Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fe28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBmwE39Od_destroy_CCanBmwE39Od_alias0(uint32_t) __asm__("_ZN12CCanBmwE39OdD1Ev")
        __attribute__((alias("_ZN12CCanBmwE39OdD2Ev")));
// 0x1caa84: CCanBmwE39Od::~CCanBmwE39Od
extern "C" uint32_t destructor_CCanBmwE39Od_destroy_CCanBmwE39Od_variant2(uint32_t object) {
    dependency_123(object);
    release_object(object);
    return object;
}
// 0x1cab88: CCanNissanQuestOd::~CCanNissanQuestOd
extern "C" uint32_t
destructor_CCanNissanQuestOd_destroy_CCanNissanQuestOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fe88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanQuestOd_destroy_CCanNissanQuestOd_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanQuestOdD1Ev") __attribute__((alias("_ZN17CCanNissanQuestOdD2Ev")));
// 0x1caba4: CCanNissanQuestOd::~CCanNissanQuestOd
extern "C" uint32_t
destructor_CCanNissanQuestOd_destroy_CCanNissanQuestOd_variant2(uint32_t object) {
    dependency_338(object);
    release_object(object);
    return object;
}
// 0x1cb0b4: CCanLexushLz::~CCanLexushLz
extern "C" uint32_t destructor_CCanLexushLz_destroy_CCanLexushLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fee8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLexushLz_destroy_CCanLexushLz_alias0(uint32_t) __asm__("_ZN12CCanLexushLzD1Ev")
        __attribute__((alias("_ZN12CCanLexushLzD2Ev")));
// 0x1cb0d0: CCanLexushLz::~CCanLexushLz
extern "C" uint32_t destructor_CCanLexushLz_destroy_CCanLexushLz_variant2(uint32_t object) {
    dependency_140(object);
    release_object(object);
    return object;
}
// 0x1cbf00: CCanOpelWc::~CCanOpelWc
extern "C" uint32_t destructor_CCanOpelWc_destroy_CCanOpelWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ff48 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanOpelWc_destroy_CCanOpelWc_alias0(uint32_t) __asm__("_ZN10CCanOpelWcD1Ev")
        __attribute__((alias("_ZN10CCanOpelWcD2Ev")));
// 0x1cbf1c: CCanOpelWc::~CCanOpelWc
extern "C" uint32_t destructor_CCanOpelWc_destroy_CCanOpelWc_variant2(uint32_t object) {
    dependency_41(object);
    release_object(object);
    return object;
}
// 0x1d1470: CCanNissanInfinitiLz::~CCanNissanInfinitiLz
extern "C" uint32_t
destructor_CCanNissanInfinitiLz_destroy_CCanNissanInfinitiLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250428 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanInfinitiLz_destroy_CCanNissanInfinitiLz_alias0(
    uint32_t) __asm__("_ZN20CCanNissanInfinitiLzD1Ev")
    __attribute__((alias("_ZN20CCanNissanInfinitiLzD2Ev")));
// 0x1d148c: CCanNissanInfinitiLz::~CCanNissanInfinitiLz
extern "C" uint32_t
destructor_CCanNissanInfinitiLz_destroy_CCanNissanInfinitiLz_variant2(uint32_t object) {
    dependency_364(object);
    release_object(object);
    return object;
}
// 0x1d1980: CCanWingle6_Od::~CCanWingle6_Od
extern "C" uint32_t destructor_CCanWingle6_Od_destroy_CCanWingle6_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250488 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanWingle6_Od_destroy_CCanWingle6_Od_alias0(uint32_t) __asm__(
    "_ZN14CCanWingle6_OdD1Ev") __attribute__((alias("_ZN14CCanWingle6_OdD2Ev")));
// 0x1d199c: CCanWingle6_Od::~CCanWingle6_Od
extern "C" uint32_t destructor_CCanWingle6_Od_destroy_CCanWingle6_Od_variant2(uint32_t object) {
    dependency_261(object);
    release_object(object);
    return object;
}
// 0x1d1f30: CCanFreemontXc::~CCanFreemontXc
extern "C" uint32_t destructor_CCanFreemontXc_destroy_CCanFreemontXc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2504e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFreemontXc_destroy_CCanFreemontXc_alias0(uint32_t) __asm__(
    "_ZN14CCanFreemontXcD1Ev") __attribute__((alias("_ZN14CCanFreemontXcD2Ev")));
// 0x1d1f4c: CCanFreemontXc::~CCanFreemontXc
extern "C" uint32_t destructor_CCanFreemontXc_destroy_CCanFreemontXc_variant2(uint32_t object) {
    dependency_237(object);
    release_object(object);
    return object;
}
// 0x1d2824: CCanSAABWc::~CCanSAABWc
extern "C" uint32_t destructor_CCanSAABWc_destroy_CCanSAABWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250548 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSAABWc_destroy_CCanSAABWc_alias0(uint32_t) __asm__("_ZN10CCanSAABWcD1Ev")
        __attribute__((alias("_ZN10CCanSAABWcD2Ev")));
// 0x1d2840: CCanSAABWc::~CCanSAABWc
extern "C" uint32_t destructor_CCanSAABWc_destroy_CCanSAABWc_variant2(uint32_t object) {
    dependency_46(object);
    release_object(object);
    return object;
}
// 0x1cfce8: CCanOpelAntaraLz::~CCanOpelAntaraLz
extern "C" uint32_t destructor_CCanOpelAntaraLz_destroy_CCanOpelAntaraLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250308 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanOpelAntaraLz_destroy_CCanOpelAntaraLz_alias0(uint32_t) __asm__(
    "_ZN16CCanOpelAntaraLzD1Ev") __attribute__((alias("_ZN16CCanOpelAntaraLzD2Ev")));
// 0x1cfd04: CCanOpelAntaraLz::~CCanOpelAntaraLz
extern "C" uint32_t destructor_CCanOpelAntaraLz_destroy_CCanOpelAntaraLz_variant2(uint32_t object) {
    dependency_315(object);
    release_object(object);
    return object;
}
// 0x1d038c: CCanLexusBnr::~CCanLexusBnr
extern "C" uint32_t destructor_CCanLexusBnr_destroy_CCanLexusBnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250368 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanLexusBnr_destroy_CCanLexusBnr_alias0(uint32_t) __asm__("_ZN12CCanLexusBnrD1Ev")
        __attribute__((alias("_ZN12CCanLexusBnrD2Ev")));
// 0x1d03a8: CCanLexusBnr::~CCanLexusBnr
extern "C" uint32_t destructor_CCanLexusBnr_destroy_CCanLexusBnr_variant2(uint32_t object) {
    dependency_139(object);
    release_object(object);
    return object;
}
// 0x1d0cb0: CCanLandRover_Lz::~CCanLandRover_Lz
extern "C" uint32_t destructor_CCanLandRover_Lz_destroy_CCanLandRover_Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2503c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandRover_Lz_destroy_CCanLandRover_Lz_alias0(uint32_t) __asm__(
    "_ZN16CCanLandRover_LzD1Ev") __attribute__((alias("_ZN16CCanLandRover_LzD2Ev")));
// 0x1d0ccc: CCanLandRover_Lz::~CCanLandRover_Lz
extern "C" uint32_t destructor_CCanLandRover_Lz_destroy_CCanLandRover_Lz_variant2(uint32_t object) {
    dependency_312(object);
    release_object(object);
    return object;
}
// 0x1d477c: CCanSubuarLz::~CCanSubuarLz
extern "C" uint32_t destructor_CCanSubuarLz_destroy_CCanSubuarLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2506c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSubuarLz_destroy_CCanSubuarLz_alias0(uint32_t) __asm__("_ZN12CCanSubuarLzD1Ev")
        __attribute__((alias("_ZN12CCanSubuarLzD2Ev")));
// 0x1d4798: CCanSubuarLz::~CCanSubuarLz
extern "C" uint32_t destructor_CCanSubuarLz_destroy_CCanSubuarLz_variant2(uint32_t object) {
    dependency_153(object);
    release_object(object);
    return object;
}
// 0x1d4e8c: CCanUazWc::~CCanUazWc
extern "C" uint32_t destructor_CCanUazWc_destroy_CCanUazWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250728 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanUazWc_destroy_CCanUazWc_alias0(uint32_t) __asm__("_ZN9CCanUazWcD1Ev")
        __attribute__((alias("_ZN9CCanUazWcD2Ev")));
// 0x1d4ea8: CCanUazWc::~CCanUazWc
extern "C" uint32_t destructor_CCanUazWc_destroy_CCanUazWc_variant2(uint32_t object) {
    dependency_427(object);
    release_object(object);
    return object;
}
// 0x1d55dc: CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd
extern "C" uint32_t
destructor_CCanCadillacEscaladeOd_destroy_CCanCadillacEscaladeOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250788 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCadillacEscaladeOd_destroy_CCanCadillacEscaladeOd_alias0(
    uint32_t) __asm__("_ZN22CCanCadillacEscaladeOdD1Ev")
    __attribute__((alias("_ZN22CCanCadillacEscaladeOdD2Ev")));
// 0x1d55f8: CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd
extern "C" uint32_t
destructor_CCanCadillacEscaladeOd_destroy_CCanCadillacEscaladeOd_variant2(uint32_t object) {
    dependency_370(object);
    release_object(object);
    return object;
}
// 0x1d5ba0: CCan_CCPoer_Lz::~CCan_CCPoer_Lz
extern "C" uint32_t destructor_CCan_CCPoer_Lz_destroy_CCan_CCPoer_Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2507e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_CCPoer_Lz_destroy_CCan_CCPoer_Lz_alias0(uint32_t) __asm__(
    "_ZN14CCan_CCPoer_LzD1Ev") __attribute__((alias("_ZN14CCan_CCPoer_LzD2Ev")));
// 0x1d5bbc: CCan_CCPoer_Lz::~CCan_CCPoer_Lz
extern "C" uint32_t destructor_CCan_CCPoer_Lz_destroy_CCan_CCPoer_Lz_variant2(uint32_t object) {
    dependency_263(object);
    release_object(object);
    return object;
}
// 0x1d6084: CCanSkyWorthRzc::~CCanSkyWorthRzc
extern "C" uint32_t destructor_CCanSkyWorthRzc_destroy_CCanSkyWorthRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250848 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSkyWorthRzc_destroy_CCanSkyWorthRzc_alias0(uint32_t) __asm__(
    "_ZN15CCanSkyWorthRzcD1Ev") __attribute__((alias("_ZN15CCanSkyWorthRzcD2Ev")));
// 0x1d60a0: CCanSkyWorthRzc::~CCanSkyWorthRzc
extern "C" uint32_t destructor_CCanSkyWorthRzc_destroy_CCanSkyWorthRzc_variant2(uint32_t object) {
    dependency_299(object);
    release_object(object);
    return object;
}
// 0x1d68f0: CCanBmwMiniOd::~CCanBmwMiniOd
extern "C" uint32_t destructor_CCanBmwMiniOd_destroy_CCanBmwMiniOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2508a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBmwMiniOd_destroy_CCanBmwMiniOd_alias0(uint32_t) __asm__(
    "_ZN13CCanBmwMiniOdD1Ev") __attribute__((alias("_ZN13CCanBmwMiniOdD2Ev")));
// 0x1d690c: CCanBmwMiniOd::~CCanBmwMiniOd
extern "C" uint32_t destructor_CCanBmwMiniOd_destroy_CCanBmwMiniOd_variant2(uint32_t object) {
    dependency_183(object);
    release_object(object);
    return object;
}
// 0x1d7034: CCanSsangYongRzc::~CCanSsangYongRzc
extern "C" uint32_t destructor_CCanSsangYongRzc_destroy_CCanSsangYongRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250908 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSsangYongRzc_destroy_CCanSsangYongRzc_alias0(uint32_t) __asm__(
    "_ZN16CCanSsangYongRzcD1Ev") __attribute__((alias("_ZN16CCanSsangYongRzcD2Ev")));
// 0x1d7050: CCanSsangYongRzc::~CCanSsangYongRzc
extern "C" uint32_t destructor_CCanSsangYongRzc_destroy_CCanSsangYongRzc_variant2(uint32_t object) {
    dependency_319(object);
    release_object(object);
    return object;
}
// 0x1d71e8: CCanJiMaiFl::~CCanJiMaiFl
extern "C" uint32_t destructor_CCanJiMaiFl_destroy_CCanJiMaiFl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250968 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanJiMaiFl_destroy_CCanJiMaiFl_alias0(uint32_t) __asm__("_ZN11CCanJiMaiFlD1Ev")
        __attribute__((alias("_ZN11CCanJiMaiFlD2Ev")));
// 0x1d7204: CCanJiMaiFl::~CCanJiMaiFl
extern "C" uint32_t destructor_CCanJiMaiFl_destroy_CCanJiMaiFl_variant2(uint32_t object) {
    dependency_97(object);
    release_object(object);
    return object;
}
// 0x1d2a48: CCanBwmMiniLz::~CCanBwmMiniLz
extern "C" uint32_t destructor_CCanBwmMiniLz_destroy_CCanBwmMiniLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2505a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBwmMiniLz_destroy_CCanBwmMiniLz_alias0(uint32_t) __asm__(
    "_ZN13CCanBwmMiniLzD1Ev") __attribute__((alias("_ZN13CCanBwmMiniLzD2Ev")));
// 0x1d2a64: CCanBwmMiniLz::~CCanBwmMiniLz
extern "C" uint32_t destructor_CCanBwmMiniLz_destroy_CCanBwmMiniLz_variant2(uint32_t object) {
    dependency_185(object);
    release_object(object);
    return object;
}
// 0x1d310c: CCanToyotaXc::~CCanToyotaXc
extern "C" uint32_t destructor_CCanToyotaXc_destroy_CCanToyotaXc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250608 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyotaXc_destroy_CCanToyotaXc_alias0(uint32_t) __asm__("_ZN12CCanToyotaXcD1Ev")
        __attribute__((alias("_ZN12CCanToyotaXcD2Ev")));
// 0x1d3128: CCanToyotaXc::~CCanToyotaXc
extern "C" uint32_t destructor_CCanToyotaXc_destroy_CCanToyotaXc_variant2(uint32_t object) {
    dependency_162(object);
    release_object(object);
    return object;
}
// 0x1d3fb0: CCanJaguarLz::~CCanJaguarLz
extern "C" uint32_t destructor_CCanJaguarLz_destroy_CCanJaguarLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250668 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanJaguarLz_destroy_CCanJaguarLz_alias0(uint32_t) __asm__("_ZN12CCanJaguarLzD1Ev")
        __attribute__((alias("_ZN12CCanJaguarLzD2Ev")));
// 0x1d3fcc: CCanJaguarLz::~CCanJaguarLz
extern "C" uint32_t destructor_CCanJaguarLz_destroy_CCanJaguarLz_variant2(uint32_t object) {
    dependency_137(object);
    release_object(object);
    return object;
}
// 0x1d7ac0: CCanBusESSE::~CCanBusESSE
extern "C" uint32_t destructor_CCanBusESSE_destroy_CCanBusESSE_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2509c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBusESSE_destroy_CCanBusESSE_alias0(uint32_t) __asm__("_ZN11CCanBusESSED1Ev")
        __attribute__((alias("_ZN11CCanBusESSED2Ev")));
// 0x1d7adc: CCanBusESSE::~CCanBusESSE
extern "C" uint32_t destructor_CCanBusESSE_destroy_CCanBusESSE_variant2(uint32_t object) {
    dependency_71(object);
    release_object(object);
    return object;
}
// 0x1d7e04: CCanJaguar2Lz::~CCanJaguar2Lz
extern "C" uint32_t destructor_CCanJaguar2Lz_destroy_CCanJaguar2Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250a28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJaguar2Lz_destroy_CCanJaguar2Lz_alias0(uint32_t) __asm__(
    "_ZN13CCanJaguar2LzD1Ev") __attribute__((alias("_ZN13CCanJaguar2LzD2Ev")));
// 0x1d7e20: CCanJaguar2Lz::~CCanJaguar2Lz
extern "C" uint32_t destructor_CCanJaguar2Lz_destroy_CCanJaguar2Lz_variant2(uint32_t object) {
    dependency_193(object);
    release_object(object);
    return object;
}
// 0x1d8b04: CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc
extern "C" uint32_t
destructor_CCanIvecoOs48vRzc_destroy_CCanIvecoOs48vRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250a88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanIvecoOs48vRzc_destroy_CCanIvecoOs48vRzc_alias0(uint32_t) __asm__(
    "_ZN17CCanIvecoOs48vRzcD1Ev") __attribute__((alias("_ZN17CCanIvecoOs48vRzcD2Ev")));
// 0x1d8b20: CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc
extern "C" uint32_t
destructor_CCanIvecoOs48vRzc_destroy_CCanIvecoOs48vRzc_variant2(uint32_t object) {
    dependency_332(object);
    release_object(object);
    return object;
}
// 0x1d8e48: CCanToyotaRdw::~CCanToyotaRdw
extern "C" uint32_t destructor_CCanToyotaRdw_destroy_CCanToyotaRdw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ae8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaRdw_destroy_CCanToyotaRdw_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaRdwD1Ev") __attribute__((alias("_ZN13CCanToyotaRdwD2Ev")));
// 0x1d8e64: CCanToyotaRdw::~CCanToyotaRdw
extern "C" uint32_t destructor_CCanToyotaRdw_destroy_CCanToyotaRdw_variant2(uint32_t object) {
    dependency_218(object);
    release_object(object);
    return object;
}
// 0x1d9d7c: CCan_SGMW_Fl::~CCan_SGMW_Fl
extern "C" uint32_t destructor_CCan_SGMW_Fl_destroy_CCan_SGMW_Fl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250b48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCan_SGMW_Fl_destroy_CCan_SGMW_Fl_alias0(uint32_t) __asm__("_ZN12CCan_SGMW_FlD1Ev")
        __attribute__((alias("_ZN12CCan_SGMW_FlD2Ev")));
// 0x1d9d98: CCan_SGMW_Fl::~CCan_SGMW_Fl
extern "C" uint32_t destructor_CCan_SGMW_Fl_destroy_CCan_SGMW_Fl_variant2(uint32_t object) {
    dependency_172(object);
    release_object(object);
    return object;
}
// 0x1da5c0: CCanFiatDj::~CCanFiatDj
extern "C" uint32_t destructor_CCanFiatDj_destroy_CCanFiatDj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ba8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFiatDj_destroy_CCanFiatDj_alias0(uint32_t) __asm__("_ZN10CCanFiatDjD1Ev")
        __attribute__((alias("_ZN10CCanFiatDjD2Ev")));
// 0x1da5dc: CCanFiatDj::~CCanFiatDj
extern "C" uint32_t destructor_CCanFiatDj_destroy_CCanFiatDj_variant2(uint32_t object) {
    dependency_27(object);
    release_object(object);
    return object;
}
// 0x1daf50: CCanToyotaPriusLz::~CCanToyotaPriusLz
extern "C" uint32_t
destructor_CCanToyotaPriusLz_destroy_CCanToyotaPriusLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250c08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaPriusLz_destroy_CCanToyotaPriusLz_alias0(uint32_t) __asm__(
    "_ZN17CCanToyotaPriusLzD1Ev") __attribute__((alias("_ZN17CCanToyotaPriusLzD2Ev")));
// 0x1daf6c: CCanToyotaPriusLz::~CCanToyotaPriusLz
extern "C" uint32_t
destructor_CCanToyotaPriusLz_destroy_CCanToyotaPriusLz_variant2(uint32_t object) {
    dependency_343(object);
    release_object(object);
    return object;
}
// 0x1db984: CCanNissanQrvLz::~CCanNissanQrvLz
extern "C" uint32_t destructor_CCanNissanQrvLz_destroy_CCanNissanQrvLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250c68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanQrvLz_destroy_CCanNissanQrvLz_alias0(uint32_t) __asm__(
    "_ZN15CCanNissanQrvLzD1Ev") __attribute__((alias("_ZN15CCanNissanQrvLzD2Ev")));
// 0x1db9a0: CCanNissanQrvLz::~CCanNissanQrvLz
extern "C" uint32_t destructor_CCanNissanQrvLz_destroy_CCanNissanQrvLz_variant2(uint32_t object) {
    dependency_294(object);
    release_object(object);
    return object;
}
// 0x1dbc00: CCanHondaSpiriorLz::~CCanHondaSpiriorLz
extern "C" uint32_t
destructor_CCanHondaSpiriorLz_destroy_CCanHondaSpiriorLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250cc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaSpiriorLz_destroy_CCanHondaSpiriorLz_alias0(
    uint32_t) __asm__("_ZN18CCanHondaSpiriorLzD1Ev")
    __attribute__((alias("_ZN18CCanHondaSpiriorLzD2Ev")));
// 0x1dbc1c: CCanHondaSpiriorLz::~CCanHondaSpiriorLz
extern "C" uint32_t
destructor_CCanHondaSpiriorLz_destroy_CCanHondaSpiriorLz_variant2(uint32_t object) {
    dependency_352(object);
    release_object(object);
    return object;
}
// 0x1dc3c0: CCanToyotaBnr::~CCanToyotaBnr
extern "C" uint32_t destructor_CCanToyotaBnr_destroy_CCanToyotaBnr_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250d28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaBnr_destroy_CCanToyotaBnr_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaBnrD1Ev") __attribute__((alias("_ZN13CCanToyotaBnrD2Ev")));
// 0x1dc3dc: CCanToyotaBnr::~CCanToyotaBnr
extern "C" uint32_t destructor_CCanToyotaBnr_destroy_CCanToyotaBnr_variant2(uint32_t object) {
    dependency_216(object);
    release_object(object);
    return object;
}
// 0x1dd26c: CCanYuTongFl::~CCanYuTongFl
extern "C" uint32_t destructor_CCanYuTongFl_destroy_CCanYuTongFl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250d88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanYuTongFl_destroy_CCanYuTongFl_alias0(uint32_t) __asm__("_ZN12CCanYuTongFlD1Ev")
        __attribute__((alias("_ZN12CCanYuTongFlD2Ev")));
// 0x1dd288: CCanYuTongFl::~CCanYuTongFl
extern "C" uint32_t destructor_CCanYuTongFl_destroy_CCanYuTongFl_variant2(uint32_t object) {
    dependency_169(object);
    release_object(object);
    return object;
}
// 0x1dd4fc: CCanLandRover_Rzc::~CCanLandRover_Rzc
extern "C" uint32_t
destructor_CCanLandRover_Rzc_destroy_CCanLandRover_Rzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250de8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandRover_Rzc_destroy_CCanLandRover_Rzc_alias0(uint32_t) __asm__(
    "_ZN17CCanLandRover_RzcD1Ev") __attribute__((alias("_ZN17CCanLandRover_RzcD2Ev")));
// 0x1dd518: CCanLandRover_Rzc::~CCanLandRover_Rzc
extern "C" uint32_t
destructor_CCanLandRover_Rzc_destroy_CCanLandRover_Rzc_variant2(uint32_t object) {
    dependency_335(object);
    release_object(object);
    return object;
}
// 0x1ddd14: CCanCcTankTs::~CCanCcTankTs
extern "C" uint32_t destructor_CCanCcTankTs_destroy_CCanCcTankTs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250e48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanCcTankTs_destroy_CCanCcTankTs_alias0(uint32_t) __asm__("_ZN12CCanCcTankTsD1Ev")
        __attribute__((alias("_ZN12CCanCcTankTsD2Ev")));
// 0x1ddd30: CCanCcTankTs::~CCanCcTankTs
extern "C" uint32_t destructor_CCanCcTankTs_destroy_CCanCcTankTs_variant2(uint32_t object) {
    dependency_125(object);
    release_object(object);
    return object;
}
// 0x1ddea8: CCanBzC200Lz::~CCanBzC200Lz
extern "C" uint32_t destructor_CCanBzC200Lz_destroy_CCanBzC200Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ea8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanBzC200Lz_destroy_CCanBzC200Lz_alias0(uint32_t) __asm__("_ZN12CCanBzC200LzD1Ev")
        __attribute__((alias("_ZN12CCanBzC200LzD2Ev")));
// 0x1ddec4: CCanBzC200Lz::~CCanBzC200Lz
extern "C" uint32_t destructor_CCanBzC200Lz_destroy_CCanBzC200Lz_variant2(uint32_t object) {
    dependency_124(object);
    release_object(object);
    return object;
}
// 0x1de66c: CCanFordTransitOd::~CCanFordTransitOd
extern "C" uint32_t
destructor_CCanFordTransitOd_destroy_CCanFordTransitOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250f08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordTransitOd_destroy_CCanFordTransitOd_alias0(uint32_t) __asm__(
    "_ZN17CCanFordTransitOdD1Ev") __attribute__((alias("_ZN17CCanFordTransitOdD2Ev")));
// 0x1de688: CCanFordTransitOd::~CCanFordTransitOd
extern "C" uint32_t
destructor_CCanFordTransitOd_destroy_CCanFordTransitOd_variant2(uint32_t object) {
    dependency_329(object);
    release_object(object);
    return object;
}
// 0x1dee88: CCanAudiXp::~CCanAudiXp
extern "C" uint32_t destructor_CCanAudiXp_destroy_CCanAudiXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250f68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAudiXp_destroy_CCanAudiXp_alias0(uint32_t) __asm__("_ZN10CCanAudiXpD1Ev")
        __attribute__((alias("_ZN10CCanAudiXpD2Ev")));
// 0x1deea4: CCanAudiXp::~CCanAudiXp
extern "C" uint32_t destructor_CCanAudiXp_destroy_CCanAudiXp_variant2(uint32_t object) {
    dependency_3(object);
    release_object(object);
    return object;
}
// 0x1df298: CCanFordRp3Xp::~CCanFordRp3Xp
extern "C" uint32_t destructor_CCanFordRp3Xp_destroy_CCanFordRp3Xp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250fc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordRp3Xp_destroy_CCanFordRp3Xp_alias0(uint32_t) __asm__(
    "_ZN13CCanFordRp3XpD1Ev") __attribute__((alias("_ZN13CCanFordRp3XpD2Ev")));
// 0x1df2b4: CCanFordRp3Xp::~CCanFordRp3Xp
extern "C" uint32_t destructor_CCanFordRp3Xp_destroy_CCanFordRp3Xp_variant2(uint32_t object) {
    dependency_190(object);
    release_object(object);
    return object;
}
// 0x1e6720: CCanGeelyBoyOd::~CCanGeelyBoyOd
extern "C" uint32_t destructor_CCanGeelyBoyOd_destroy_CCanGeelyBoyOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251568 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanGeelyBoyOd_destroy_CCanGeelyBoyOd_alias0(uint32_t) __asm__(
    "_ZN14CCanGeelyBoyOdD1Ev") __attribute__((alias("_ZN14CCanGeelyBoyOdD2Ev")));
// 0x1e673c: CCanGeelyBoyOd::~CCanGeelyBoyOd
extern "C" uint32_t destructor_CCanGeelyBoyOd_destroy_CCanGeelyBoyOd_variant2(uint32_t object) {
    dependency_238(object);
    release_object(object);
    return object;
}
// 0x1e6d10: CCanBaicEleOd::~CCanBaicEleOd
extern "C" uint32_t destructor_CCanBaicEleOd_destroy_CCanBaicEleOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2515c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaicEleOd_destroy_CCanBaicEleOd_alias0(uint32_t) __asm__(
    "_ZN13CCanBaicEleOdD1Ev") __attribute__((alias("_ZN13CCanBaicEleOdD2Ev")));
// 0x1e6d2c: CCanBaicEleOd::~CCanBaicEleOd
extern "C" uint32_t destructor_CCanBaicEleOd_destroy_CCanBaicEleOd_variant2(uint32_t object) {
    dependency_180(object);
    release_object(object);
    return object;
}
// 0x1e773c: CCanLincolnOd::~CCanLincolnOd
extern "C" uint32_t destructor_CCanLincolnOd_destroy_CCanLincolnOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251628 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLincolnOd_destroy_CCanLincolnOd_alias0(uint32_t) __asm__(
    "_ZN13CCanLincolnOdD1Ev") __attribute__((alias("_ZN13CCanLincolnOdD2Ev")));
// 0x1e7758: CCanLincolnOd::~CCanLincolnOd
extern "C" uint32_t destructor_CCanLincolnOd_destroy_CCanLincolnOd_variant2(uint32_t object) {
    dependency_197(object);
    release_object(object);
    return object;
}
// 0x1e1150: CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz
extern "C" uint32_t
destructor_CCanLandRoverFreelander_Lz_destroy_CCanLandRoverFreelander_Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251148 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandRoverFreelander_Lz_destroy_CCanLandRoverFreelander_Lz_alias0(
    uint32_t) __asm__("_ZN26CCanLandRoverFreelander_LzD1Ev")
    __attribute__((alias("_ZN26CCanLandRoverFreelander_LzD2Ev")));
// 0x1e116c: CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz
extern "C" uint32_t
destructor_CCanLandRoverFreelander_Lz_destroy_CCanLandRoverFreelander_Lz_variant2(uint32_t object) {
    dependency_374(object);
    release_object(object);
    return object;
}
// 0x1e1650: CCanSubaruForesterXbs::~CCanSubaruForesterXbs
extern "C" uint32_t
destructor_CCanSubaruForesterXbs_destroy_CCanSubaruForesterXbs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2511a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSubaruForesterXbs_destroy_CCanSubaruForesterXbs_alias0(
    uint32_t) __asm__("_ZN21CCanSubaruForesterXbsD1Ev")
    __attribute__((alias("_ZN21CCanSubaruForesterXbsD2Ev")));
// 0x1e166c: CCanSubaruForesterXbs::~CCanSubaruForesterXbs
extern "C" uint32_t
destructor_CCanSubaruForesterXbs_destroy_CCanSubaruForesterXbs_variant2(uint32_t object) {
    dependency_369(object);
    release_object(object);
    return object;
}
// 0x1e1a80: CCanToyotaAlphaTy::~CCanToyotaAlphaTy
extern "C" uint32_t
destructor_CCanToyotaAlphaTy_destroy_CCanToyotaAlphaTy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251208 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaAlphaTy_destroy_CCanToyotaAlphaTy_alias0(uint32_t) __asm__(
    "_ZN17CCanToyotaAlphaTyD1Ev") __attribute__((alias("_ZN17CCanToyotaAlphaTyD2Ev")));
// 0x1e1a9c: CCanToyotaAlphaTy::~CCanToyotaAlphaTy
extern "C" uint32_t
destructor_CCanToyotaAlphaTy_destroy_CCanToyotaAlphaTy_variant2(uint32_t object) {
    dependency_342(object);
    release_object(object);
    return object;
}
// 0x1e2310: CCanAudi2Lz::~CCanAudi2Lz
extern "C" uint32_t destructor_CCanAudi2Lz_destroy_CCanAudi2Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251268 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAudi2Lz_destroy_CCanAudi2Lz_alias0(uint32_t) __asm__("_ZN11CCanAudi2LzD1Ev")
        __attribute__((alias("_ZN11CCanAudi2LzD2Ev")));
// 0x1e232c: CCanAudi2Lz::~CCanAudi2Lz
extern "C" uint32_t destructor_CCanAudi2Lz_destroy_CCanAudi2Lz_variant2(uint32_t object) {
    dependency_62(object);
    release_object(object);
    return object;
}
// 0x1e844c: CCanOpelOldXp::~CCanOpelOldXp
extern "C" uint32_t destructor_CCanOpelOldXp_destroy_CCanOpelOldXp_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251688 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanOpelOldXp_destroy_CCanOpelOldXp_alias0(uint32_t) __asm__(
    "_ZN13CCanOpelOldXpD1Ev") __attribute__((alias("_ZN13CCanOpelOldXpD2Ev")));
// 0x1e8468: CCanOpelOldXp::~CCanOpelOldXp
extern "C" uint32_t destructor_CCanOpelOldXp_destroy_CCanOpelOldXp_variant2(uint32_t object) {
    dependency_203(object);
    release_object(object);
    return object;
}
// 0x1e891c: CCanSailSky32Ts::~CCanSailSky32Ts
extern "C" uint32_t destructor_CCanSailSky32Ts_destroy_CCanSailSky32Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2516e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSailSky32Ts_destroy_CCanSailSky32Ts_alias0(uint32_t) __asm__(
    "_ZN15CCanSailSky32TsD1Ev") __attribute__((alias("_ZN15CCanSailSky32TsD2Ev")));
// 0x1e8938: CCanSailSky32Ts::~CCanSailSky32Ts
extern "C" uint32_t destructor_CCanSailSky32Ts_destroy_CCanSailSky32Ts_variant2(uint32_t object) {
    dependency_297(object);
    release_object(object);
    return object;
}
// 0x1e8cd8: CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od
extern "C" uint32_t
destructor_CCan_Iveco_Import_Od_destroy_CCan_Iveco_Import_Od_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251748 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Iveco_Import_Od_destroy_CCan_Iveco_Import_Od_alias0(
    uint32_t) __asm__("_ZN20CCan_Iveco_Import_OdD1Ev")
    __attribute__((alias("_ZN20CCan_Iveco_Import_OdD2Ev")));
// 0x1e8cf4: CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od
extern "C" uint32_t
destructor_CCan_Iveco_Import_Od_destroy_CCan_Iveco_Import_Od_variant2(uint32_t object) {
    dependency_365(object);
    release_object(object);
    return object;
}
// 0x1e8e20: CCanPorscheMrw::~CCanPorscheMrw
extern "C" uint32_t destructor_CCanPorscheMrw_destroy_CCanPorscheMrw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2517a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPorscheMrw_destroy_CCanPorscheMrw_alias0(uint32_t) __asm__(
    "_ZN14CCanPorscheMrwD1Ev") __attribute__((alias("_ZN14CCanPorscheMrwD2Ev")));
// 0x1e8e3c: CCanPorscheMrw::~CCanPorscheMrw
extern "C" uint32_t destructor_CCanPorscheMrw_destroy_CCanPorscheMrw_variant2(uint32_t object) {
    dependency_250(object);
    release_object(object);
    return object;
}
// 0x1e9ae4: CCanNissanBy::~CCanNissanBy
extern "C" uint32_t destructor_CCanNissanBy_destroy_CCanNissanBy_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251808 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanNissanBy_destroy_CCanNissanBy_alias0(uint32_t) __asm__("_ZN12CCanNissanByD1Ev")
        __attribute__((alias("_ZN12CCanNissanByD2Ev")));
// 0x1e9b00: CCanNissanBy::~CCanNissanBy
extern "C" uint32_t destructor_CCanNissanBy_destroy_CCanNissanBy_variant2(uint32_t object) {
    dependency_146(object);
    release_object(object);
    return object;
}
// 0x1ea448: CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz
extern "C" uint32_t
destructor_CCanToyotaLandCruiserLz_destroy_CCanToyotaLandCruiserLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251868 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaLandCruiserLz_destroy_CCanToyotaLandCruiserLz_alias0(
    uint32_t) __asm__("_ZN23CCanToyotaLandCruiserLzD1Ev")
    __attribute__((alias("_ZN23CCanToyotaLandCruiserLzD2Ev")));
// 0x1ea464: CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz
extern "C" uint32_t
destructor_CCanToyotaLandCruiserLz_destroy_CCanToyotaLandCruiserLz_variant2(uint32_t object) {
    dependency_372(object);
    release_object(object);
    return object;
}
// 0x1eb048: CCanJnzqStcTS::~CCanJnzqStcTS
extern "C" uint32_t destructor_CCanJnzqStcTS_destroy_CCanJnzqStcTS_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2518c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJnzqStcTS_destroy_CCanJnzqStcTS_alias0(uint32_t) __asm__(
    "_ZN13CCanJnzqStcTSD1Ev") __attribute__((alias("_ZN13CCanJnzqStcTSD2Ev")));
// 0x1eb064: CCanJnzqStcTS::~CCanJnzqStcTS
extern "C" uint32_t destructor_CCanJnzqStcTS_destroy_CCanJnzqStcTS_variant2(uint32_t object) {
    dependency_195(object);
    release_object(object);
    return object;
}
// 0x1eb21c: CCanPeroduaWc::~CCanPeroduaWc
extern "C" uint32_t destructor_CCanPeroduaWc_destroy_CCanPeroduaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251928 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanPeroduaWc_destroy_CCanPeroduaWc_alias0(uint32_t) __asm__(
    "_ZN13CCanPeroduaWcD1Ev") __attribute__((alias("_ZN13CCanPeroduaWcD2Ev")));
// 0x1eb238: CCanPeroduaWc::~CCanPeroduaWc
extern "C" uint32_t destructor_CCanPeroduaWc_destroy_CCanPeroduaWc_variant2(uint32_t object) {
    dependency_204(object);
    release_object(object);
    return object;
}
// 0x11bb14: CCanGolfBase::~CCanGolfBase
extern "C" uint32_t destructor_CCanGolfBase_destroy_CCanGolfBase_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2486a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanGolfBase_destroy_CCanGolfBase_alias0(uint32_t) __asm__("_ZN12CCanGolfBaseD1Ev")
        __attribute__((alias("_ZN12CCanGolfBaseD2Ev")));
// 0x11bb30: CCanGolfBase::~CCanGolfBase
extern "C" uint32_t destructor_CCanGolfBase_destroy_CCanGolfBase_variant2(uint32_t object) {
    dependency_135(object);
    release_object(object);
    return object;
}
// 0x1e040c: CCanJnzq24VTS::~CCanJnzq24VTS
extern "C" uint32_t destructor_CCanJnzq24VTS_destroy_CCanJnzq24VTS_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251028 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanJnzq24VTS_destroy_CCanJnzq24VTS_alias0(uint32_t) __asm__(
    "_ZN13CCanJnzq24VTSD1Ev") __attribute__((alias("_ZN13CCanJnzq24VTSD2Ev")));
// 0x1e0428: CCanJnzq24VTS::~CCanJnzq24VTS
extern "C" uint32_t destructor_CCanJnzq24VTS_destroy_CCanJnzq24VTS_variant2(uint32_t object) {
    dependency_194(object);
    release_object(object);
    return object;
}
// 0x1e0634: CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl
extern "C" uint32_t
destructor_CCanBaicYuanbaoFl_destroy_CCanBaicYuanbaoFl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251088 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaicYuanbaoFl_destroy_CCanBaicYuanbaoFl_alias0(uint32_t) __asm__(
    "_ZN17CCanBaicYuanbaoFlD1Ev") __attribute__((alias("_ZN17CCanBaicYuanbaoFlD2Ev")));
// 0x1e0650: CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl
extern "C" uint32_t
destructor_CCanBaicYuanbaoFl_destroy_CCanBaicYuanbaoFl_variant2(uint32_t object) {
    dependency_324(object);
    release_object(object);
    return object;
}
// 0x1e0b18: CCanHondaAccord9Dj::~CCanHondaAccord9Dj
extern "C" uint32_t
destructor_CCanHondaAccord9Dj_destroy_CCanHondaAccord9Dj_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2510e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaAccord9Dj_destroy_CCanHondaAccord9Dj_alias0(
    uint32_t) __asm__("_ZN18CCanHondaAccord9DjD1Ev")
    __attribute__((alias("_ZN18CCanHondaAccord9DjD2Ev")));
// 0x1e0b34: CCanHondaAccord9Dj::~CCanHondaAccord9Dj
extern "C" uint32_t
destructor_CCanHondaAccord9Dj_destroy_CCanHondaAccord9Dj_variant2(uint32_t object) {
    dependency_350(object);
    release_object(object);
    return object;
}
// 0x1e4c2c: CCanHondaAccord7Wc::~CCanHondaAccord7Wc
extern "C" uint32_t
destructor_CCanHondaAccord7Wc_destroy_CCanHondaAccord7Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2513e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaAccord7Wc_destroy_CCanHondaAccord7Wc_alias0(
    uint32_t) __asm__("_ZN18CCanHondaAccord7WcD1Ev")
    __attribute__((alias("_ZN18CCanHondaAccord7WcD2Ev")));
// 0x1e4c48: CCanHondaAccord7Wc::~CCanHondaAccord7Wc
extern "C" uint32_t
destructor_CCanHondaAccord7Wc_destroy_CCanHondaAccord7Wc_variant2(uint32_t object) {
    dependency_349(object);
    release_object(object);
    return object;
}
// 0x1e51f8: CCanBenzVitoMrw::~CCanBenzVitoMrw
extern "C" uint32_t destructor_CCanBenzVitoMrw_destroy_CCanBenzVitoMrw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251448 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzVitoMrw_destroy_CCanBenzVitoMrw_alias0(uint32_t) __asm__(
    "_ZN15CCanBenzVitoMrwD1Ev") __attribute__((alias("_ZN15CCanBenzVitoMrwD2Ev")));
// 0x1e5214: CCanBenzVitoMrw::~CCanBenzVitoMrw
extern "C" uint32_t destructor_CCanBenzVitoMrw_destroy_CCanBenzVitoMrw_variant2(uint32_t object) {
    dependency_272(object);
    release_object(object);
    return object;
}
// 0x1e58b0: CCanToyotaMrw::~CCanToyotaMrw
extern "C" uint32_t destructor_CCanToyotaMrw_destroy_CCanToyotaMrw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2514a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanToyotaMrw_destroy_CCanToyotaMrw_alias0(uint32_t) __asm__(
    "_ZN13CCanToyotaMrwD1Ev") __attribute__((alias("_ZN13CCanToyotaMrwD2Ev")));
// 0x1e58cc: CCanToyotaMrw::~CCanToyotaMrw
extern "C" uint32_t destructor_CCanToyotaMrw_destroy_CCanToyotaMrw_variant2(uint32_t object) {
    dependency_217(object);
    release_object(object);
    return object;
}
// 0x1e6028: CCanBenzSpinterMrw::~CCanBenzSpinterMrw
extern "C" uint32_t
destructor_CCanBenzSpinterMrw_destroy_CCanBenzSpinterMrw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251508 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzSpinterMrw_destroy_CCanBenzSpinterMrw_alias0(
    uint32_t) __asm__("_ZN18CCanBenzSpinterMrwD1Ev")
    __attribute__((alias("_ZN18CCanBenzSpinterMrwD2Ev")));
// 0x1e6044: CCanBenzSpinterMrw::~CCanBenzSpinterMrw
extern "C" uint32_t
destructor_CCanBenzSpinterMrw_destroy_CCanBenzSpinterMrw_variant2(uint32_t object) {
    dependency_346(object);
    release_object(object);
    return object;
}
// 0x1e2e10: CCanMaserati13_19Lz::~CCanMaserati13_19Lz
extern "C" uint32_t
destructor_CCanMaserati13_19Lz_destroy_CCanMaserati13_19Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2512c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMaserati13_19Lz_destroy_CCanMaserati13_19Lz_alias0(
    uint32_t) __asm__("_ZN19CCanMaserati13_19LzD1Ev")
    __attribute__((alias("_ZN19CCanMaserati13_19LzD2Ev")));
// 0x1e2e2c: CCanMaserati13_19Lz::~CCanMaserati13_19Lz
extern "C" uint32_t
destructor_CCanMaserati13_19Lz_destroy_CCanMaserati13_19Lz_variant2(uint32_t object) {
    dependency_358(object);
    release_object(object);
    return object;
}
// 0x1e3984: CCanMaserati04_12Lz::~CCanMaserati04_12Lz
extern "C" uint32_t
destructor_CCanMaserati04_12Lz_destroy_CCanMaserati04_12Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251328 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMaserati04_12Lz_destroy_CCanMaserati04_12Lz_alias0(
    uint32_t) __asm__("_ZN19CCanMaserati04_12LzD1Ev")
    __attribute__((alias("_ZN19CCanMaserati04_12LzD2Ev")));
// 0x1e39a0: CCanMaserati04_12Lz::~CCanMaserati04_12Lz
extern "C" uint32_t
destructor_CCanMaserati04_12Lz_destroy_CCanMaserati04_12Lz_variant2(uint32_t object) {
    dependency_357(object);
    release_object(object);
    return object;
}
// 0x1e4380: CCanBenzVitoLz::~CCanBenzVitoLz
extern "C" uint32_t destructor_CCanBenzVitoLz_destroy_CCanBenzVitoLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251388 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBenzVitoLz_destroy_CCanBenzVitoLz_alias0(uint32_t) __asm__(
    "_ZN14CCanBenzVitoLzD1Ev") __attribute__((alias("_ZN14CCanBenzVitoLzD2Ev")));
// 0x1e439c: CCanBenzVitoLz::~CCanBenzVitoLz
extern "C" uint32_t destructor_CCanBenzVitoLz_destroy_CCanBenzVitoLz_variant2(uint32_t object) {
    dependency_232(object);
    release_object(object);
    return object;
}
// 0x1eb550: CCanNissanPatrolMrw::~CCanNissanPatrolMrw
extern "C" uint32_t
destructor_CCanNissanPatrolMrw_destroy_CCanNissanPatrolMrw_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251988 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanPatrolMrw_destroy_CCanNissanPatrolMrw_alias0(
    uint32_t) __asm__("_ZN19CCanNissanPatrolMrwD1Ev")
    __attribute__((alias("_ZN19CCanNissanPatrolMrwD2Ev")));
// 0x1eb56c: CCanNissanPatrolMrw::~CCanNissanPatrolMrw
extern "C" uint32_t
destructor_CCanNissanPatrolMrw_destroy_CCanNissanPatrolMrw_variant2(uint32_t object) {
    dependency_359(object);
    release_object(object);
    return object;
}
// 0x1ebcc0: CCanFordMustangLz::~CCanFordMustangLz
extern "C" uint32_t
destructor_CCanFordMustangLz_destroy_CCanFordMustangLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2519e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFordMustangLz_destroy_CCanFordMustangLz_alias0(uint32_t) __asm__(
    "_ZN17CCanFordMustangLzD1Ev") __attribute__((alias("_ZN17CCanFordMustangLzD2Ev")));
// 0x1ebcdc: CCanFordMustangLz::~CCanFordMustangLz
extern "C" uint32_t
destructor_CCanFordMustangLz_destroy_CCanFordMustangLz_variant2(uint32_t object) {
    dependency_328(object);
    release_object(object);
    return object;
}
// 0x1ed1e4: CCanDayunTS::~CCanDayunTS
extern "C" uint32_t destructor_CCanDayunTS_destroy_CCanDayunTS_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251a48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDayunTS_destroy_CCanDayunTS_alias0(uint32_t) __asm__("_ZN11CCanDayunTSD1Ev")
        __attribute__((alias("_ZN11CCanDayunTSD2Ev")));
// 0x1ed200: CCanDayunTS::~CCanDayunTS
extern "C" uint32_t destructor_CCanDayunTS_destroy_CCanDayunTS_variant2(uint32_t object) {
    dependency_80(object);
    release_object(object);
    return object;
}
// 0x1ed708: CCan_BaicQd_Fl::~CCan_BaicQd_Fl
extern "C" uint32_t destructor_CCan_BaicQd_Fl_destroy_CCan_BaicQd_Fl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251aa8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_BaicQd_Fl_destroy_CCan_BaicQd_Fl_alias0(uint32_t) __asm__(
    "_ZN14CCan_BaicQd_FlD1Ev") __attribute__((alias("_ZN14CCan_BaicQd_FlD2Ev")));
// 0x1ed724: CCan_BaicQd_Fl::~CCan_BaicQd_Fl
extern "C" uint32_t destructor_CCan_BaicQd_Fl_destroy_CCan_BaicQd_Fl_variant2(uint32_t object) {
    dependency_262(object);
    release_object(object);
    return object;
}
// 0x1ede24: CCanAlfaRomeoLz::~CCanAlfaRomeoLz
extern "C" uint32_t destructor_CCanAlfaRomeoLz_destroy_CCanAlfaRomeoLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251b08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanAlfaRomeoLz_destroy_CCanAlfaRomeoLz_alias0(uint32_t) __asm__(
    "_ZN15CCanAlfaRomeoLzD1Ev") __attribute__((alias("_ZN15CCanAlfaRomeoLzD2Ev")));
// 0x1ede40: CCanAlfaRomeoLz::~CCanAlfaRomeoLz
extern "C" uint32_t destructor_CCanAlfaRomeoLz_destroy_CCanAlfaRomeoLz_variant2(uint32_t object) {
    dependency_270(object);
    release_object(object);
    return object;
}
// 0x1ee7dc: CCanBaicYxX5Ts::~CCanBaicYxX5Ts
extern "C" uint32_t destructor_CCanBaicYxX5Ts_destroy_CCanBaicYxX5Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251b68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaicYxX5Ts_destroy_CCanBaicYxX5Ts_alias0(uint32_t) __asm__(
    "_ZN14CCanBaicYxX5TsD1Ev") __attribute__((alias("_ZN14CCanBaicYxX5TsD2Ev")));
// 0x1ee7f8: CCanBaicYxX5Ts::~CCanBaicYxX5Ts
extern "C" uint32_t destructor_CCanBaicYxX5Ts_destroy_CCanBaicYxX5Ts_variant2(uint32_t object) {
    dependency_230(object);
    release_object(object);
    return object;
}
// 0x1eec80: CCan_WanXiang_Fl::~CCan_WanXiang_Fl
extern "C" uint32_t destructor_CCan_WanXiang_Fl_destroy_CCan_WanXiang_Fl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251bc8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_WanXiang_Fl_destroy_CCan_WanXiang_Fl_alias0(uint32_t) __asm__(
    "_ZN16CCan_WanXiang_FlD1Ev") __attribute__((alias("_ZN16CCan_WanXiang_FlD2Ev")));
// 0x1eec9c: CCan_WanXiang_Fl::~CCan_WanXiang_Fl
extern "C" uint32_t destructor_CCan_WanXiang_Fl_destroy_CCan_WanXiang_Fl_variant2(uint32_t object) {
    dependency_321(object);
    release_object(object);
    return object;
}
// 0x1ef4b4: CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz
extern "C" uint32_t
destructor_CCanNissanInfiniti2Lz_destroy_CCanNissanInfiniti2Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251c28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanInfiniti2Lz_destroy_CCanNissanInfiniti2Lz_alias0(
    uint32_t) __asm__("_ZN21CCanNissanInfiniti2LzD1Ev")
    __attribute__((alias("_ZN21CCanNissanInfiniti2LzD2Ev")));
// 0x1ef4d0: CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz
extern "C" uint32_t
destructor_CCanNissanInfiniti2Lz_destroy_CCanNissanInfiniti2Lz_variant2(uint32_t object) {
    dependency_367(object);
    release_object(object);
    return object;
}
// 0x1f001c: CCanSLOutLanderYs::~CCanSLOutLanderYs
extern "C" uint32_t
destructor_CCanSLOutLanderYs_destroy_CCanSLOutLanderYs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251c88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanSLOutLanderYs_destroy_CCanSLOutLanderYs_alias0(uint32_t) __asm__(
    "_ZN17CCanSLOutLanderYsD1Ev") __attribute__((alias("_ZN17CCanSLOutLanderYsD2Ev")));
// 0x1f0038: CCanSLOutLanderYs::~CCanSLOutLanderYs
extern "C" uint32_t
destructor_CCanSLOutLanderYs_destroy_CCanSLOutLanderYs_variant2(uint32_t object) {
    dependency_341(object);
    release_object(object);
    return object;
}
// 0x1f06a4: CCanLandRover2Lz::~CCanLandRover2Lz
extern "C" uint32_t destructor_CCanLandRover2Lz_destroy_CCanLandRover2Lz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251ce8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanLandRover2Lz_destroy_CCanLandRover2Lz_alias0(uint32_t) __asm__(
    "_ZN16CCanLandRover2LzD1Ev") __attribute__((alias("_ZN16CCanLandRover2LzD2Ev")));
// 0x1f06c0: CCanLandRover2Lz::~CCanLandRover2Lz
extern "C" uint32_t destructor_CCanLandRover2Lz_destroy_CCanLandRover2Lz_variant2(uint32_t object) {
    dependency_311(object);
    release_object(object);
    return object;
}
// 0x1f8880: CCanKey5aa5Wc::~CCanKey5aa5Wc
extern "C" uint32_t destructor_CCanKey5aa5Wc_destroy_CCanKey5aa5Wc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252228 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanKey5aa5Wc_destroy_CCanKey5aa5Wc_alias0(uint32_t) __asm__(
    "_ZN13CCanKey5aa5WcD1Ev") __attribute__((alias("_ZN13CCanKey5aa5WcD2Ev")));
// 0x1f889c: CCanKey5aa5Wc::~CCanKey5aa5Wc
extern "C" uint32_t destructor_CCanKey5aa5Wc_destroy_CCanKey5aa5Wc_variant2(uint32_t object) {
    dependency_196(object);
    release_object(object);
    return object;
}
// 0x1f8a0c: CCanShacManRzc::~CCanShacManRzc
extern "C" uint32_t destructor_CCanShacManRzc_destroy_CCanShacManRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252288 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanShacManRzc_destroy_CCanShacManRzc_alias0(uint32_t) __asm__(
    "_ZN14CCanShacManRzcD1Ev") __attribute__((alias("_ZN14CCanShacManRzcD2Ev")));
// 0x1f8a28: CCanShacManRzc::~CCanShacManRzc
extern "C" uint32_t destructor_CCanShacManRzc_destroy_CCanShacManRzc_variant2(uint32_t object) {
    dependency_252(object);
    release_object(object);
    return object;
}
// 0x1f8e5c: CCanInfinitiRzc::~CCanInfinitiRzc
extern "C" uint32_t destructor_CCanInfinitiRzc_destroy_CCanInfinitiRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2522e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanInfinitiRzc_destroy_CCanInfinitiRzc_alias0(uint32_t) __asm__(
    "_ZN15CCanInfinitiRzcD1Ev") __attribute__((alias("_ZN15CCanInfinitiRzcD2Ev")));
// 0x1f8e78: CCanInfinitiRzc::~CCanInfinitiRzc
extern "C" uint32_t destructor_CCanInfinitiRzc_destroy_CCanInfinitiRzc_variant2(uint32_t object) {
    dependency_286(object);
    release_object(object);
    return object;
}
// 0x1f9a7c: CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts
extern "C" uint32_t
destructor_CCan_Zlzk_Yjy01_Ts_destroy_CCan_Zlzk_Yjy01_Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252348 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Zlzk_Yjy01_Ts_destroy_CCan_Zlzk_Yjy01_Ts_alias0(
    uint32_t) __asm__("_ZN18CCan_Zlzk_Yjy01_TsD1Ev")
    __attribute__((alias("_ZN18CCan_Zlzk_Yjy01_TsD2Ev")));
// 0x1f9a98: CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts
extern "C" uint32_t
destructor_CCan_Zlzk_Yjy01_Ts_destroy_CCan_Zlzk_Yjy01_Ts_variant2(uint32_t object) {
    dependency_355(object);
    release_object(object);
    return object;
}
// 0x1f31d0: CCanDfXnyOd::~CCanDfXnyOd
extern "C" uint32_t destructor_CCanDfXnyOd_destroy_CCanDfXnyOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251da8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDfXnyOd_destroy_CCanDfXnyOd_alias0(uint32_t) __asm__("_ZN11CCanDfXnyOdD1Ev")
        __attribute__((alias("_ZN11CCanDfXnyOdD2Ev")));
// 0x1f31ec: CCanDfXnyOd::~CCanDfXnyOd
extern "C" uint32_t destructor_CCanDfXnyOd_destroy_CCanDfXnyOd_variant2(uint32_t object) {
    dependency_82(object);
    release_object(object);
    return object;
}
// 0x1f34fc: CCanPeroduaRzc::~CCanPeroduaRzc
extern "C" uint32_t destructor_CCanPeroduaRzc_destroy_CCanPeroduaRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251e08 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanPeroduaRzc_destroy_CCanPeroduaRzc_alias0(uint32_t) __asm__(
    "_ZN14CCanPeroduaRzcD1Ev") __attribute__((alias("_ZN14CCanPeroduaRzcD2Ev")));
// 0x1f3518: CCanPeroduaRzc::~CCanPeroduaRzc
extern "C" uint32_t destructor_CCanPeroduaRzc_destroy_CCanPeroduaRzc_variant2(uint32_t object) {
    dependency_249(object);
    release_object(object);
    return object;
}
// 0x1f38d4: CCanMahinddaRzc::~CCanMahinddaRzc
extern "C" uint32_t destructor_CCanMahinddaRzc_destroy_CCanMahinddaRzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251e68 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanMahinddaRzc_destroy_CCanMahinddaRzc_alias0(uint32_t) __asm__(
    "_ZN15CCanMahinddaRzcD1Ev") __attribute__((alias("_ZN15CCanMahinddaRzcD2Ev")));
// 0x1f38f0: CCanMahinddaRzc::~CCanMahinddaRzc
extern "C" uint32_t destructor_CCanMahinddaRzc_destroy_CCanMahinddaRzc_variant2(uint32_t object) {
    dependency_292(object);
    release_object(object);
    return object;
}
// 0x1f3fc0: CCanAudiWc::~CCanAudiWc
extern "C" uint32_t destructor_CCanAudiWc_destroy_CCanAudiWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251ec8 + 2));
    dependency_257(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanAudiWc_destroy_CCanAudiWc_alias0(uint32_t) __asm__("_ZN10CCanAudiWcD1Ev")
        __attribute__((alias("_ZN10CCanAudiWcD2Ev")));
// 0x1f3fdc: CCanAudiWc::~CCanAudiWc
extern "C" uint32_t destructor_CCanAudiWc_destroy_CCanAudiWc_variant2(uint32_t object) {
    dependency_2(object);
    release_object(object);
    return object;
}
// 0x1f4728: CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl
extern "C" uint32_t destructor_CCan_NewGoNow_Fl_destroy_CCan_NewGoNow_Fl_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251f28 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_NewGoNow_Fl_destroy_CCan_NewGoNow_Fl_alias0(uint32_t) __asm__(
    "_ZN16CCan_NewGoNow_FlD1Ev") __attribute__((alias("_ZN16CCan_NewGoNow_FlD2Ev")));
// 0x1f4744: CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl
extern "C" uint32_t destructor_CCan_NewGoNow_Fl_destroy_CCan_NewGoNow_Fl_variant2(uint32_t object) {
    dependency_320(object);
    release_object(object);
    return object;
}
// 0x1fa5c0: CCanZxAutoOD::~CCanZxAutoOD
extern "C" uint32_t destructor_CCanZxAutoOD_destroy_CCanZxAutoOD_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2523a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanZxAutoOD_destroy_CCanZxAutoOD_alias0(uint32_t) __asm__("_ZN12CCanZxAutoODD1Ev")
        __attribute__((alias("_ZN12CCanZxAutoODD2Ev")));
// 0x1fa5dc: CCanZxAutoOD::~CCanZxAutoOD
extern "C" uint32_t destructor_CCanZxAutoOD_destroy_CCanZxAutoOD_variant2(uint32_t object) {
    dependency_171(object);
    release_object(object);
    return object;
}
// 0x1faa8c: CCanDffgSx5Xzc::~CCanDffgSx5Xzc
extern "C" uint32_t destructor_CCanDffgSx5Xzc_destroy_CCanDffgSx5Xzc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252408 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanDffgSx5Xzc_destroy_CCanDffgSx5Xzc_alias0(uint32_t) __asm__(
    "_ZN14CCanDffgSx5XzcD1Ev") __attribute__((alias("_ZN14CCanDffgSx5XzcD2Ev")));
// 0x1faaa8: CCanDffgSx5Xzc::~CCanDffgSx5Xzc
extern "C" uint32_t destructor_CCanDffgSx5Xzc_destroy_CCanDffgSx5Xzc_variant2(uint32_t object) {
    dependency_236(object);
    release_object(object);
    return object;
}
// 0x1fb050: CCanG2Ts::~CCanG2Ts
extern "C" uint32_t destructor_CCanG2Ts_destroy_CCanG2Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252468 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanG2Ts_destroy_CCanG2Ts_alias0(uint32_t) __asm__("_ZN8CCanG2TsD1Ev")
        __attribute__((alias("_ZN8CCanG2TsD2Ev")));
// 0x1fb06c: CCanG2Ts::~CCanG2Ts
extern "C" uint32_t destructor_CCanG2Ts_destroy_CCanG2Ts_variant2(uint32_t object) {
    dependency_393(object);
    release_object(object);
    return object;
}
// 0x1f4c38: CCan_Fl_Common::~CCan_Fl_Common
extern "C" uint32_t destructor_CCan_Fl_Common_destroy_CCan_Fl_Common_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251f88 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Fl_Common_destroy_CCan_Fl_Common_alias0(uint32_t) __asm__(
    "_ZN14CCan_Fl_CommonD1Ev") __attribute__((alias("_ZN14CCan_Fl_CommonD2Ev")));
// 0x1f4c54: CCan_Fl_Common::~CCan_Fl_Common
extern "C" uint32_t destructor_CCan_Fl_Common_destroy_CCan_Fl_Common_variant2(uint32_t object) {
    dependency_264(object);
    release_object(object);
    return object;
}
// 0x1f4c90: CCanNissanTeanaLz::~CCanNissanTeanaLz
extern "C" uint32_t
destructor_CCanNissanTeanaLz_destroy_CCanNissanTeanaLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251fe8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanTeanaLz_destroy_CCanNissanTeanaLz_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanTeanaLzD1Ev") __attribute__((alias("_ZN17CCanNissanTeanaLzD2Ev")));
// 0x1f4cac: CCanNissanTeanaLz::~CCanNissanTeanaLz
extern "C" uint32_t
destructor_CCanNissanTeanaLz_destroy_CCanNissanTeanaLz_variant2(uint32_t object) {
    dependency_340(object);
    release_object(object);
    return object;
}
// 0x1f5a34: CCanCayenneTd::~CCanCayenneTd
extern "C" uint32_t destructor_CCanCayenneTd_destroy_CCanCayenneTd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252048 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCayenneTd_destroy_CCanCayenneTd_alias0(uint32_t) __asm__(
    "_ZN13CCanCayenneTdD1Ev") __attribute__((alias("_ZN13CCanCayenneTdD2Ev")));
// 0x1f5a50: CCanCayenneTd::~CCanCayenneTd
extern "C" uint32_t destructor_CCanCayenneTd_destroy_CCanCayenneTd_variant2(uint32_t object) {
    dependency_186(object);
    release_object(object);
    return object;
}
// 0x1f5e78: CCanSubuarWc::~CCanSubuarWc
extern "C" uint32_t destructor_CCanSubuarWc_destroy_CCanSubuarWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2520a8 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanSubuarWc_destroy_CCanSubuarWc_alias0(uint32_t) __asm__("_ZN12CCanSubuarWcD1Ev")
        __attribute__((alias("_ZN12CCanSubuarWcD2Ev")));
// 0x1f5e94: CCanSubuarWc::~CCanSubuarWc
extern "C" uint32_t destructor_CCanSubuarWc_destroy_CCanSubuarWc_variant2(uint32_t object) {
    dependency_154(object);
    release_object(object);
    return object;
}
// 0x1f611c: CCanHondaCivicLz::~CCanHondaCivicLz
extern "C" uint32_t destructor_CCanHondaCivicLz_destroy_CCanHondaCivicLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252108 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanHondaCivicLz_destroy_CCanHondaCivicLz_alias0(uint32_t) __asm__(
    "_ZN16CCanHondaCivicLzD1Ev") __attribute__((alias("_ZN16CCanHondaCivicLzD2Ev")));
// 0x1f6138: CCanHondaCivicLz::~CCanHondaCivicLz
extern "C" uint32_t destructor_CCanHondaCivicLz_destroy_CCanHondaCivicLz_variant2(uint32_t object) {
    dependency_310(object);
    release_object(object);
    return object;
}
// 0x1f11bc: CCanToyotaTs::~CCanToyotaTs
extern "C" uint32_t destructor_CCanToyotaTs_destroy_CCanToyotaTs_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251d48 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyotaTs_destroy_CCanToyotaTs_alias0(uint32_t) __asm__("_ZN12CCanToyotaTsD1Ev")
        __attribute__((alias("_ZN12CCanToyotaTsD2Ev")));
// 0x1f11d8: CCanToyotaTs::~CCanToyotaTs
extern "C" uint32_t destructor_CCanToyotaTs_destroy_CCanToyotaTs_variant2(uint32_t object) {
    dependency_160(object);
    release_object(object);
    return object;
}
// 0x1f6958: CCan_Naveco_Ts::~CCan_Naveco_Ts
extern "C" uint32_t destructor_CCan_Naveco_Ts_destroy_CCan_Naveco_Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252168 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Naveco_Ts_destroy_CCan_Naveco_Ts_alias0(uint32_t) __asm__(
    "_ZN14CCan_Naveco_TsD1Ev") __attribute__((alias("_ZN14CCan_Naveco_TsD2Ev")));
// 0x1f6974: CCan_Naveco_Ts::~CCan_Naveco_Ts
extern "C" uint32_t destructor_CCan_Naveco_Ts_destroy_CCan_Naveco_Ts_variant2(uint32_t object) {
    dependency_268(object);
    release_object(object);
    return object;
}
// 0x1f73d0: CCanToyotaTd::~CCanToyotaTd
extern "C" uint32_t destructor_CCanToyotaTd_destroy_CCanToyotaTd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2521c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanToyotaTd_destroy_CCanToyotaTd_alias0(uint32_t) __asm__("_ZN12CCanToyotaTdD1Ev")
        __attribute__((alias("_ZN12CCanToyotaTdD2Ev")));
// 0x1f73ec: CCanToyotaTd::~CCanToyotaTd
extern "C" uint32_t destructor_CCanToyotaTd_destroy_CCanToyotaTd_variant2(uint32_t object) {
    dependency_159(object);
    release_object(object);
    return object;
}
// 0x1fb720: CCanNissanCimaLz::~CCanNissanCimaLz
extern "C" uint32_t destructor_CCanNissanCimaLz_destroy_CCanNissanCimaLz_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2524c8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanNissanCimaLz_destroy_CCanNissanCimaLz_alias0(uint32_t) __asm__(
    "_ZN16CCanNissanCimaLzD1Ev") __attribute__((alias("_ZN16CCanNissanCimaLzD2Ev")));
// 0x1fb73c: CCanNissanCimaLz::~CCanNissanCimaLz
extern "C" uint32_t destructor_CCanNissanCimaLz_destroy_CCanNissanCimaLz_variant2(uint32_t object) {
    dependency_314(object);
    release_object(object);
    return object;
}
// 0x1fc174: CCanDaFaWc::~CCanDaFaWc
extern "C" uint32_t destructor_CCanDaFaWc_destroy_CCanDaFaWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252528 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanDaFaWc_destroy_CCanDaFaWc_alias0(uint32_t) __asm__("_ZN10CCanDaFaWcD1Ev")
        __attribute__((alias("_ZN10CCanDaFaWcD2Ev")));
// 0x1fc190: CCanDaFaWc::~CCanDaFaWc
extern "C" uint32_t destructor_CCanDaFaWc_destroy_CCanDaFaWc_variant2(uint32_t object) {
    dependency_22(object);
    release_object(object);
    return object;
}
// 0x1fc3cc: CCanBaoTengWc::~CCanBaoTengWc
extern "C" uint32_t destructor_CCanBaoTengWc_destroy_CCanBaoTengWc_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252588 + 2));
    dependency_165(object);
    return object;
}
extern "C" uint32_t destructor_CCanBaoTengWc_destroy_CCanBaoTengWc_alias0(uint32_t) __asm__(
    "_ZN13CCanBaoTengWcD1Ev") __attribute__((alias("_ZN13CCanBaoTengWcD2Ev")));
// 0x1fc3e8: CCanBaoTengWc::~CCanBaoTengWc
extern "C" uint32_t destructor_CCanBaoTengWc_destroy_CCanBaoTengWc_variant2(uint32_t object) {
    dependency_181(object);
    release_object(object);
    return object;
}
// 0x1fd118: CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts
extern "C" uint32_t
destructor_CCan_Beiben_BB94_Ts_destroy_CCan_Beiben_BB94_Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2525e8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Beiben_BB94_Ts_destroy_CCan_Beiben_BB94_Ts_alias0(
    uint32_t) __asm__("_ZN19CCan_Beiben_BB94_TsD1Ev")
    __attribute__((alias("_ZN19CCan_Beiben_BB94_TsD2Ev")));
// 0x1fd134: CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts
extern "C" uint32_t
destructor_CCan_Beiben_BB94_Ts_destroy_CCan_Beiben_BB94_Ts_variant2(uint32_t object) {
    dependency_361(object);
    release_object(object);
    return object;
}
// 0x1fd2f0: CCanFotonOd::~CCanFotonOd
extern "C" uint32_t destructor_CCanFotonOd_destroy_CCanFotonOd_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252648 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanFotonOd_destroy_CCanFotonOd_alias0(uint32_t) __asm__("_ZN11CCanFotonOdD1Ev")
        __attribute__((alias("_ZN11CCanFotonOdD2Ev")));
// 0x1fd30c: CCanFotonOd::~CCanFotonOd
extern "C" uint32_t destructor_CCanFotonOd_destroy_CCanFotonOd_variant2(uint32_t object) {
    dependency_87(object);
    release_object(object);
    return object;
}
// 0x1fda14: CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts
extern "C" uint32_t
destructor_CCan_Shudu_8686_Ts_destroy_CCan_Shudu_8686_Ts_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2526a8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCan_Shudu_8686_Ts_destroy_CCan_Shudu_8686_Ts_alias0(
    uint32_t) __asm__("_ZN18CCan_Shudu_8686_TsD1Ev")
    __attribute__((alias("_ZN18CCan_Shudu_8686_TsD2Ev")));
// 0x1fda30: CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts
extern "C" uint32_t
destructor_CCan_Shudu_8686_Ts_destroy_CCan_Shudu_8686_Ts_variant2(uint32_t object) {
    dependency_354(object);
    release_object(object);
    return object;
}
// 0x13d050: CCanFengshenAX7::~CCanFengshenAX7
extern "C" uint32_t destructor_CCanFengshenAX7_destroy_CCanFengshenAX7_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249a58 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanFengshenAX7_destroy_CCanFengshenAX7_alias0(uint32_t) __asm__(
    "_ZN15CCanFengshenAX7D1Ev") __attribute__((alias("_ZN15CCanFengshenAX7D2Ev")));
// 0x13d06c: CCanFengshenAX7::~CCanFengshenAX7
extern "C" uint32_t destructor_CCanFengshenAX7_destroy_CCanFengshenAX7_variant2(uint32_t object) {
    dependency_280(object);
    release_object(object);
    return object;
}
// 0x13db2c: CCanOldFiesta::~CCanOldFiesta
extern "C" uint32_t destructor_CCanOldFiesta_destroy_CCanOldFiesta_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249ab8 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanOldFiesta_destroy_CCanOldFiesta_alias0(uint32_t) __asm__(
    "_ZN13CCanOldFiestaD1Ev") __attribute__((alias("_ZN13CCanOldFiestaD2Ev")));
// 0x13db48: CCanOldFiesta::~CCanOldFiesta
extern "C" uint32_t destructor_CCanOldFiesta_destroy_CCanOldFiesta_variant2(uint32_t object) {
    dependency_202(object);
    release_object(object);
    return object;
}
// 0x13e320: CCanCheryTiggo::~CCanCheryTiggo
extern "C" uint32_t destructor_CCanCheryTiggo_destroy_CCanCheryTiggo_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249b18 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanCheryTiggo_destroy_CCanCheryTiggo_alias0(uint32_t) __asm__(
    "_ZN14CCanCheryTiggoD1Ev") __attribute__((alias("_ZN14CCanCheryTiggoD2Ev")));
// 0x13e33c: CCanCheryTiggo::~CCanCheryTiggo
extern "C" uint32_t destructor_CCanCheryTiggo_destroy_CCanCheryTiggo_variant2(uint32_t object) {
    dependency_233(object);
    release_object(object);
    return object;
}
// 0x13e8a0: CCanKadjar::~CCanKadjar
extern "C" uint32_t destructor_CCanKadjar_destroy_CCanKadjar_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249b78 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t
    destructor_CCanKadjar_destroy_CCanKadjar_alias0(uint32_t) __asm__("_ZN10CCanKadjarD1Ev")
        __attribute__((alias("_ZN10CCanKadjarD2Ev")));
// 0x13e8bc: CCanKadjar::~CCanKadjar
extern "C" uint32_t destructor_CCanKadjar_destroy_CCanKadjar_variant2(uint32_t object) {
    dependency_36(object);
    release_object(object);
    return object;
}
// 0xc9d68: CCanVolkswagen::~CCanVolkswagen
extern "C" uint32_t destructor_CCanVolkswagen_destroy_CCanVolkswagen_variant1(uint32_t object) {
    write(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248648 + 2));
    dependency_375(object);
    return object;
}
extern "C" uint32_t destructor_CCanVolkswagen_destroy_CCanVolkswagen_alias0(uint32_t) __asm__(
    "_ZN14CCanVolkswagenD1Ev") __attribute__((alias("_ZN14CCanVolkswagenD2Ev")));
// 0xc9d84: CCanVolkswagen::~CCanVolkswagen
extern "C" uint32_t destructor_CCanVolkswagen_destroy_CCanVolkswagen_variant2(uint32_t object) {
    dependency_260(object);
    release_object(object);
    return object;
}
