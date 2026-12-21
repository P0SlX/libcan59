// Complete allocation/constructor selection switch recovered at 0xc578c.
#include "can59/abi/Factory.hpp"
#include <new>
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" unsigned get_factory_type() __asm__("_Z14Can_GetFsCanTpv");
extern "C" int __android_log_print(int, const char*, const char*, ...);

extern "C" void create_0(void*) __asm__("_ZN10CCanAccordC1Ev");
extern "C" void create_1(void*) __asm__("_ZN10CCanAudiA3C1Ev");
extern "C" void create_2(void*) __asm__("_ZN10CCanAudiWcC1Ev");
extern "C" void create_3(void*) __asm__("_ZN10CCanAudiXpC1Ev");
extern "C" void create_4(void*) __asm__("_ZN10CCanB30_16C1Ev");
extern "C" void create_5(void*) __asm__("_ZN10CCanB70_14C1Ev");
extern "C" void create_6(void*) __asm__("_ZN10CCanB70_DJC1Ev");
extern "C" void create_7(void*) __asm__("_ZN10CCanBJ20WcC1Ev");
extern "C" void create_8(void*) __asm__("_ZN10CCanBMW_LZC1Ev");
extern "C" void create_9(void*) __asm__("_ZN10CCanBMW_X1C1Ev");
extern "C" void create_10(void*) __asm__("_ZN10CCanBZC200C1Ev");
extern "C" void create_11(void*) __asm__("_ZN10CCanBaojunC1Ev");
extern "C" void create_12(void*) __asm__("_ZN10CCanBenzHzC1Ev");
extern "C" void create_13(void*) __asm__("_ZN10CCanBenzWcC1Ev");
extern "C" void create_14(void*) __asm__("_ZN10CCanBlsuM3C1Ev");
extern "C" void create_15(void*) __asm__("_ZN10CCanBlsuOdC1Ev");
extern "C" void create_16(void*) __asm__("_ZN10CCanBmwRzcC1Ev");
extern "C" void create_17(void*) __asm__("_ZN10CCanBydRswC1Ev");
extern "C" void create_18(void*) __asm__("_ZN10CCanCcH1WcC1Ev");
extern "C" void create_19(void*) __asm__("_ZN10CCanCcH2WcC1Ev");
extern "C" void create_20(void*) __asm__("_ZN10CCanCcH6WcC1Ev");
extern "C" void create_21(void*) __asm__("_ZN10CCanCcHfDjC1Ev");
extern "C" void create_22(void*) __asm__("_ZN10CCanDaFaWcC1Ev");
extern "C" void create_23(void*) __asm__("_ZN10CCanDfJyX5C1Ev");
extern "C" void create_24(void*) __asm__("_ZN10CCanEhs3T3C1Ev");
extern "C" void create_25(void*) __asm__("_ZN10CCanFamilyC1Ev");
extern "C" void create_26(void*) __asm__("_ZN10CCanFawB50C1Ev");
extern "C" void create_27(void*) __asm__("_ZN10CCanFiatDjC1Ev");
extern "C" void create_28(void*) __asm__("_ZN10CCanFlatWcC1Ev");
extern "C" void create_29(void*) __asm__("_ZN10CCanFordDjC1Ev");
extern "C" void create_30(void*) __asm__("_ZN10CCanFordWcC1Ev");
extern "C" void create_31(void*) __asm__("_ZN10CCanFordXcC1Ev");
extern "C" void create_32(void*) __asm__("_ZN10CCanGM_RzcC1Ev");
extern "C" void create_33(void*) __asm__("_ZN10CCanGolfWcC1Ev");
extern "C" void create_34(void*) __asm__("_ZN10CCanHM_FMLC1Ev");
extern "C" void create_35(void*) __asm__("_ZN10CCanJeepWcC1Ev");
extern "C" void create_36(void*) __asm__("_ZN10CCanKadjarC1Ev");
extern "C" void create_37(void*) __asm__("_ZN10CCanMgZsWcC1Ev");
extern "C" void create_38(void*) __asm__("_ZN10CCanNeZaFlC1Ev");
extern "C" void create_39(void*) __asm__("_ZN10CCanNissanC1Ev");
extern "C" void create_40(void*) __asm__("_ZN10CCanObdBnrC1Ev");
extern "C" void create_41(void*) __asm__("_ZN10CCanOpelWcC1Ev");
extern "C" void create_42(void*) __asm__("_ZN10CCanPSARzcC1Ev");
extern "C" void create_43(void*) __asm__("_ZN10CCanPg2xXpC1Ev");
extern "C" void create_44(void*) __asm__("_ZN10CCanRenaulC1Ev");
extern "C" void create_45(void*) __asm__("_ZN10CCanSAABWcC1Ev");
extern "C" void create_46(void*) __asm__("_ZN10CCanSailWcC1Ev");
extern "C" void create_47(void*) __asm__("_ZN10CCanSciDstC1Ev");
extern "C" void create_48(void*) __asm__("_ZN10CCanSciRzcC1Ev");
extern "C" void create_49(void*) __asm__("_ZN10CCanSenovaC1Ev");
extern "C" void create_50(void*) __asm__("_ZN10CCanSwmRzcC1Ev");
extern "C" void create_51(void*) __asm__("_ZN10CCanTaTaLzC1Ev");
extern "C" void create_52(void*) __asm__("_ZN10CCanTaTaWcC1Ev");
extern "C" void create_53(void*) __asm__("_ZN10CCanToyotaC1Ev");
extern "C" void create_54(void*) __asm__("_ZN10CCanX80RzcC1Ev");
extern "C" void create_55(void*) __asm__("_ZN10CCanZtDMx5C1Ev");
extern "C" void create_56(void*) __asm__("_ZN11CCanAccord7C1Ev");
extern "C" void create_57(void*) __asm__("_ZN11CCanAccord8C1Ev");
extern "C" void create_58(void*) __asm__("_ZN11CCanAcuraOdC1Ev");
extern "C" void create_59(void*) __asm__("_ZN11CCanAudi2LzC1Ev");
extern "C" void create_60(void*) __asm__("_ZN11CCanAudiRzcC1Ev");
extern "C" void create_61(void*) __asm__("_ZN11CCanBC_VITOC1Ev");
extern "C" void create_62(void*) __asm__("_ZN11CCanBC_ZMYTC1Ev");
extern "C" void create_63(void*) __asm__("_ZN11CCanBYDS6S7C1Ev");
extern "C" void create_64(void*) __asm__("_ZN11CCanBencRzcC1Ev");
extern "C" void create_65(void*) __asm__("_ZN11CCanBenzLhtC1Ev");
extern "C" void create_66(void*) __asm__("_ZN11CCanBmw2_LzC1Ev");
extern "C" void create_67(void*) __asm__("_ZN11CCanBmwX1WcC1Ev");
extern "C" void create_68(void*) __asm__("_ZN11CCanBusESSEC1Ev");
extern "C" void create_69(void*) __asm__("_ZN11CCanBydM6DjC1Ev");
extern "C" void create_70(void*) __asm__("_ZN11CCanBydS6SrC1Ev");
extern "C" void create_71(void*) __asm__("_ZN11CCanBydS_OdC1Ev");
extern "C" void create_72(void*) __asm__("_ZN11CCanCayenneC1Ev");
extern "C" void create_73(void*) __asm__("_ZN11CCanChanAOdC1Ev");
extern "C" void create_74(void*) __asm__("_ZN11CCanChanAWcC1Ev");
extern "C" void create_75(void*) __asm__("_ZN11CCanCheryWcC1Ev");
extern "C" void create_76(void*) __asm__("_ZN11CCanCrownWcC1Ev");
extern "C" void create_77(void*) __asm__("_ZN11CCanDayunTSC1Ev");
extern "C" void create_78(void*) __asm__("_ZN11CCanDfFg580C1Ev");
extern "C" void create_79(void*) __asm__("_ZN11CCanDfXnyOdC1Ev");
extern "C" void create_80(void*) __asm__("_ZN11CCanDffg_OdC1Ev");
extern "C" void create_81(void*) __asm__("_ZN11CCanFlatRzcC1Ev");
extern "C" void create_82(void*) __asm__("_ZN11CCanFluenceC1Ev");
extern "C" void create_83(void*) __asm__("_ZN11CCanFordRzcC1Ev");
extern "C" void create_84(void*) __asm__("_ZN11CCanFotonOdC1Ev");
extern "C" void create_85(void*) __asm__("_ZN11CCanHanT_ODC1Ev");
extern "C" void create_86(void*) __asm__("_ZN11CCanHmFmlWcC1Ev");
extern "C" void create_87(void*) __asm__("_ZN11CCanHmV70WcC1Ev");
extern "C" void create_88(void*) __asm__("_ZN11CCanHmmerOdC1Ev");
extern "C" void create_89(void*) __asm__("_ZN11CCanHondaDAC1Ev");
extern "C" void create_90(void*) __asm__("_ZN11CCanHondaOdC1Ev");
extern "C" void create_91(void*) __asm__("_ZN11CCanHondaWcC1Ev");
extern "C" void create_92(void*) __asm__("_ZN11CCanHyundaiC1Ev");
extern "C" void create_93(void*) __asm__("_ZN11CCanIsuzuXpC1Ev");
extern "C" void create_94(void*) __asm__("_ZN11CCanJiMaiFlC1Ev");
extern "C" void create_95(void*) __asm__("_ZN11CCanKaWeiWcC1Ev");
extern "C" void create_96(void*) __asm__("_ZN11CCanKaiYi3XC1Ev");
extern "C" void create_97(void*) __asm__("_ZN11CCanLexusLzC1Ev");
extern "C" void create_98(void*) __asm__("_ZN11CCanMZD_CX5C1Ev");
extern "C" void create_99(void*) __asm__("_ZN11CCanMZD_CX7C1Ev");
extern "C" void create_100(void*) __asm__("_ZN11CCanMZD_RzcC1Ev");
extern "C" void create_101(void*) __asm__("_ZN11CCanPeugeotC1Ev");
extern "C" void create_102(void*) __asm__("_ZN11CCanQorosDjC1Ev");
extern "C" void create_103(void*) __asm__("_ZN11CCanRw550WcC1Ev");
extern "C" void create_104(void*) __asm__("_ZN11CCanVenuciaC1Ev");
extern "C" void create_105(void*) __asm__("_ZN11CCanVolvoLzC1Ev");
extern "C" void create_106(void*) __asm__("_ZN11CCanVolvoOdC1Ev");
extern "C" void create_107(void*) __asm__("_ZN11CCanVolvoWcC1Ev");
extern "C" void create_108(void*) __asm__("_ZN11CCanZH_H530C1Ev");
extern "C" void create_109(void*) __asm__("_ZN12CCanAlsvinV7C1Ev");
extern "C" void create_110(void*) __asm__("_ZN12CCanB50OldWcC1Ev");
extern "C" void create_111(void*) __asm__("_ZN12CCanB50_2013C1Ev");
extern "C" void create_112(void*) __asm__("_ZN12CCanB50_2016C1Ev");
extern "C" void create_113(void*) __asm__("_ZN12CCanBMW_MiniC1Ev");
extern "C" void create_114(void*) __asm__("_ZN12CCanBMW_ZMYTC1Ev");
extern "C" void create_115(void*) __asm__("_ZN12CCanBaoJunWcC1Ev");
extern "C" void create_116(void*) __asm__("_ZN12CCanBenzB200C1Ev");
extern "C" void create_117(void*) __asm__("_ZN12CCanBenzVitoC1Ev");
extern "C" void create_118(void*) __asm__("_ZN12CCanBmwE39OdC1Ev");
extern "C" void create_119(void*) __asm__("_ZN12CCanBzC200LzC1Ev");
extern "C" void create_120(void*) __asm__("_ZN12CCanCcTankTsC1Ev");
extern "C" void create_121(void*) __asm__("_ZN12CCanCcWingleC1Ev");
extern "C" void create_122(void*) __asm__("_ZN12CCanChrOthRZC1Ev");
extern "C" void create_123(void*) __asm__("_ZN12CCanChryslerC1Ev");
extern "C" void create_124(void*) __asm__("_ZN12CCanCrownhWcC1Ev");
extern "C" void create_125(void*) __asm__("_ZN12CCanDfJyX5WcC1Ev");
extern "C" void create_126(void*) __asm__("_ZN12CCanDffgS560C1Ev");
extern "C" void create_127(void*) __asm__("_ZN12CCanGeelyBoyC1Ev");
extern "C" void create_128(void*) __asm__("_ZN12CCanGeelyEC7C1Ev");
extern "C" void create_129(void*) __asm__("_ZN12CCanGeelyGC7C1Ev");
extern "C" void create_130(void*) __asm__("_ZN12CCanGolfBaseC1Ev");
extern "C" void create_131(void*) __asm__("_ZN12CCanHmM3S7WcC1Ev");
extern "C" void create_132(void*) __asm__("_ZN12CCanJaguarLzC1Ev");
extern "C" void create_133(void*) __asm__("_ZN12CCanKrSeriesC1Ev");
extern "C" void create_134(void*) __asm__("_ZN12CCanLexusBnrC1Ev");
extern "C" void create_135(void*) __asm__("_ZN12CCanLexushLzC1Ev");
extern "C" void create_136(void*) __asm__("_ZN12CCanLieBaoWcC1Ev");
extern "C" void create_137(void*) __asm__("_ZN12CCanLifanAllC1Ev");
extern "C" void create_138(void*) __asm__("_ZN12CCanLuxgenWcC1Ev");
extern "C" void create_139(void*) __asm__("_ZN12CCanMZD3_Cx4C1Ev");
extern "C" void create_140(void*) __asm__("_ZN12CCanMZD6_XbsC1Ev");
extern "C" void create_141(void*) __asm__("_ZN12CCanNissanByC1Ev");
extern "C" void create_142(void*) __asm__("_ZN12CCanNissanWcC1Ev");
extern "C" void create_143(void*) __asm__("_ZN12CCanQorosBnrC1Ev");
extern "C" void create_144(void*) __asm__("_ZN12CCanRenaulBgC1Ev");
extern "C" void create_145(void*) __asm__("_ZN12CCanRoewe950C1Ev");
extern "C" void create_146(void*) __asm__("_ZN12CCanSeDx7RzcC1Ev");
extern "C" void create_147(void*) __asm__("_ZN12CCanSenovaOdC1Ev");
extern "C" void create_148(void*) __asm__("_ZN12CCanSubuarLzC1Ev");
extern "C" void create_149(void*) __asm__("_ZN12CCanSubuarWcC1Ev");
extern "C" void create_150(void*) __asm__("_ZN12CCanSubuarXpC1Ev");
extern "C" void create_151(void*) __asm__("_ZN12CCanSuzukiOdC1Ev");
extern "C" void create_152(void*) __asm__("_ZN12CCanTeanaOldC1Ev");
extern "C" void create_153(void*) __asm__("_ZN12CCanToyotaDjC1Ev");
extern "C" void create_154(void*) __asm__("_ZN12CCanToyotaTdC1Ev");
extern "C" void create_155(void*) __asm__("_ZN12CCanToyotaTsC1Ev");
extern "C" void create_156(void*) __asm__("_ZN12CCanToyotaWcC1Ev");
extern "C" void create_157(void*) __asm__("_ZN12CCanToyotaXcC1Ev");
extern "C" void create_158(void*) __asm__("_ZN12CCanTrumpchiC1Ev");
extern "C" void create_159(void*) __asm__("_ZN12CCanVolvoRzcC1Ev");
extern "C" void create_160(void*) __asm__("_ZN12CCanVolvoXfyC1Ev");
extern "C" void create_161(void*) __asm__("_ZN12CCanYuTongFlC1Ev");
extern "C" void create_162(void*) __asm__("_ZN12CCanZtDmX5WcC1Ev");
extern "C" void create_163(void*) __asm__("_ZN12CCanZxAutoODC1Ev");
extern "C" void create_164(void*) __asm__("_ZN12CCan_SGMW_FlC1Ev");
extern "C" void create_165(void*) __asm__("_ZN12CCan_SGMW_WcC1Ev");
extern "C" void create_166(void*) __asm__("_ZN13CCanAccordXbsC1Ev");
extern "C" void create_167(void*) __asm__("_ZN13CCanAlfaRomeoC1Ev");
extern "C" void create_168(void*) __asm__("_ZN13CCanAudi_ZMYTC1Ev");
extern "C" void create_169(void*) __asm__("_ZN13CCanB502013WcC1Ev");
extern "C" void create_170(void*) __asm__("_ZN13CCanB502016WcC1Ev");
extern "C" void create_171(void*) __asm__("_ZN13CCanBaicEC180C1Ev");
extern "C" void create_172(void*) __asm__("_ZN13CCanBaicEleOdC1Ev");
extern "C" void create_173(void*) __asm__("_ZN13CCanBaoTengWcC1Ev");
extern "C" void create_174(void*) __asm__("_ZN13CCanBenzSmartC1Ev");
extern "C" void create_175(void*) __asm__("_ZN13CCanBmwMiniOdC1Ev");
extern "C" void create_176(void*) __asm__("_ZN13CCanBmwWithCDC1Ev");
extern "C" void create_177(void*) __asm__("_ZN13CCanBwmMiniLzC1Ev");
extern "C" void create_178(void*) __asm__("_ZN13CCanCayenneTdC1Ev");
extern "C" void create_179(void*) __asm__("_ZN13CCanChrOthXbsC1Ev");
extern "C" void create_180(void*) __asm__("_ZN13CCanElysionWcC1Ev");
extern "C" void create_181(void*) __asm__("_ZN13CCanFiatAllWcC1Ev");
extern "C" void create_182(void*) __asm__("_ZN13CCanFordRp3XpC1Ev");
extern "C" void create_183(void*) __asm__("_ZN13CCanHyundaiWcC1Ev");
extern "C" void create_184(void*) __asm__("_ZN13CCanJACRefineC1Ev");
extern "C" void create_185(void*) __asm__("_ZN13CCanJaguar2LzC1Ev");
extern "C" void create_186(void*) __asm__("_ZN13CCanJnzq24VTSC1Ev");
extern "C" void create_187(void*) __asm__("_ZN13CCanJnzqStcTSC1Ev");
extern "C" void create_188(void*) __asm__("_ZN13CCanKey5aa5WcC1Ev");
extern "C" void create_189(void*) __asm__("_ZN13CCanLincolnOdC1Ev");
extern "C" void create_190(void*) __asm__("_ZN13CCanLuxgen_OdC1Ev");
extern "C" void create_191(void*) __asm__("_ZN13CCanNissanBnrC1Ev");
extern "C" void create_192(void*) __asm__("_ZN13CCanNissanRzcC1Ev");
extern "C" void create_193(void*) __asm__("_ZN13CCanNissanXfyC1Ev");
extern "C" void create_194(void*) __asm__("_ZN13CCanOldFiestaC1Ev");
extern "C" void create_195(void*) __asm__("_ZN13CCanOpelOldXpC1Ev");
extern "C" void create_196(void*) __asm__("_ZN13CCanPeroduaWcC1Ev");
extern "C" void create_197(void*) __asm__("_ZN13CCanPg3008ScrC1Ev");
extern "C" void create_198(void*) __asm__("_ZN13CCanPorsCheDjC1Ev");
extern "C" void create_199(void*) __asm__("_ZN13CCanPorsCheLzC1Ev");
extern "C" void create_200(void*) __asm__("_ZN13CCanProscheOdC1Ev");
extern "C" void create_201(void*) __asm__("_ZN13CCanPsaScrRzcC1Ev");
extern "C" void create_202(void*) __asm__("_ZN13CCanRenaultWcC1Ev");
extern "C" void create_203(void*) __asm__("_ZN13CCanSaicAllWcC1Ev");
extern "C" void create_204(void*) __asm__("_ZN13CCanSailDtG10C1Ev");
extern "C" void create_205(void*) __asm__("_ZN13CCanSailDtT60C1Ev");
extern "C" void create_206(void*) __asm__("_ZN13CCanSubuarRzcC1Ev");
extern "C" void create_207(void*) __asm__("_ZN13CCanTouaregWcC1Ev");
extern "C" void create_208(void*) __asm__("_ZN13CCanToyotaBnrC1Ev");
extern "C" void create_209(void*) __asm__("_ZN13CCanToyotaMrwC1Ev");
extern "C" void create_210(void*) __asm__("_ZN13CCanToyotaRdwC1Ev");
extern "C" void create_211(void*) __asm__("_ZN13CCanToyotaRzcC1Ev");
extern "C" void create_212(void*) __asm__("_ZN13CCanToyotaSpyC1Ev");
extern "C" void create_213(void*) __asm__("_ZN13CCanToyotaXfyC1Ev");
extern "C" void create_214(void*) __asm__("_ZN13CCanVenuciaWcC1Ev");
extern "C" void create_215(void*) __asm__("_ZN13CCanWeiChaiWcC1Ev");
extern "C" void create_216(void*) __asm__("_ZN13CCanX802013WcC1Ev");
extern "C" void create_217(void*) __asm__("_ZN13CCanX802017WcC1Ev");
extern "C" void create_218(void*) __asm__("_ZN13CCan_SGMW_RzcC1Ev");
extern "C" void create_219(void*) __asm__("_ZN14CCanAccord_BnrC1Ev");
extern "C" void create_220(void*) __asm__("_ZN14CCanAlsvinV7WcC1Ev");
extern "C" void create_221(void*) __asm__("_ZN14CCanBaicHsS6WcC1Ev");
extern "C" void create_222(void*) __asm__("_ZN14CCanBaicYxX5TsC1Ev");
extern "C" void create_223(void*) __asm__("_ZN14CCanBenzVitoKxC1Ev");
extern "C" void create_224(void*) __asm__("_ZN14CCanBenzVitoLzC1Ev");
extern "C" void create_225(void*) __asm__("_ZN14CCanCheryTiggoC1Ev");
extern "C" void create_226(void*) __asm__("_ZN14CCanChryslerWcC1Ev");
extern "C" void create_227(void*) __asm__("_ZN14CCanDffgSx5XzcC1Ev");
extern "C" void create_228(void*) __asm__("_ZN14CCanFreemontXcC1Ev");
extern "C" void create_229(void*) __asm__("_ZN14CCanGeelyBoyOdC1Ev");
extern "C" void create_230(void*) __asm__("_ZN14CCanGolfBaseXpC1Ev");
extern "C" void create_231(void*) __asm__("_ZN14CCanHcBZCommonC1Ev");
extern "C" void create_232(void*) __asm__("_ZN14CCanHondaDARzcC1Ev");
extern "C" void create_233(void*) __asm__("_ZN14CCanHyundaiXbsC1Ev");
extern "C" void create_234(void*) __asm__("_ZN14CCanInfinitiWcC1Ev");
extern "C" void create_235(void*) __asm__("_ZN14CCanLexusIs250C1Ev");
extern "C" void create_236(void*) __asm__("_ZN14CCanLexus_ZMYTC1Ev");
extern "C" void create_237(void*) __asm__("_ZN14CCanLuxgen_RzcC1Ev");
extern "C" void create_238(void*) __asm__("_ZN14CCanMZD3_AxelaC1Ev");
extern "C" void create_239(void*) __asm__("_ZN14CCanMahindraWcC1Ev");
extern "C" void create_240(void*) __asm__("_ZN14CCanPeroduaRzcC1Ev");
extern "C" void create_241(void*) __asm__("_ZN14CCanPorscheMrwC1Ev");
extern "C" void create_242(void*) __asm__("_ZN14CCanSailRwMgWcC1Ev");
extern "C" void create_243(void*) __asm__("_ZN14CCanShacManRzcC1Ev");
extern "C" void create_244(void*) __asm__("_ZN14CCanTeanaOldDjC1Ev");
extern "C" void create_245(void*) __asm__("_ZN14CCanTeanaOldWcC1Ev");
extern "C" void create_246(void*) __asm__("_ZN14CCanTeanaOldXcC1Ev");
extern "C" void create_247(void*) __asm__("_ZN14CCanTrumpchiWcC1Ev");
extern "C" void create_248(void*) __asm__("_ZN14CCanVenuciaD60C1Ev");
extern "C" void create_249(void*) __asm__("_ZN14CCanVolkswagenC1Ev");
extern "C" void create_250(void*) __asm__("_ZN14CCanWingle6_OdC1Ev");
extern "C" void create_251(void*) __asm__("_ZN14CCan_BaicQd_FlC1Ev");
extern "C" void create_252(void*) __asm__("_ZN14CCan_CCPoer_LzC1Ev");
extern "C" void create_253(void*) __asm__("_ZN14CCan_Fl_CommonC1Ev");
extern "C" void create_254(void*) __asm__("_ZN14CCan_Iveco_RzcC1Ev");
extern "C" void create_255(void*) __asm__("_ZN14CCan_Iveco_XbsC1Ev");
extern "C" void create_256(void*) __asm__("_ZN14CCan_JianglingC1Ev");
extern "C" void create_257(void*) __asm__("_ZN14CCan_Naveco_TsC1Ev");
extern "C" void create_258(void*) __asm__("_ZN15CCanAccord8_XbsC1Ev");
extern "C" void create_259(void*) __asm__("_ZN15CCanAlfaRomeoLzC1Ev");
extern "C" void create_260(void*) __asm__("_ZN15CCanBenzSmartOdC1Ev");
extern "C" void create_261(void*) __asm__("_ZN15CCanBenzVitoMrwC1Ev");
extern "C" void create_262(void*) __asm__("_ZN15CCanBmwE39E46XpC1Ev");
extern "C" void create_263(void*) __asm__("_ZN15CCanChanACos1WcC1Ev");
extern "C" void create_264(void*) __asm__("_ZN15CCanChanACs75WcC1Ev");
extern "C" void create_265(void*) __asm__("_ZN15CCanChanACx70WcC1Ev");
extern "C" void create_266(void*) __asm__("_ZN15CCanChryslerOneC1Ev");
extern "C" void create_267(void*) __asm__("_ZN15CCanChryslerTxbC1Ev");
extern "C" void create_268(void*) __asm__("_ZN15CCanCrosstour14C1Ev");
extern "C" void create_269(void*) __asm__("_ZN15CCanFengshenAX7C1Ev");
extern "C" void create_270(void*) __asm__("_ZN15CCanFordEdgeXfyC1Ev");
extern "C" void create_271(void*) __asm__("_ZN15CCanGmCaptivaOdC1Ev");
extern "C" void create_272(void*) __asm__("_ZN15CCanGmEnclaveWcC1Ev");
extern "C" void create_273(void*) __asm__("_ZN15CCanGmExcelleWcC1Ev");
extern "C" void create_274(void*) __asm__("_ZN15CCanHondaOldSysC1Ev");
extern "C" void create_275(void*) __asm__("_ZN15CCanInfinitiRzcC1Ev");
extern "C" void create_276(void*) __asm__("_ZN15CCanJACRefineOdC1Ev");
extern "C" void create_277(void*) __asm__("_ZN15CCanJACRefineWcC1Ev");
extern "C" void create_278(void*) __asm__("_ZN15CCanLandWindRzcC1Ev");
extern "C" void create_279(void*) __asm__("_ZN15CCanLandWind_ODC1Ev");
extern "C" void create_280(void*) __asm__("_ZN15CCanLexusH_ZMYTC1Ev");
extern "C" void create_281(void*) __asm__("_ZN15CCanMahinddaRzcC1Ev");
extern "C" void create_282(void*) __asm__("_ZN15CCanMondeoChiaxC1Ev");
extern "C" void create_283(void*) __asm__("_ZN15CCanNissanQrvLzC1Ev");
extern "C" void create_284(void*) __asm__("_ZN15CCanOldFiestaWcC1Ev");
extern "C" void create_285(void*) __asm__("_ZN15CCanSLOutLanderC1Ev");
extern "C" void create_286(void*) __asm__("_ZN15CCanSailSky32TsC1Ev");
extern "C" void create_287(void*) __asm__("_ZN15CCanSitechDevCwC1Ev");
extern "C" void create_288(void*) __asm__("_ZN15CCanSkyWorthRzcC1Ev");
extern "C" void create_289(void*) __asm__("_ZN15CCanTeanaOld5XcC1Ev");
extern "C" void create_290(void*) __asm__("_ZN15CCanVenuciaEr70C1Ev");
extern "C" void create_291(void*) __asm__("_ZN15CCanVolvoXc60LzC1Ev");
extern "C" void create_292(void*) __asm__("_ZN15CCanZTClound100C1Ev");
extern "C" void create_293(void*) __asm__("_ZN15CCan_Iveco2_RzcC1Ev");
extern "C" void create_294(void*) __asm__("_ZN16CCanAccordLowXbsC1Ev");
extern "C" void create_295(void*) __asm__("_ZN16CCanCheryAiRuizeC1Ev");
extern "C" void create_296(void*) __asm__("_ZN16CCanCheryTiggoXpC1Ev");
extern "C" void create_297(void*) __asm__("_ZN16CCanChryslerCnbtC1Ev");
extern "C" void create_298(void*) __asm__("_ZN16CCanFordEscortLyC1Ev");
extern "C" void create_299(void*) __asm__("_ZN16CCanHondaCivicLzC1Ev");
extern "C" void create_300(void*) __asm__("_ZN16CCanLandRover2LzC1Ev");
extern "C" void create_301(void*) __asm__("_ZN16CCanLandRover_LzC1Ev");
extern "C" void create_302(void*) __asm__("_ZN16CCanMZD3_Cx4_BnrC1Ev");
extern "C" void create_303(void*) __asm__("_ZN16CCanNissanCimaLzC1Ev");
extern "C" void create_304(void*) __asm__("_ZN16CCanOpelAntaraLzC1Ev");
extern "C" void create_305(void*) __asm__("_ZN16CCanOpelAntaraOdC1Ev");
extern "C" void create_306(void*) __asm__("_ZN16CCanRenaulKoleosC1Ev");
extern "C" void create_307(void*) __asm__("_ZN16CCanSailDtT60RzcC1Ev");
extern "C" void create_308(void*) __asm__("_ZN16CCanSsangYongRzcC1Ev");
extern "C" void create_309(void*) __asm__("_ZN16CCan_NewGoNow_FlC1Ev");
extern "C" void create_310(void*) __asm__("_ZN16CCan_WanXiang_FlC1Ev");
extern "C" void create_311(void*) __asm__("_ZN17CCanAudiWithCdXbsC1Ev");
extern "C" void create_312(void*) __asm__("_ZN17CCanAudiWithCd_LzC1Ev");
extern "C" void create_313(void*) __asm__("_ZN17CCanBaicYuanbaoFlC1Ev");
extern "C" void create_314(void*) __asm__("_ZN17CCanChryslerOneHcC1Ev");
extern "C" void create_315(void*) __asm__("_ZN17CCanChryslerOtherC1Ev");
extern "C" void create_316(void*) __asm__("_ZN17CCanFordMondeoXfyC1Ev");
extern "C" void create_317(void*) __asm__("_ZN17CCanFordMustangLzC1Ev");
extern "C" void create_318(void*) __asm__("_ZN17CCanFordTransitOdC1Ev");
extern "C" void create_319(void*) __asm__("_ZN17CCanGeelyVisionWcC1Ev");
extern "C" void create_320(void*) __asm__("_ZN17CCanHondaOldSysWcC1Ev");
extern "C" void create_321(void*) __asm__("_ZN17CCanIvecoOs48vRzcC1Ev");
extern "C" void create_322(void*) __asm__("_ZN17CCanJiangling_MyxC1Ev");
extern "C" void create_323(void*) __asm__("_ZN17CCanLandRoverZmytC1Ev");
extern "C" void create_324(void*) __asm__("_ZN17CCanLandRover_RzcC1Ev");
extern "C" void create_325(void*) __asm__("_ZN17CCanMitSubishiRzcC1Ev");
extern "C" void create_326(void*) __asm__("_ZN17CCanMondeoChiaxWcC1Ev");
extern "C" void create_327(void*) __asm__("_ZN17CCanNissanQuestOdC1Ev");
extern "C" void create_328(void*) __asm__("_ZN17CCanNissanRich6WcC1Ev");
extern "C" void create_329(void*) __asm__("_ZN17CCanNissanTeanaLzC1Ev");
extern "C" void create_330(void*) __asm__("_ZN17CCanSLOutLanderYsC1Ev");
extern "C" void create_331(void*) __asm__("_ZN17CCanToyotaAlphaTyC1Ev");
extern "C" void create_332(void*) __asm__("_ZN17CCanToyotaPriusLzC1Ev");
extern "C" void create_333(void*) __asm__("_ZN17CCanVenuciaM50fWcC1Ev");
extern "C" void create_334(void*) __asm__("_ZN17CCanVenuciaM50vWcC1Ev");
extern "C" void create_335(void*) __asm__("_ZN18CCanBenzSpinterMrwC1Ev");
extern "C" void create_336(void*) __asm__("_ZN18CCanCadillacWithCDC1Ev");
extern "C" void create_337(void*) __asm__("_ZN18CCanFengshenAX7_OdC1Ev");
extern "C" void create_338(void*) __asm__("_ZN18CCanHondaAccord7WcC1Ev");
extern "C" void create_339(void*) __asm__("_ZN18CCanHondaAccord9DjC1Ev");
extern "C" void create_340(void*) __asm__("_ZN18CCanHondaAccord9WcC1Ev");
extern "C" void create_341(void*) __asm__("_ZN18CCanHondaSpiriorLzC1Ev");
extern "C" void create_342(void*) __asm__("_ZN18CCanSLOutLanderOldC1Ev");
extern "C" void create_343(void*) __asm__("_ZN18CCan_Shudu_8686_TsC1Ev");
extern "C" void create_344(void*) __asm__("_ZN18CCan_Zlzk_Yjy01_TsC1Ev");
extern "C" void create_345(void*) __asm__("_ZN19CCanHondaAccord7CytC1Ev");
extern "C" void create_346(void*) __asm__("_ZN19CCanMaserati04_12LzC1Ev");
extern "C" void create_347(void*) __asm__("_ZN19CCanMaserati13_19LzC1Ev");
extern "C" void create_348(void*) __asm__("_ZN19CCanNissanPatrolMrwC1Ev");
extern "C" void create_349(void*) __asm__("_ZN19CCanRenaulKoleosXfyC1Ev");
extern "C" void create_350(void*) __asm__("_ZN19CCan_Beiben_BB94_TsC1Ev");
extern "C" void create_351(void*) __asm__("_ZN20CCanFordMondeo2013WcC1Ev");
extern "C" void create_352(void*) __asm__("_ZN20CCanHanTang_ElectCarC1Ev");
extern "C" void create_353(void*) __asm__("_ZN20CCanNissanInfinitiLzC1Ev");
extern "C" void create_354(void*) __asm__("_ZN20CCan_Iveco_Import_OdC1Ev");
extern "C" void create_355(void*) __asm__("_ZN21CCanChryslerCompassWcC1Ev");
extern "C" void create_356(void*) __asm__("_ZN21CCanNissanInfiniti2LzC1Ev");
extern "C" void create_357(void*) __asm__("_ZN21CCanRenaulKoleosBaoguC1Ev");
extern "C" void create_358(void*) __asm__("_ZN21CCanSubaruForesterXbsC1Ev");
extern "C" void create_359(void*) __asm__("_ZN22CCanCadillacEscaladeOdC1Ev");
extern "C" void create_360(void*) __asm__("_ZN22CCanFordEdgeExplorerWcC1Ev");
extern "C" void create_361(void*) __asm__("_ZN23CCanToyotaLandCruiserLzC1Ev");
extern "C" void create_362(void*) __asm__("_ZN25CCanMitSubishiOutLanderWcC1Ev");
extern "C" void create_363(void*) __asm__("_ZN26CCanLandRoverFreelander_LzC1Ev");
extern "C" void create_364(void*) __asm__("_ZN6CCanBZC1Ev");
extern "C" void create_365(void*) __asm__("_ZN6CCanGMC1Ev");
extern "C" void create_366(void*) __asm__("_ZN6CCanTSC1Ev");
extern "C" void create_367(void*) __asm__("_ZN7CCanGMCC1Ev");
extern "C" void create_368(void*) __asm__("_ZN7CCanMZDC1Ev");
extern "C" void create_369(void*) __asm__("_ZN7CCanObdC1Ev");
extern "C" void create_370(void*) __asm__("_ZN7CCanPSAC1Ev");
extern "C" void create_371(void*) __asm__("_ZN8CCanBX80C1Ev");
extern "C" void create_372(void*) __asm__("_ZN8CCanBlsuC1Ev");
extern "C" void create_373(void*) __asm__("_ZN8CCanCCWcC1Ev");
extern "C" void create_374(void*) __asm__("_ZN8CCanCS75C1Ev");
extern "C" void create_375(void*) __asm__("_ZN8CCanCcH2C1Ev");
extern "C" void create_376(void*) __asm__("_ZN8CCanDFWcC1Ev");
extern "C" void create_377(void*) __asm__("_ZN8CCanDffgC1Ev");
extern "C" void create_378(void*) __asm__("_ZN8CCanFIATC1Ev");
extern "C" void create_379(void*) __asm__("_ZN8CCanFordC1Ev");
extern "C" void create_380(void*) __asm__("_ZN8CCanG2TsC1Ev");
extern "C" void create_381(void*) __asm__("_ZN8CCanGmSbC1Ev");
extern "C" void create_382(void*) __asm__("_ZN8CCanGmWcC1Ev");
extern "C" void create_383(void*) __asm__("_ZN8CCanHmM3C1Ev");
extern "C" void create_384(void*) __asm__("_ZN8CCanPg2xC1Ev");
extern "C" void create_385(void*) __asm__("_ZN8CCanT3FlC1Ev");
extern "C" void create_386(void*) __asm__("_ZN8CCanVwWcC1Ev");
extern "C" void create_387(void*) __asm__("_ZN8CCanZHV3C1Ev");
extern "C" void create_388(void*) __asm__("_ZN8CCanZHWcC1Ev");
extern "C" void create_389(void*) __asm__("_ZN9CCanB30T3C1Ev");
extern "C" void create_390(void*) __asm__("_ZN9CCanBMWHcC1Ev");
extern "C" void create_391(void*) __asm__("_ZN9CCanBMWX1C1Ev");
extern "C" void create_392(void*) __asm__("_ZN9CCanBYDS6C1Ev");
extern "C" void create_393(void*) __asm__("_ZN9CCanBravoC1Ev");
extern "C" void create_394(void*) __asm__("_ZN9CCanBydAsC1Ev");
extern "C" void create_395(void*) __asm__("_ZN9CCanBydF6C1Ev");
extern "C" void create_396(void*) __asm__("_ZN9CCanBydWcC1Ev");
extern "C" void create_397(void*) __asm__("_ZN9CCanCC_H6C1Ev");
extern "C" void create_398(void*) __asm__("_ZN9CCanCytS6C1Ev");
extern "C" void create_399(void*) __asm__("_ZN9CCanDobloC1Ev");
extern "C" void create_400(void*) __asm__("_ZN9CCanDtV80C1Ev");
extern "C" void create_401(void*) __asm__("_ZN9CCanHM_M5C1Ev");
extern "C" void create_402(void*) __asm__("_ZN9CCanHT_X7C1Ev");
extern "C" void create_403(void*) __asm__("_ZN9CCanMG_GSC1Ev");
extern "C" void create_404(void*) __asm__("_ZN9CCanMjbFlC1Ev");
extern "C" void create_405(void*) __asm__("_ZN9CCanMzdHcC1Ev");
extern "C" void create_406(void*) __asm__("_ZN9CCanMzdTsC1Ev");
extern "C" void create_407(void*) __asm__("_ZN9CCanMzdWcC1Ev");
extern "C" void create_408(void*) __asm__("_ZN9CCanPg508C1Ev");
extern "C" void create_409(void*) __asm__("_ZN9CCanPsaWcC1Ev");
extern "C" void create_410(void*) __asm__("_ZN9CCanRW550C1Ev");
extern "C" void create_411(void*) __asm__("_ZN9CCanRoeweC1Ev");
extern "C" void create_412(void*) __asm__("_ZN9CCanRwRx5C1Ev");
extern "C" void create_413(void*) __asm__("_ZN9CCanRzB70C1Ev");
extern "C" void create_414(void*) __asm__("_ZN9CCanSciLzC1Ev");
extern "C" void create_415(void*) __asm__("_ZN9CCanUazWcC1Ev");
extern "C" void create_416(void*) __asm__("_ZN9CCanWwM20C1Ev");
extern "C" void create_417(void*) __asm__("_ZN9CCanX40WcC1Ev");
extern "C" unsigned factory_start(uint32_t object) {
    auto* current = reinterpret_cast<void**>(uintptr_t(object));
    const unsigned type = get_factory_type();
    __android_log_print(3, "[lgb]CanNative", "pCan = %p", *current);
    if (*current) {
        using Delete = void (*)(void*);
        auto* vtable = *reinterpret_cast<Delete**>(*current);
        vtable[1](*current);
        *current = nullptr;
    }
    switch (type) {
    case 1u:
    case 103u:
    case 111u:
    case 240u: {
        void* instance = ::operator new(4256u);
        create_249(instance);
        *current = instance;
        break;
    }
    case 2u: {
        void* instance = ::operator new(6136u);
        create_130(instance);
        *current = instance;
        break;
    }
    case 3u:
    case 252u:
    case 364u: {
        void* instance = ::operator new(5472u);
        create_53(instance);
        *current = instance;
        break;
    }
    case 4u: {
        void* instance = ::operator new(3976u);
        create_274(instance);
        *current = instance;
        break;
    }
    case 5u: {
        void* instance = ::operator new(5236u);
        create_89(instance);
        *current = instance;
        break;
    }
    case 6u: {
        void* instance = ::operator new(4104u);
        create_39(instance);
        *current = instance;
        break;
    }
    case 7u:
    case 121u: {
        void* instance = ::operator new(5472u);
        create_53(instance);
        *current = instance;
        break;
    }
    case 8u: {
        void* instance = ::operator new(4964u);
        create_365(instance);
        *current = instance;
        break;
    }
    case 9u: {
        void* instance = ::operator new(5124u);
        create_0(instance);
        *current = instance;
        break;
    }
    case 10u: {
        void* instance = ::operator new(3868u);
        create_46(instance);
        *current = instance;
        break;
    }
    case 11u:
    case 58u: {
        void* instance = ::operator new(7680u);
        create_370(instance);
        *current = instance;
        break;
    }
    case 12u: {
        void* instance = ::operator new(3892u);
        create_366(instance);
        *current = instance;
        break;
    }
    case 13u:
    case 226u: {
        void* instance = ::operator new(8872u);
        create_379(instance);
        *current = instance;
        break;
    }
    case 14u: {
        void* instance = ::operator new(4004u);
        create_92(instance);
        *current = instance;
        break;
    }
    case 15u: {
        void* instance = ::operator new(3884u);
        create_123(instance);
        *current = instance;
        break;
    }
    case 16u: {
        void* instance = ::operator new(3988u);
        create_11(instance);
        *current = instance;
        break;
    }
    case 17u: {
        void* instance = ::operator new(4228u);
        create_158(instance);
        *current = instance;
        break;
    }
    case 18u: {
        void* instance = ::operator new(3888u);
        create_410(instance);
        *current = instance;
        break;
    }
    case 19u: {
        void* instance = ::operator new(3912u);
        create_411(instance);
        *current = instance;
        break;
    }
    case 20u: {
        void* instance = ::operator new(4404u);
        create_268(instance);
        *current = instance;
        break;
    }
    case 21u: {
        void* instance = ::operator new(3904u);
        create_368(instance);
        *current = instance;
        break;
    }
    case 22u: {
        void* instance = ::operator new(3904u);
        create_413(instance);
        *current = instance;
        break;
    }
    case 23u: {
        void* instance = ::operator new(3880u);
        create_5(instance);
        *current = instance;
        break;
    }
    case 24u: {
        void* instance = ::operator new(3872u);
        create_371(instance);
        *current = instance;
        break;
    }
    case 25u: {
        void* instance = ::operator new(3896u);
        create_145(instance);
        *current = instance;
        break;
    }
    case 26u: {
        void* instance = ::operator new(4104u);
        create_403(instance);
        *current = instance;
        break;
    }
    case 27u: {
        void* instance = ::operator new(4148u);
        create_184(instance);
        *current = instance;
        break;
    }
    case 28u:
    case 79u: {
        void* instance = ::operator new(4244u);
        create_256(instance);
        *current = instance;
        break;
    }
    case 29u: {
        void* instance = ::operator new(85748u);
        create_315(instance);
        *current = instance;
        break;
    }
    case 30u: {
        void* instance = ::operator new(4340u);
        create_292(instance);
        *current = instance;
        break;
    }
    case 31u: {
        void* instance = ::operator new(3880u);
        create_4(instance);
        *current = instance;
        break;
    }
    case 32u: {
        void* instance = ::operator new(3880u);
        create_116(instance);
        *current = instance;
        break;
    }
    case 33u: {
        void* instance = ::operator new(3868u);
        create_231(instance);
        *current = instance;
        break;
    }
    case 34u: {
        void* instance = ::operator new(3872u);
        create_408(instance);
        *current = instance;
        break;
    }
    case 35u: {
        void* instance = ::operator new(3876u);
        create_82(instance);
        *current = instance;
        break;
    }
    case 36u: {
        void* instance = ::operator new(3876u);
        create_378(instance);
        *current = instance;
        break;
    }
    case 37u: {
        void* instance = ::operator new(3872u);
        create_393(instance);
        *current = instance;
        break;
    }
    case 38u: {
        void* instance = ::operator new(86604u);
        create_122(instance);
        *current = instance;
        break;
    }
    case 39u: {
        void* instance = ::operator new(4016u);
        create_238(instance);
        *current = instance;
        break;
    }
    case 40u: {
        void* instance = ::operator new(3900u);
        create_174(instance);
        *current = instance;
        break;
    }
    case 41u: {
        void* instance = ::operator new(3880u);
        create_72(instance);
        *current = instance;
        break;
    }
    case 42u: {
        void* instance = ::operator new(3908u);
        create_390(instance);
        *current = instance;
        break;
    }
    case 43u: {
        void* instance = ::operator new(3868u);
        create_1(instance);
        *current = instance;
        break;
    }
    case 44u: {
        void* instance = ::operator new(34404u);
        create_364(instance);
        *current = instance;
        break;
    }
    case 45u: {
        void* instance = ::operator new(3872u);
        create_197(instance);
        *current = instance;
        break;
    }
    case 46u: {
        void* instance = ::operator new(3872u);
        create_383(instance);
        *current = instance;
        break;
    }
    case 47u: {
        void* instance = ::operator new(3892u);
        create_104(instance);
        *current = instance;
        break;
    }
    case 48u: {
        void* instance = ::operator new(3872u);
        create_111(instance);
        *current = instance;
        break;
    }
    case 49u: {
        void* instance = ::operator new(4428u);
        create_49(instance);
        *current = instance;
        break;
    }
    case 50u: {
        void* instance = ::operator new(3888u);
        create_401(instance);
        *current = instance;
        break;
    }
    case 51u: {
        void* instance = ::operator new(4272u);
        create_282(instance);
        *current = instance;
        break;
    }
    case 52u: {
        void* instance = ::operator new(3928u);
        create_269(instance);
        *current = instance;
        break;
    }
    case 53u: {
        void* instance = ::operator new(4012u);
        create_194(instance);
        *current = instance;
        break;
    }
    case 54u: {
        void* instance = ::operator new(3888u);
        create_225(instance);
        *current = instance;
        break;
    }
    case 55u: {
        void* instance = ::operator new(4060u);
        create_36(instance);
        *current = instance;
        break;
    }
    case 56u: {
        void* instance = ::operator new(4340u);
        create_285(instance);
        *current = instance;
        break;
    }
    case 57u: {
        void* instance = ::operator new(4944u);
        create_295(instance);
        *current = instance;
        break;
    }
    case 59u: {
        void* instance = ::operator new(3972u);
        create_387(instance);
        *current = instance;
        break;
    }
    case 60u: {
        void* instance = ::operator new(4340u);
        create_55(instance);
        *current = instance;
        break;
    }
    case 61u: {
        void* instance = ::operator new(3908u);
        create_391(instance);
        *current = instance;
        break;
    }
    case 62u: {
        void* instance = ::operator new(3880u);
        create_10(instance);
        *current = instance;
        break;
    }
    case 63u: {
        void* instance = ::operator new(3880u);
        create_117(instance);
        *current = instance;
        break;
    }
    case 64u: {
        void* instance = ::operator new(4328u);
        create_399(instance);
        *current = instance;
        break;
    }
    case 65u: {
        void* instance = ::operator new(267808u);
        create_113(instance);
        *current = instance;
        break;
    }
    case 66u: {
        void* instance = ::operator new(4336u);
        create_290(instance);
        *current = instance;
        break;
    }
    case 67u: {
        void* instance = ::operator new(3888u);
        create_78(instance);
        *current = instance;
        break;
    }
    case 68u: {
        void* instance = ::operator new(3864u);
        create_342(instance);
        *current = instance;
        break;
    }
    case 69u:
    case 243u: {
        void* instance = ::operator new(4280u);
        create_139(instance);
        *current = instance;
        break;
    }
    case 70u: {
        void* instance = ::operator new(4008u);
        create_377(instance);
        *current = instance;
        break;
    }
    case 71u: {
        void* instance = ::operator new(3880u);
        create_112(instance);
        *current = instance;
        break;
    }
    case 72u: {
        void* instance = ::operator new(4088u);
        create_128(instance);
        *current = instance;
        break;
    }
    case 73u: {
        void* instance = ::operator new(4996u);
        create_374(instance);
        *current = instance;
        break;
    }
    case 74u: {
        void* instance = ::operator new(3888u);
        create_137(instance);
        *current = instance;
        break;
    }
    case 75u: {
        void* instance = ::operator new(3876u);
        create_56(instance);
        *current = instance;
        break;
    }
    case 76u: {
        void* instance = ::operator new(3880u);
        create_394(instance);
        *current = instance;
        break;
    }
    case 77u: {
        void* instance = ::operator new(3912u);
        create_99(instance);
        *current = instance;
        break;
    }
    case 78u: {
        void* instance = ::operator new(4108u);
        create_375(instance);
        *current = instance;
        break;
    }
    case 80u: {
        void* instance = ::operator new(3916u);
        create_397(instance);
        *current = instance;
        break;
    }
    case 81u: {
        void* instance = ::operator new(3908u);
        create_61(instance);
        *current = instance;
        break;
    }
    case 82u: {
        void* instance = ::operator new(3920u);
        create_34(instance);
        *current = instance;
        break;
    }
    case 83u: {
        void* instance = ::operator new(3872u);
        create_398(instance);
        *current = instance;
        break;
    }
    case 84u: {
        void* instance = ::operator new(3988u);
        create_412(instance);
        *current = instance;
        break;
    }
    case 85u: {
        void* instance = ::operator new(3900u);
        create_9(instance);
        *current = instance;
        break;
    }
    case 86u: {
        void* instance = ::operator new(3980u);
        create_402(instance);
        *current = instance;
        break;
    }
    case 87u: {
        void* instance = ::operator new(3904u);
        create_266(instance);
        *current = instance;
        break;
    }
    case 88u: {
        void* instance = ::operator new(5040u);
        create_381(instance);
        *current = instance;
        break;
    }
    case 89u: {
        void* instance = ::operator new(3900u);
        create_96(instance);
        *current = instance;
        break;
    }
    case 90u: {
        void* instance = ::operator new(3872u);
        create_395(instance);
        *current = instance;
        break;
    }
    case 91u: {
        void* instance = ::operator new(3904u);
        create_127(instance);
        *current = instance;
        break;
    }
    case 92u: {
        void* instance = ::operator new(3924u);
        create_23(instance);
        *current = instance;
        break;
    }
    case 93u: {
        void* instance = ::operator new(3888u);
        create_372(instance);
        *current = instance;
        break;
    }
    case 94u: {
        void* instance = ::operator new(3876u);
        create_26(instance);
        *current = instance;
        break;
    }
    case 95u: {
        void* instance = ::operator new(3872u);
        create_25(instance);
        *current = instance;
        break;
    }
    case 96u: {
        void* instance = ::operator new(4684u);
        create_166(instance);
        *current = instance;
        break;
    }
    case 97u: {
        void* instance = ::operator new(3876u);
        create_14(instance);
        *current = instance;
        break;
    }
    case 98u: {
        void* instance = ::operator new(4000u);
        create_171(instance);
        *current = instance;
        break;
    }
    case 99u: {
        void* instance = ::operator new(3876u);
        create_109(instance);
        *current = instance;
        break;
    }
    case 100u: {
        void* instance = ::operator new(4272u);
        create_294(instance);
        *current = instance;
        break;
    }
    case 101u: {
        void* instance = ::operator new(3940u);
        create_101(instance);
        *current = instance;
        break;
    }
    case 102u: {
        void* instance = ::operator new(4212u);
        create_133(instance);
        *current = instance;
        break;
    }
    case 104u: {
        void* instance = ::operator new(3892u);
        create_384(instance);
        *current = instance;
        break;
    }
    case 105u: {
        void* instance = ::operator new(3872u);
        create_121(instance);
        *current = instance;
        break;
    }
    case 106u: {
        void* instance = ::operator new(3888u);
        create_416(instance);
        *current = instance;
        break;
    }
    case 107u: {
        void* instance = ::operator new(4012u);
        create_152(instance);
        *current = instance;
        break;
    }
    case 108u: {
        void* instance = ::operator new(3892u);
        create_43(instance);
        *current = instance;
        break;
    }
    case 109u: {
        void* instance = ::operator new(3876u);
        create_205(instance);
        *current = instance;
        break;
    }
    case 110u: {
        void* instance = ::operator new(4220u);
        create_277(instance);
        *current = instance;
        break;
    }
    case 112u: {
        void* instance = ::operator new(3880u);
        create_98(instance);
        *current = instance;
        break;
    }
    case 113u: {
        void* instance = ::operator new(4496u);
        create_212(instance);
        *current = instance;
        break;
    }
    case 114u: {
        void* instance = ::operator new(85732u);
        create_179(instance);
        *current = instance;
        break;
    }
    case 115u: {
        void* instance = ::operator new(4012u);
        create_235(instance);
        *current = instance;
        break;
    }
    case 116u:
    case 208u: {
        void* instance = ::operator new(4400u);
        create_57(instance);
        *current = instance;
        break;
    }
    case 117u: {
        void* instance = ::operator new(3956u);
        create_44(instance);
        *current = instance;
        break;
    }
    case 118u:
    case 136u: {
        void* instance = ::operator new(4056u);
        create_336(instance);
        *current = instance;
        break;
    }
    case 119u: {
        void* instance = ::operator new(4184u);
        create_369(instance);
        *current = instance;
        break;
    }
    case 120u: {
        void* instance = ::operator new(3876u);
        create_248(instance);
        *current = instance;
        break;
    }
    case 122u: {
        void* instance = ::operator new(5320u);
        create_230(instance);
        *current = instance;
        break;
    }
    case 123u: {
        void* instance = ::operator new(3880u);
        create_129(instance);
        *current = instance;
        break;
    }
    case 124u: {
        void* instance = ::operator new(3896u);
        create_140(instance);
        *current = instance;
        break;
    }
    case 125u: {
        void* instance = ::operator new(3884u);
        create_367(instance);
        *current = instance;
        break;
    }
    case 126u: {
        void* instance = ::operator new(3900u);
        create_307(instance);
        *current = instance;
        break;
    }
    case 127u: {
        void* instance = ::operator new(7884u);
        create_42(instance);
        *current = instance;
        break;
    }
    case 128u: {
        void* instance = ::operator new(5248u);
        create_211(instance);
        *current = instance;
        break;
    }
    case 129u:
    case 310u: {
        void* instance = ::operator new(4080u);
        create_207(instance);
        *current = instance;
        break;
    }
    case 130u: {
        void* instance = ::operator new(4012u);
        create_102(instance);
        *current = instance;
        break;
    }
    case 131u: {
        void* instance = ::operator new(3892u);
        create_220(instance);
        *current = instance;
        break;
    }
    case 132u: {
        void* instance = ::operator new(4528u);
        create_143(instance);
        *current = instance;
        break;
    }
    case 133u: {
        void* instance = ::operator new(4508u);
        create_306(instance);
        *current = instance;
        break;
    }
    case 134u: {
        void* instance = ::operator new(4052u);
        create_85(instance);
        *current = instance;
        break;
    }
    case 135u: {
        void* instance = ::operator new(3880u);
        create_12(instance);
        *current = instance;
        break;
    }
    case 137u: {
        void* instance = ::operator new(3864u);
        create_204(instance);
        *current = instance;
        break;
    }
    case 138u: {
        void* instance = ::operator new(3908u);
        create_176(instance);
        *current = instance;
        break;
    }
    case 139u: {
        void* instance = ::operator new(3872u);
        create_326(instance);
        *current = instance;
        break;
    }
    case 140u: {
        void* instance = ::operator new(4268u);
        create_62(instance);
        *current = instance;
        break;
    }
    case 141u: {
        void* instance = ::operator new(3888u);
        create_233(instance);
        *current = instance;
        break;
    }
    case 142u: {
        void* instance = ::operator new(5744u);
        create_33(instance);
        *current = instance;
        break;
    }
    case 143u: {
        void* instance = ::operator new(3968u);
        create_386(instance);
        *current = instance;
        break;
    }
    case 144u: {
        void* instance = ::operator new(4920u);
        create_156(instance);
        *current = instance;
        break;
    }
    case 145u: {
        void* instance = ::operator new(3888u);
        create_48(instance);
        *current = instance;
        break;
    }
    case 146u: {
        void* instance = ::operator new(13320u);
        create_83(instance);
        *current = instance;
        break;
    }
    case 147u: {
        void* instance = ::operator new(3996u);
        create_278(instance);
        *current = instance;
        break;
    }
    case 148u: {
        void* instance = ::operator new(5076u);
        create_409(instance);
        *current = instance;
        break;
    }
    case 149u: {
        void* instance = ::operator new(4560u);
        create_142(instance);
        *current = instance;
        break;
    }
    case 150u: {
        void* instance = ::operator new(3984u);
        create_276(instance);
        *current = instance;
        break;
    }
    case 151u: {
        void* instance = ::operator new(4804u);
        create_382(instance);
        *current = instance;
        break;
    }
    case 152u: {
        void* instance = ::operator new(4016u);
        create_168(instance);
        *current = instance;
        break;
    }
    case 153u: {
        void* instance = ::operator new(4028u);
        create_183(instance);
        *current = instance;
        break;
    }
    case 154u: {
        void* instance = ::operator new(3996u);
        create_373(instance);
        *current = instance;
        break;
    }
    case 155u: {
        void* instance = ::operator new(3876u);
        create_126(instance);
        *current = instance;
        break;
    }
    case 156u: {
        void* instance = ::operator new(5232u);
        create_91(instance);
        *current = instance;
        break;
    }
    case 157u: {
        void* instance = ::operator new(6932u);
        create_30(instance);
        *current = instance;
        break;
    }
    case 158u: {
        void* instance = ::operator new(3884u);
        create_7(instance);
        *current = instance;
        break;
    }
    case 159u: {
        void* instance = ::operator new(3960u);
        create_376(instance);
        *current = instance;
        break;
    }
    case 160u: {
        void* instance = ::operator new(4000u);
        create_264(instance);
        *current = instance;
        break;
    }
    case 161u: {
        void* instance = ::operator new(4144u);
        create_247(instance);
        *current = instance;
        break;
    }
    case 162u: {
        void* instance = ::operator new(5148u);
        create_226(instance);
        *current = instance;
        break;
    }
    case 163u: {
        void* instance = ::operator new(3936u);
        create_67(instance);
        *current = instance;
        break;
    }
    case 164u: {
        void* instance = ::operator new(4944u);
        create_407(instance);
        *current = instance;
        break;
    }
    case 165u: {
        void* instance = ::operator new(4428u);
        create_13(instance);
        *current = instance;
        break;
    }
    case 166u: {
        void* instance = ::operator new(3884u);
        create_214(instance);
        *current = instance;
        break;
    }
    case 167u: {
        void* instance = ::operator new(5972u);
        create_400(instance);
        *current = instance;
        break;
    }
    case 168u: {
        void* instance = ::operator new(4124u);
        create_76(instance);
        *current = instance;
        break;
    }
    case 169u: {
        void* instance = ::operator new(3884u);
        create_35(instance);
        *current = instance;
        break;
    }
    case 170u: {
        void* instance = ::operator new(4280u);
        create_180(instance);
        *current = instance;
        break;
    }
    case 171u: {
        void* instance = ::operator new(4332u);
        create_320(instance);
        *current = instance;
        break;
    }
    case 172u: {
        void* instance = ::operator new(4612u);
        create_20(instance);
        *current = instance;
        break;
    }
    case 173u: {
        void* instance = ::operator new(4348u);
        create_355(instance);
        *current = instance;
        break;
    }
    case 174u: {
        void* instance = ::operator new(3908u);
        create_19(instance);
        *current = instance;
        break;
    }
    case 175u: {
        void* instance = ::operator new(3868u);
        create_105(instance);
        *current = instance;
        break;
    }
    case 176u: {
        void* instance = ::operator new(3912u);
        create_114(instance);
        *current = instance;
        break;
    }
    case 177u: {
        void* instance = ::operator new(3984u);
        create_242(instance);
        *current = instance;
        break;
    }
    case 178u: {
        void* instance = ::operator new(3876u);
        create_110(instance);
        *current = instance;
        break;
    }
    case 179u: {
        void* instance = ::operator new(4092u);
        create_396(instance);
        *current = instance;
        break;
    }
    case 180u: {
        void* instance = ::operator new(4556u);
        create_75(instance);
        *current = instance;
        break;
    }
    case 181u: {
        void* instance = ::operator new(3944u);
        create_90(instance);
        *current = instance;
        break;
    }
    case 182u: {
        void* instance = ::operator new(4364u);
        create_115(instance);
        *current = instance;
        break;
    }
    case 183u: {
        void* instance = ::operator new(4108u);
        create_245(instance);
        *current = instance;
        break;
    }
    case 184u: {
        void* instance = ::operator new(3888u);
        create_18(instance);
        *current = instance;
        break;
    }
    case 185u: {
        void* instance = ::operator new(3884u);
        create_319(instance);
        *current = instance;
        break;
    }
    case 186u: {
        void* instance = ::operator new(3876u);
        create_169(instance);
        *current = instance;
        break;
    }
    case 187u: {
        void* instance = ::operator new(3876u);
        create_216(instance);
        *current = instance;
        break;
    }
    case 188u: {
        void* instance = ::operator new(3876u);
        create_417(instance);
        *current = instance;
        break;
    }
    case 189u: {
        void* instance = ::operator new(3888u);
        create_170(instance);
        *current = instance;
        break;
    }
    case 190u: {
        void* instance = ::operator new(3916u);
        create_217(instance);
        *current = instance;
        break;
    }
    case 191u: {
        void* instance = ::operator new(3964u);
        create_162(instance);
        *current = instance;
        break;
    }
    case 192u: {
        void* instance = ::operator new(3888u);
        create_87(instance);
        *current = instance;
        break;
    }
    case 193u: {
        void* instance = ::operator new(3884u);
        create_86(instance);
        *current = instance;
        break;
    }
    case 194u: {
        void* instance = ::operator new(4392u);
        create_351(instance);
        *current = instance;
        break;
    }
    case 195u: {
        void* instance = ::operator new(3888u);
        create_131(instance);
        *current = instance;
        break;
    }
    case 196u: {
        void* instance = ::operator new(4204u);
        create_340(instance);
        *current = instance;
        break;
    }
    case 197u: {
        void* instance = ::operator new(4524u);
        create_221(instance);
        *current = instance;
        break;
    }
    case 198u: {
        void* instance = ::operator new(4264u);
        create_200(instance);
        *current = instance;
        break;
    }
    case 199u: {
        void* instance = ::operator new(4680u);
        create_192(instance);
        *current = instance;
        break;
    }
    case 200u: {
        void* instance = ::operator new(3896u);
        create_70(instance);
        *current = instance;
        break;
    }
    case 201u: {
        void* instance = ::operator new(3876u);
        create_345(instance);
        *current = instance;
        break;
    }
    case 202u: {
        void* instance = ::operator new(3880u);
        create_392(instance);
        *current = instance;
        break;
    }
    case 203u: {
        void* instance = ::operator new(4040u);
        create_47(instance);
        *current = instance;
        break;
    }
    case 204u: {
        void* instance = ::operator new(3892u);
        create_414(instance);
        *current = instance;
        break;
    }
    case 205u: {
        void* instance = ::operator new(4220u);
        create_97(instance);
        *current = instance;
        break;
    }
    case 206u: {
        void* instance = ::operator new(3872u);
        create_103(instance);
        *current = instance;
        break;
    }
    case 207u: {
        void* instance = ::operator new(4188u);
        create_236(instance);
        *current = instance;
        break;
    }
    case 209u: {
        void* instance = ::operator new(3876u);
        create_40(instance);
        *current = instance;
        break;
    }
    case 210u:
    case 263u: {
        void* instance = ::operator new(5248u);
        create_32(instance);
        *current = instance;
        break;
    }
    case 211u: {
        void* instance = ::operator new(3880u);
        create_71(instance);
        *current = instance;
        break;
    }
    case 212u: {
        void* instance = ::operator new(4012u);
        create_352(instance);
        *current = instance;
        break;
    }
    case 213u: {
        void* instance = ::operator new(4040u);
        create_64(instance);
        *current = instance;
        break;
    }
    case 214u: {
        void* instance = ::operator new(4008u);
        create_74(instance);
        *current = instance;
        break;
    }
    case 215u: {
        void* instance = ::operator new(3880u);
        create_80(instance);
        *current = instance;
        break;
    }
    case 216u: {
        void* instance = ::operator new(4716u);
        create_202(instance);
        *current = instance;
        break;
    }
    case 217u: {
        void* instance = ::operator new(3892u);
        create_190(instance);
        *current = instance;
        break;
    }
    case 218u: {
        void* instance = ::operator new(3904u);
        create_334(instance);
        *current = instance;
        break;
    }
    case 219u: {
        void* instance = ::operator new(3884u);
        create_333(instance);
        *current = instance;
        break;
    }
    case 220u: {
        void* instance = ::operator new(3888u);
        create_265(instance);
        *current = instance;
        break;
    }
    case 221u: {
        void* instance = ::operator new(3972u);
        create_199(instance);
        *current = instance;
        break;
    }
    case 222u: {
        void* instance = ::operator new(3892u);
        create_147(instance);
        *current = instance;
        break;
    }
    case 223u: {
        void* instance = ::operator new(3880u);
        create_54(instance);
        *current = instance;
        break;
    }
    case 224u: {
        void* instance = ::operator new(3872u);
        create_108(instance);
        *current = instance;
        break;
    }
    case 225u: {
        void* instance = ::operator new(3880u);
        create_260(instance);
        *current = instance;
        break;
    }
    case 227u: {
        void* instance = ::operator new(3896u);
        create_322(instance);
        *current = instance;
        break;
    }
    case 228u: {
        void* instance = ::operator new(3956u);
        create_244(instance);
        *current = instance;
        break;
    }
    case 229u: {
        void* instance = ::operator new(3876u);
        create_160(instance);
        *current = instance;
        break;
    }
    case 230u: {
        void* instance = ::operator new(3960u);
        create_21(instance);
        *current = instance;
        break;
    }
    case 231u: {
        void* instance = ::operator new(4452u);
        create_63(instance);
        *current = instance;
        break;
    }
    case 232u: {
        void* instance = ::operator new(3868u);
        create_28(instance);
        *current = instance;
        break;
    }
    case 233u: {
        void* instance = ::operator new(3924u);
        create_165(instance);
        *current = instance;
        break;
    }
    case 234u: {
        void* instance = ::operator new(3864u);
        create_136(instance);
        *current = instance;
        break;
    }
    case 235u: {
        void* instance = ::operator new(3960u);
        create_388(instance);
        *current = instance;
        break;
    }
    case 236u: {
        void* instance = ::operator new(3904u);
        create_314(instance);
        *current = instance;
        break;
    }
    case 237u: {
        void* instance = ::operator new(3968u);
        create_328(instance);
        *current = instance;
        break;
    }
    case 238u: {
        void* instance = ::operator new(3948u);
        create_146(instance);
        *current = instance;
        break;
    }
    case 239u: {
        void* instance = ::operator new(3892u);
        create_271(instance);
        *current = instance;
        break;
    }
    case 241u: {
        void* instance = ::operator new(4268u);
        create_287(instance);
        *current = instance;
        break;
    }
    case 244u: {
        void* instance = ::operator new(3896u);
        create_69(instance);
        *current = instance;
        break;
    }
    case 245u: {
        void* instance = ::operator new(4296u);
        create_316(instance);
        *current = instance;
        break;
    }
    case 246u: {
        void* instance = ::operator new(3872u);
        create_267(instance);
        *current = instance;
        break;
    }
    case 247u: {
        void* instance = ::operator new(3876u);
        create_270(instance);
        *current = instance;
        break;
    }
    case 248u: {
        void* instance = ::operator new(4284u);
        create_349(instance);
        *current = instance;
        break;
    }
    case 249u: {
        void* instance = ::operator new(3936u);
        create_138(instance);
        *current = instance;
        break;
    }
    case 250u: {
        void* instance = ::operator new(3880u);
        create_193(instance);
        *current = instance;
        break;
    }
    case 251u: {
        void* instance = ::operator new(4020u);
        create_37(instance);
        *current = instance;
        break;
    }
    case 253u: {
        void* instance = ::operator new(3912u);
        create_298(instance);
        *current = instance;
        break;
    }
    case 254u: {
        void* instance = ::operator new(4064u);
        create_81(instance);
        *current = instance;
        break;
    }
    case 255u: {
        void* instance = ::operator new(4624u);
        create_263(instance);
        *current = instance;
        break;
    }
    case 256u: {
        void* instance = ::operator new(4296u);
        create_302(instance);
        *current = instance;
        break;
    }
    case 257u: {
        void* instance = ::operator new(4076u);
        create_291(instance);
        *current = instance;
        break;
    }
    case 258u: {
        void* instance = ::operator new(3940u);
        create_125(instance);
        *current = instance;
        break;
    }
    case 259u: {
        void* instance = ::operator new(3888u);
        create_15(instance);
        *current = instance;
        break;
    }
    case 260u: {
        void* instance = ::operator new(4800u);
        create_100(instance);
        *current = instance;
        break;
    }
    case 261u: {
        void* instance = ::operator new(4420u);
        create_258(instance);
        *current = instance;
        break;
    }
    case 262u: {
        void* instance = ::operator new(3912u);
        create_284(instance);
        *current = instance;
        break;
    }
    case 264u:
    case 411u: {
        void* instance = ::operator new(4896u);
        create_181(instance);
        *current = instance;
        break;
    }
    case 265u: {
        void* instance = ::operator new(4080u);
        create_325(instance);
        *current = instance;
        break;
    }
    case 266u: {
        void* instance = ::operator new(4212u);
        create_153(instance);
        *current = instance;
        break;
    }
    case 267u: {
        void* instance = ::operator new(3880u);
        create_337(instance);
        *current = instance;
        break;
    }
    case 268u: {
        void* instance = ::operator new(3980u);
        create_17(instance);
        *current = instance;
        break;
    }
    case 269u: {
        void* instance = ::operator new(3940u);
        create_73(instance);
        *current = instance;
        break;
    }
    case 270u: {
        void* instance = ::operator new(5152u);
        create_219(instance);
        *current = instance;
        break;
    }
    case 271u: {
        void* instance = ::operator new(3876u);
        create_167(instance);
        *current = instance;
        break;
    }
    case 272u: {
        void* instance = ::operator new(3868u);
        create_144(instance);
        *current = instance;
        break;
    }
    case 273u: {
        void* instance = ::operator new(3868u);
        create_405(instance);
        *current = instance;
        break;
    }
    case 274u: {
        void* instance = ::operator new(4132u);
        create_8(instance);
        *current = instance;
        break;
    }
    case 275u: {
        void* instance = ::operator new(4024u);
        create_279(instance);
        *current = instance;
        break;
    }
    case 276u: {
        void* instance = ::operator new(4004u);
        create_280(instance);
        *current = instance;
        break;
    }
    case 277u: {
        void* instance = ::operator new(3872u);
        create_66(instance);
        *current = instance;
        break;
    }
    case 278u: {
        void* instance = ::operator new(3956u);
        create_52(instance);
        *current = instance;
        break;
    }
    case 279u:
    case 283u: {
        void* instance = ::operator new(3944u);
        create_24(instance);
        *current = instance;
        break;
    }
    case 280u: {
        void* instance = ::operator new(3984u);
        create_239(instance);
        *current = instance;
        break;
    }
    case 281u: {
        void* instance = ::operator new(4064u);
        create_254(instance);
        *current = instance;
        break;
    }
    case 282u: {
        void* instance = ::operator new(4008u);
        create_50(instance);
        *current = instance;
        break;
    }
    case 284u: {
        void* instance = ::operator new(4000u);
        create_201(instance);
        *current = instance;
        break;
    }
    case 285u: {
        void* instance = ::operator new(4396u);
        create_150(instance);
        *current = instance;
        break;
    }
    case 286u: {
        void* instance = ::operator new(3944u);
        create_389(instance);
        *current = instance;
        break;
    }
    case 287u: {
        void* instance = ::operator new(3952u);
        create_95(instance);
        *current = instance;
        break;
    }
    case 288u: {
        void* instance = ::operator new(4984u);
        create_232(instance);
        *current = instance;
        break;
    }
    case 289u: {
        void* instance = ::operator new(4272u);
        create_323(instance);
        *current = instance;
        break;
    }
    case 290u: {
        void* instance = ::operator new(3884u);
        create_215(instance);
        *current = instance;
        break;
    }
    case 291u: {
        void* instance = ::operator new(3868u);
        create_93(instance);
        *current = instance;
        break;
    }
    case 292u: {
        void* instance = ::operator new(3896u);
        create_29(instance);
        *current = instance;
        break;
    }
    case 293u: {
        void* instance = ::operator new(4016u);
        create_6(instance);
        *current = instance;
        break;
    }
    case 294u: {
        void* instance = ::operator new(3972u);
        create_246(instance);
        *current = instance;
        break;
    }
    case 295u: {
        void* instance = ::operator new(3928u);
        create_60(instance);
        *current = instance;
        break;
    }
    case 296u: {
        void* instance = ::operator new(3872u);
        create_293(instance);
        *current = instance;
        break;
    }
    case 297u: {
        void* instance = ::operator new(3880u);
        create_273(instance);
        *current = instance;
        break;
    }
    case 298u: {
        void* instance = ::operator new(3976u);
        create_312(instance);
        *current = instance;
        break;
    }
    case 299u: {
        void* instance = ::operator new(4752u);
        create_385(instance);
        *current = instance;
        break;
    }
    case 300u: {
        void* instance = ::operator new(4124u);
        create_272(instance);
        *current = instance;
        break;
    }
    case 301u: {
        void* instance = ::operator new(3888u);
        create_296(instance);
        *current = instance;
        break;
    }
    case 302u: {
        void* instance = ::operator new(3988u);
        create_124(instance);
        *current = instance;
        break;
    }
    case 303u: {
        void* instance = ::operator new(4024u);
        create_311(instance);
        *current = instance;
        break;
    }
    case 304u: {
        void* instance = ::operator new(4320u);
        create_362(instance);
        *current = instance;
        break;
    }
    case 305u: {
        void* instance = ::operator new(3880u);
        create_159(instance);
        *current = instance;
        break;
    }
    case 306u: {
        void* instance = ::operator new(4284u);
        create_357(instance);
        *current = instance;
        break;
    }
    case 307u: {
        void* instance = ::operator new(3936u);
        create_51(instance);
        *current = instance;
        break;
    }
    case 308u: {
        void* instance = ::operator new(3864u);
        create_88(instance);
        *current = instance;
        break;
    }
    case 309u: {
        void* instance = ::operator new(3896u);
        create_16(instance);
        *current = instance;
        break;
    }
    case 311u: {
        void* instance = ::operator new(3868u);
        create_404(instance);
        *current = instance;
        break;
    }
    case 312u: {
        void* instance = ::operator new(3948u);
        create_234(instance);
        *current = instance;
        break;
    }
    case 313u: {
        void* instance = ::operator new(4348u);
        create_206(instance);
        *current = instance;
        break;
    }
    case 314u: {
        void* instance = ::operator new(3896u);
        create_255(instance);
        *current = instance;
        break;
    }
    case 315u: {
        void* instance = ::operator new(3944u);
        create_305(instance);
        *current = instance;
        break;
    }
    case 316u: {
        void* instance = ::operator new(4016u);
        create_58(instance);
        *current = instance;
        break;
    }
    case 317u: {
        void* instance = ::operator new(4492u);
        create_203(instance);
        *current = instance;
        break;
    }
    case 318u: {
        void* instance = ::operator new(3876u);
        create_406(instance);
        *current = instance;
        break;
    }
    case 319u: {
        void* instance = ::operator new(3868u);
        create_151(instance);
        *current = instance;
        break;
    }
    case 320u: {
        void* instance = ::operator new(4060u);
        create_289(instance);
        *current = instance;
        break;
    }
    case 321u: {
        void* instance = ::operator new(4400u);
        create_297(instance);
        *current = instance;
        break;
    }
    case 322u: {
        void* instance = ::operator new(4364u);
        create_31(instance);
        *current = instance;
        break;
    }
    case 323u: {
        void* instance = ::operator new(3864u);
        create_218(instance);
        *current = instance;
        break;
    }
    case 324u: {
        void* instance = ::operator new(3876u);
        create_106(instance);
        *current = instance;
        break;
    }
    case 325u: {
        void* instance = ::operator new(4060u);
        create_38(instance);
        *current = instance;
        break;
    }
    case 326u: {
        void* instance = ::operator new(3864u);
        create_118(instance);
        *current = instance;
        break;
    }
    case 327u: {
        void* instance = ::operator new(3912u);
        create_327(instance);
        *current = instance;
        break;
    }
    case 328u: {
        void* instance = ::operator new(4244u);
        create_135(instance);
        *current = instance;
        break;
    }
    case 329u: {
        void* instance = ::operator new(4064u);
        create_41(instance);
        *current = instance;
        break;
    }
    case 330u: {
        void* instance = ::operator new(3880u);
        create_360(instance);
        *current = instance;
        break;
    }
    case 331u: {
        void* instance = ::operator new(4340u);
        create_213(instance);
        *current = instance;
        break;
    }
    case 332u: {
        void* instance = ::operator new(3884u);
        create_237(instance);
        *current = instance;
        break;
    }
    case 333u: {
        void* instance = ::operator new(3864u);
        create_262(instance);
        *current = instance;
        break;
    }
    case 334u: {
        void* instance = ::operator new(3876u);
        create_223(instance);
        *current = instance;
        break;
    }
    case 335u: {
        void* instance = ::operator new(3872u);
        create_198(instance);
        *current = instance;
        break;
    }
    case 336u: {
        void* instance = ::operator new(3876u);
        create_107(instance);
        *current = instance;
        break;
    }
    case 337u: {
        void* instance = ::operator new(4024u);
        create_191(instance);
        *current = instance;
        break;
    }
    case 338u: {
        void* instance = ::operator new(3928u);
        create_65(instance);
        *current = instance;
        break;
    }
    case 339u: {
        void* instance = ::operator new(4016u);
        create_304(instance);
        *current = instance;
        break;
    }
    case 340u: {
        void* instance = ::operator new(4220u);
        create_134(instance);
        *current = instance;
        break;
    }
    case 341u: {
        void* instance = ::operator new(3944u);
        create_301(instance);
        *current = instance;
        break;
    }
    case 342u: {
        void* instance = ::operator new(3900u);
        create_353(instance);
        *current = instance;
        break;
    }
    case 343u: {
        void* instance = ::operator new(3876u);
        create_250(instance);
        *current = instance;
        break;
    }
    case 344u: {
        void* instance = ::operator new(4088u);
        create_228(instance);
        *current = instance;
        break;
    }
    case 345u: {
        void* instance = ::operator new(3876u);
        create_45(instance);
        *current = instance;
        break;
    }
    case 346u: {
        void* instance = ::operator new(4016u);
        create_177(instance);
        *current = instance;
        break;
    }
    case 347u: {
        void* instance = ::operator new(4588u);
        create_157(instance);
        *current = instance;
        break;
    }
    case 348u: {
        void* instance = ::operator new(4000u);
        create_132(instance);
        *current = instance;
        break;
    }
    case 349u: {
        void* instance = ::operator new(4228u);
        create_148(instance);
        *current = instance;
        break;
    }
    case 350u: {
        void* instance = ::operator new(3912u);
        create_415(instance);
        *current = instance;
        break;
    }
    case 351u: {
        void* instance = ::operator new(3876u);
        create_359(instance);
        *current = instance;
        break;
    }
    case 352u: {
        void* instance = ::operator new(3876u);
        create_252(instance);
        *current = instance;
        break;
    }
    case 353u: {
        void* instance = ::operator new(3944u);
        create_288(instance);
        *current = instance;
        break;
    }
    case 354u: {
        void* instance = ::operator new(3948u);
        create_175(instance);
        *current = instance;
        break;
    }
    case 355u: {
        void* instance = ::operator new(3864u);
        create_308(instance);
        *current = instance;
        break;
    }
    case 356u: {
        void* instance = ::operator new(4140u);
        create_94(instance);
        *current = instance;
        break;
    }
    case 357u: {
        void* instance = ::operator new(3864u);
        create_68(instance);
        *current = instance;
        break;
    }
    case 358u: {
        void* instance = ::operator new(4260u);
        create_185(instance);
        *current = instance;
        break;
    }
    case 359u: {
        void* instance = ::operator new(4080u);
        create_321(instance);
        *current = instance;
        break;
    }
    case 360u: {
        void* instance = ::operator new(4388u);
        create_210(instance);
        *current = instance;
        break;
    }
    case 361u: {
        void* instance = ::operator new(4136u);
        create_164(instance);
        *current = instance;
        break;
    }
    case 362u: {
        void* instance = ::operator new(3972u);
        create_27(instance);
        *current = instance;
        break;
    }
    case 363u: {
        void* instance = ::operator new(4220u);
        create_332(instance);
        *current = instance;
        break;
    }
    case 365u: {
        void* instance = ::operator new(3876u);
        create_283(instance);
        *current = instance;
        break;
    }
    case 366u: {
        void* instance = ::operator new(3892u);
        create_341(instance);
        *current = instance;
        break;
    }
    case 367u: {
        void* instance = ::operator new(4780u);
        create_208(instance);
        *current = instance;
        break;
    }
    case 368u: {
        void* instance = ::operator new(3872u);
        create_161(instance);
        *current = instance;
        break;
    }
    case 369u: {
        void* instance = ::operator new(3916u);
        create_324(instance);
        *current = instance;
        break;
    }
    case 370u: {
        void* instance = ::operator new(3864u);
        create_120(instance);
        *current = instance;
        break;
    }
    case 371u: {
        void* instance = ::operator new(3880u);
        create_119(instance);
        *current = instance;
        break;
    }
    case 372u: {
        void* instance = ::operator new(4000u);
        create_318(instance);
        *current = instance;
        break;
    }
    case 373u: {
        void* instance = ::operator new(3868u);
        create_3(instance);
        *current = instance;
        break;
    }
    case 374u: {
        void* instance = ::operator new(4656u);
        create_182(instance);
        *current = instance;
        break;
    }
    case 375u: {
        void* instance = ::operator new(3876u);
        create_186(instance);
        *current = instance;
        break;
    }
    case 376u: {
        void* instance = ::operator new(3888u);
        create_313(instance);
        *current = instance;
        break;
    }
    case 377u: {
        void* instance = ::operator new(3876u);
        create_339(instance);
        *current = instance;
        break;
    }
    case 378u: {
        void* instance = ::operator new(3868u);
        create_363(instance);
        *current = instance;
        break;
    }
    case 379u: {
        void* instance = ::operator new(4276u);
        create_358(instance);
        *current = instance;
        break;
    }
    case 380u: {
        void* instance = ::operator new(3900u);
        create_331(instance);
        *current = instance;
        break;
    }
    case 381u: {
        void* instance = ::operator new(4088u);
        create_59(instance);
        *current = instance;
        break;
    }
    case 382u: {
        void* instance = ::operator new(3944u);
        create_347(instance);
        *current = instance;
        break;
    }
    case 383u: {
        void* instance = ::operator new(3940u);
        create_346(instance);
        *current = instance;
        break;
    }
    case 384u: {
        void* instance = ::operator new(3900u);
        create_224(instance);
        *current = instance;
        break;
    }
    case 385u: {
        void* instance = ::operator new(3876u);
        create_338(instance);
        *current = instance;
        break;
    }
    case 386u: {
        void* instance = ::operator new(3880u);
        create_261(instance);
        *current = instance;
        break;
    }
    case 387u: {
        void* instance = ::operator new(3888u);
        create_209(instance);
        *current = instance;
        break;
    }
    case 388u: {
        void* instance = ::operator new(3880u);
        create_335(instance);
        *current = instance;
        break;
    }
    case 389u: {
        void* instance = ::operator new(3880u);
        create_229(instance);
        *current = instance;
        break;
    }
    case 390u: {
        void* instance = ::operator new(3988u);
        create_172(instance);
        *current = instance;
        break;
    }
    case 391u: {
        void* instance = ::operator new(4240u);
        create_189(instance);
        *current = instance;
        break;
    }
    case 392u: {
        void* instance = ::operator new(3888u);
        create_195(instance);
        *current = instance;
        break;
    }
    case 393u: {
        void* instance = ::operator new(3908u);
        create_286(instance);
        *current = instance;
        break;
    }
    case 394u: {
        void* instance = ::operator new(3864u);
        create_354(instance);
        *current = instance;
        break;
    }
    case 395u: {
        void* instance = ::operator new(3992u);
        create_241(instance);
        *current = instance;
        break;
    }
    case 396u: {
        void* instance = ::operator new(4000u);
        create_141(instance);
        *current = instance;
        break;
    }
    case 397u: {
        void* instance = ::operator new(4184u);
        create_361(instance);
        *current = instance;
        break;
    }
    case 398u: {
        void* instance = ::operator new(3900u);
        create_187(instance);
        *current = instance;
        break;
    }
    case 399u: {
        void* instance = ::operator new(3876u);
        create_196(instance);
        *current = instance;
        break;
    }
    case 400u: {
        void* instance = ::operator new(3880u);
        create_348(instance);
        *current = instance;
        break;
    }
    case 401u: {
        void* instance = ::operator new(6760u);
        create_317(instance);
        *current = instance;
        break;
    }
    case 402u: {
        void* instance = ::operator new(3892u);
        create_77(instance);
        *current = instance;
        break;
    }
    case 403u: {
        void* instance = ::operator new(4084u);
        create_251(instance);
        *current = instance;
        break;
    }
    case 404u: {
        void* instance = ::operator new(4052u);
        create_259(instance);
        *current = instance;
        break;
    }
    case 405u: {
        void* instance = ::operator new(3872u);
        create_222(instance);
        *current = instance;
        break;
    }
    case 406u: {
        void* instance = ::operator new(4136u);
        create_310(instance);
        *current = instance;
        break;
    }
    case 407u: {
        void* instance = ::operator new(3996u);
        create_356(instance);
        *current = instance;
        break;
    }
    case 408u: {
        void* instance = ::operator new(3920u);
        create_330(instance);
        *current = instance;
        break;
    }
    case 409u: {
        void* instance = ::operator new(3928u);
        create_300(instance);
        *current = instance;
        break;
    }
    case 410u: {
        void* instance = ::operator new(5280u);
        create_155(instance);
        *current = instance;
        break;
    }
    case 412u: {
        void* instance = ::operator new(3888u);
        create_79(instance);
        *current = instance;
        break;
    }
    case 413u: {
        void* instance = ::operator new(3868u);
        create_240(instance);
        *current = instance;
        break;
    }
    case 414u: {
        void* instance = ::operator new(3928u);
        create_281(instance);
        *current = instance;
        break;
    }
    case 415u: {
        void* instance = ::operator new(3904u);
        create_2(instance);
        *current = instance;
        break;
    }
    case 416u: {
        void* instance = ::operator new(4012u);
        create_309(instance);
        *current = instance;
        break;
    }
    case 417u: {
        void* instance = ::operator new(3864u);
        create_253(instance);
        *current = instance;
        break;
    }
    case 418u: {
        void* instance = ::operator new(4148u);
        create_329(instance);
        *current = instance;
        break;
    }
    case 419u: {
        void* instance = ::operator new(3880u);
        create_178(instance);
        *current = instance;
        break;
    }
    case 420u: {
        void* instance = ::operator new(3876u);
        create_149(instance);
        *current = instance;
        break;
    }
    case 421u: {
        void* instance = ::operator new(3884u);
        create_299(instance);
        *current = instance;
        break;
    }
    case 422u: {
        void* instance = ::operator new(4100u);
        create_257(instance);
        *current = instance;
        break;
    }
    case 423u: {
        void* instance = ::operator new(5124u);
        create_154(instance);
        *current = instance;
        break;
    }
    case 424u: {
        void* instance = ::operator new(3876u);
        create_188(instance);
        *current = instance;
        break;
    }
    case 425u: {
        void* instance = ::operator new(3876u);
        create_243(instance);
        *current = instance;
        break;
    }
    case 426u: {
        void* instance = ::operator new(3988u);
        create_275(instance);
        *current = instance;
        break;
    }
    case 427u: {
        void* instance = ::operator new(4716u);
        create_344(instance);
        *current = instance;
        break;
    }
    case 428u: {
        void* instance = ::operator new(3976u);
        create_163(instance);
        *current = instance;
        break;
    }
    case 429u: {
        void* instance = ::operator new(3912u);
        create_227(instance);
        *current = instance;
        break;
    }
    case 430u: {
        void* instance = ::operator new(3940u);
        create_380(instance);
        *current = instance;
        break;
    }
    case 431u: {
        void* instance = ::operator new(3908u);
        create_303(instance);
        *current = instance;
        break;
    }
    case 432u: {
        void* instance = ::operator new(3880u);
        create_22(instance);
        *current = instance;
        break;
    }
    case 433u: {
        void* instance = ::operator new(4372u);
        create_173(instance);
        *current = instance;
        break;
    }
    case 434u: {
        void* instance = ::operator new(3868u);
        create_350(instance);
        *current = instance;
        break;
    }
    case 435u: {
        void* instance = ::operator new(3928u);
        create_84(instance);
        *current = instance;
        break;
    }
    case 436u: {
        void* instance = ::operator new(4196u);
        create_343(instance);
        *current = instance;
        break;
    }
    }
    return 1;
}
