// All original prefixes are zero: offset-to-top=0 and no RTTI.
#include "can59/abi/Vtables.hpp"
static_assert(sizeof(void*) == 4);
namespace can59::abi {
extern "C" void entry_0() __asm__("_ZN14CCanVolkswagenD1Ev");
extern "C" void entry_1() __asm__("_ZN14CCanVolkswagenD0Ev");
extern "C" void entry_2() __asm__("_ZN4CCan11SetCallBackEPFimEi");
extern "C" void entry_3() __asm__("_ZN14CCanVolkswagen10QuerySpeedEv");
extern "C" void entry_4() __asm__("_ZN4CCan13SetCanSubTypeEj");
extern "C" void entry_5() __asm__("_ZN4CCan15PreHandleCanCmdEv");
extern "C" void entry_6() __asm__("_ZN4CCan7ConnectEv");
extern "C" void entry_7() __asm__("_ZN14CCanVolkswagen5StartEv");
extern "C" void entry_8() __asm__("_ZN14CCanVolkswagen4StopEv");
extern "C" void entry_9() __asm__("_ZN14CCanVolkswagen12HandleCanCmdEPh");
extern "C" void entry_10() __asm__("_ZN4CCan7MakeCmdEjPhjS0_Pj");
extern "C" void entry_11() __asm__("_ZN4CCan11SendCanDataEjPhj");
extern "C" void entry_12() __asm__("_ZN4CCan8SendCmd1Ejh");
extern "C" void entry_13() __asm__("_ZN4CCan8SendCmd2Ejhh");
extern "C" void entry_14() __asm__("_ZN4CCan8SendCmd3Ejhhh");
extern "C" void entry_15() __asm__("_ZN4CCan8SendCmd4Ejhhhh");
extern "C" void entry_16() __asm__("_ZN4CCan8SendCmd5Ejhhhhh");
extern "C" void entry_17() __asm__("_ZN14CCanVolkswagen14SendSourceInfoEv");
extern "C" void entry_18() __asm__("_ZN4CCan8CheckCmdEPh");
extern "C" void entry_19() __asm__("_ZN4CCan17SetLongTouchTimesEv");
extern "C" void entry_20() __asm__("_ZN4CCan11_dealPWRKeyEih");
extern "C" void entry_21() __asm__("_ZN12CCanGolfBaseD1Ev");
extern "C" void entry_22() __asm__("_ZN12CCanGolfBaseD0Ev");
extern "C" void entry_23() __asm__("_ZN4CCan10QuerySpeedEv");
extern "C" void entry_24() __asm__("_ZN12CCanGolfBase5StartEv");
extern "C" void entry_25() __asm__("_ZN12CCanGolfBase4StopEv");
extern "C" void entry_26() __asm__("_ZN12CCanGolfBase12HandleCanCmdEPh");
extern "C" void entry_27() __asm__("_ZN12CCanGolfBase14SendSourceInfoEv");
extern "C" void entry_28() __asm__("_ZN10CCanToyotaD1Ev");
extern "C" void entry_29() __asm__("_ZN10CCanToyotaD0Ev");
extern "C" void entry_30() __asm__("_ZN10CCanToyota5StartEv");
extern "C" void entry_31() __asm__("_ZN10CCanToyota4StopEv");
extern "C" void entry_32() __asm__("_ZN10CCanToyota12HandleCanCmdEPh");
extern "C" void entry_33() __asm__("_ZN10CCanToyota14SendSourceInfoEv");
extern "C" void entry_34() __asm__("_ZN15CCanHondaOldSysD1Ev");
extern "C" void entry_35() __asm__("_ZN15CCanHondaOldSysD0Ev");
extern "C" void entry_36() __asm__("_ZN15CCanHondaOldSys11SetCallBackEPFimEi");
extern "C" void entry_37() __asm__("_ZN15CCanHondaOldSys5StartEv");
extern "C" void entry_38() __asm__("_ZN15CCanHondaOldSys4StopEv");
extern "C" void entry_39() __asm__("_ZN15CCanHondaOldSys12HandleCanCmdEPh");
extern "C" void entry_40() __asm__("_ZN15CCanHondaOldSys14SendSourceInfoEv");
extern "C" void entry_41() __asm__("_ZN11CCanHondaDAD1Ev");
extern "C" void entry_42() __asm__("_ZN11CCanHondaDAD0Ev");
extern "C" void entry_43() __asm__("_ZN11CCanHondaDA5StartEv");
extern "C" void entry_44() __asm__("_ZN11CCanHondaDA4StopEv");
extern "C" void entry_45() __asm__("_ZN11CCanHondaDA12HandleCanCmdEPh");
extern "C" void entry_46() __asm__("_ZN11CCanHondaDA14SendSourceInfoEv");
extern "C" void entry_47() __asm__("_ZN10CCanNissanD1Ev");
extern "C" void entry_48() __asm__("_ZN10CCanNissanD0Ev");
extern "C" void entry_49() __asm__("_ZN10CCanNissan5StartEv");
extern "C" void entry_50() __asm__("_ZN10CCanNissan4StopEv");
extern "C" void entry_51() __asm__("_ZN10CCanNissan12HandleCanCmdEPh");
extern "C" void entry_52() __asm__("_ZN10CCanNissan14SendSourceInfoEv");
extern "C" void entry_53() __asm__("_ZN6CCanGMD1Ev");
extern "C" void entry_54() __asm__("_ZN6CCanGMD0Ev");
extern "C" void entry_55() __asm__("_ZN6CCanGM5StartEv");
extern "C" void entry_56() __asm__("_ZN6CCanGM4StopEv");
extern "C" void entry_57() __asm__("_ZN6CCanGM12HandleCanCmdEPh");
extern "C" void entry_58() __asm__("_ZN6CCanGM14SendSourceInfoEv");
extern "C" void entry_59() __asm__("_ZN10CCanAccordD1Ev");
extern "C" void entry_60() __asm__("_ZN10CCanAccordD0Ev");
extern "C" void entry_61() __asm__("_ZN10CCanAccord5StartEv");
extern "C" void entry_62() __asm__("_ZN10CCanAccord4StopEv");
extern "C" void entry_63() __asm__("_ZN10CCanAccord12HandleCanCmdEPh");
extern "C" void entry_64() __asm__("_ZN10CCanAccord14SendSourceInfoEv");
extern "C" void entry_65() __asm__("_ZN10CCanSailWcD1Ev");
extern "C" void entry_66() __asm__("_ZN10CCanSailWcD0Ev");
extern "C" void entry_67() __asm__("_ZN10CCanSailWc5StartEv");
extern "C" void entry_68() __asm__("_ZN10CCanSailWc4StopEv");
extern "C" void entry_69() __asm__("_ZN10CCanSailWc12HandleCanCmdEPh");
extern "C" void entry_70() __asm__("_ZN10CCanSailWc14SendSourceInfoEv");
extern "C" void entry_71() __asm__("_ZN7CCanPSAD1Ev");
extern "C" void entry_72() __asm__("_ZN7CCanPSAD0Ev");
extern "C" void entry_73() __asm__("_ZN7CCanPSA5StartEv");
extern "C" void entry_74() __asm__("_ZN7CCanPSA4StopEv");
extern "C" void entry_75() __asm__("_ZN7CCanPSA12HandleCanCmdEPh");
extern "C" void entry_76() __asm__("_ZN7CCanPSA14SendSourceInfoEv");
extern "C" void entry_77() __asm__("_ZN6CCanTSD1Ev");
extern "C" void entry_78() __asm__("_ZN6CCanTSD0Ev");
extern "C" void entry_79() __asm__("_ZN6CCanTS5StartEv");
extern "C" void entry_80() __asm__("_ZN6CCanTS4StopEv");
extern "C" void entry_81() __asm__("_ZN6CCanTS12HandleCanCmdEPh");
extern "C" void entry_82() __asm__("_ZN6CCanTS14SendSourceInfoEv");
extern "C" void entry_83() __asm__("_ZN8CCanFordD1Ev");
extern "C" void entry_84() __asm__("_ZN8CCanFordD0Ev");
extern "C" void entry_85() __asm__("_ZN8CCanFord5StartEv");
extern "C" void entry_86() __asm__("_ZN8CCanFord4StopEv");
extern "C" void entry_87() __asm__("_ZN8CCanFord12HandleCanCmdEPh");
extern "C" void entry_88() __asm__("_ZN8CCanFord14SendSourceInfoEv");
extern "C" void entry_89() __asm__("_ZN11CCanHyundaiD1Ev");
extern "C" void entry_90() __asm__("_ZN11CCanHyundaiD0Ev");
extern "C" void entry_91() __asm__("_ZN11CCanHyundai5StartEv");
extern "C" void entry_92() __asm__("_ZN11CCanHyundai4StopEv");
extern "C" void entry_93() __asm__("_ZN11CCanHyundai12HandleCanCmdEPh");
extern "C" void entry_94() __asm__("_ZN11CCanHyundai14SendSourceInfoEv");
extern "C" void entry_95() __asm__("_ZN12CCanChryslerD1Ev");
extern "C" void entry_96() __asm__("_ZN12CCanChryslerD0Ev");
extern "C" void entry_97() __asm__("_ZN12CCanChrysler5StartEv");
extern "C" void entry_98() __asm__("_ZN12CCanChrysler4StopEv");
extern "C" void entry_99() __asm__("_ZN12CCanChrysler12HandleCanCmdEPh");
extern "C" void entry_100() __asm__("_ZN12CCanChrysler14SendSourceInfoEv");
extern "C" void entry_101() __asm__("_ZN10CCanBaojunD1Ev");
extern "C" void entry_102() __asm__("_ZN10CCanBaojunD0Ev");
extern "C" void entry_103() __asm__("_ZN10CCanBaojun5StartEv");
extern "C" void entry_104() __asm__("_ZN10CCanBaojun4StopEv");
extern "C" void entry_105() __asm__("_ZN10CCanBaojun12HandleCanCmdEPh");
extern "C" void entry_106() __asm__("_ZN10CCanBaojun14SendSourceInfoEv");
extern "C" void entry_107() __asm__("_ZN12CCanTrumpchiD1Ev");
extern "C" void entry_108() __asm__("_ZN12CCanTrumpchiD0Ev");
extern "C" void entry_109() __asm__("_ZN12CCanTrumpchi5StartEv");
extern "C" void entry_110() __asm__("_ZN12CCanTrumpchi4StopEv");
extern "C" void entry_111() __asm__("_ZN12CCanTrumpchi12HandleCanCmdEPh");
extern "C" void entry_112() __asm__("_ZN12CCanTrumpchi14SendSourceInfoEv");
extern "C" void entry_113() __asm__("_ZN9CCanRoeweD1Ev");
extern "C" void entry_114() __asm__("_ZN9CCanRoeweD0Ev");
extern "C" void entry_115() __asm__("_ZN9CCanRoewe5StartEv");
extern "C" void entry_116() __asm__("_ZN9CCanRoewe4StopEv");
extern "C" void entry_117() __asm__("_ZN9CCanRoewe12HandleCanCmdEPh");
extern "C" void entry_118() __asm__("_ZN9CCanRoewe14SendSourceInfoEv");
extern "C" void entry_119() __asm__("_ZN9CCanRW550D1Ev");
extern "C" void entry_120() __asm__("_ZN9CCanRW550D0Ev");
extern "C" void entry_121() __asm__("_ZN9CCanRW5505StartEv");
extern "C" void entry_122() __asm__("_ZN9CCanRW5504StopEv");
extern "C" void entry_123() __asm__("_ZN9CCanRW55012HandleCanCmdEPh");
extern "C" void entry_124() __asm__("_ZN9CCanRW55014SendSourceInfoEv");
extern "C" void entry_125() __asm__("_ZN15CCanCrosstour14D1Ev");
extern "C" void entry_126() __asm__("_ZN15CCanCrosstour14D0Ev");
extern "C" void entry_127() __asm__("_ZN15CCanCrosstour145StartEv");
extern "C" void entry_128() __asm__("_ZN15CCanCrosstour144StopEv");
extern "C" void entry_129() __asm__("_ZN15CCanCrosstour1412HandleCanCmdEPh");
extern "C" void entry_130() __asm__("_ZN15CCanCrosstour1414SendSourceInfoEv");
extern "C" void entry_131() __asm__("_ZN10CCanTypeFDD1Ev");
extern "C" void entry_132() __asm__("_ZN10CCanTypeFDD0Ev");
extern "C" void entry_133() __asm__("_ZN10CCanTypeFD7ConnectEv");
extern "C" void entry_134() __asm__("_ZN10CCanTypeFD5StartEv");
extern "C" void entry_135() __asm__("_ZN10CCanTypeFD4StopEv");
extern "C" void entry_136() __asm__("_ZN10CCanTypeFD12HandleCanCmdEPh");
extern "C" void entry_137() __asm__("_ZN10CCanTypeFD7MakeCmdEjPhjS0_Pj");
extern "C" void entry_138() __asm__("_ZN10CCanTypeFD14SendSourceInfoEv");
extern "C" void entry_139() __asm__("_ZN10CCanTypeFD8CheckCmdEPh");
extern "C" void entry_140() __asm__("_ZN7CCanMZDD1Ev");
extern "C" void entry_141() __asm__("_ZN7CCanMZDD0Ev");
extern "C" void entry_142() __asm__("_ZN7CCanMZD5StartEv");
extern "C" void entry_143() __asm__("_ZN7CCanMZD4StopEv");
extern "C" void entry_144() __asm__("_ZN7CCanMZD12HandleCanCmdEPh");
extern "C" void entry_145() __asm__("_ZN7CCanMZD14SendSourceInfoEv");
extern "C" void entry_146() __asm__("_ZN9CCanRzB70D1Ev");
extern "C" void entry_147() __asm__("_ZN9CCanRzB70D0Ev");
extern "C" void entry_148() __asm__("_ZN9CCanRzB705StartEv");
extern "C" void entry_149() __asm__("_ZN9CCanRzB704StopEv");
extern "C" void entry_150() __asm__("_ZN9CCanRzB7012HandleCanCmdEPh");
extern "C" void entry_151() __asm__("_ZN9CCanRzB7014SendSourceInfoEv");
extern "C" void entry_152() __asm__("_ZN10CCanB70_14D1Ev");
extern "C" void entry_153() __asm__("_ZN10CCanB70_14D0Ev");
extern "C" void entry_154() __asm__("_ZN10CCanB70_145StartEv");
extern "C" void entry_155() __asm__("_ZN10CCanB70_144StopEv");
extern "C" void entry_156() __asm__("_ZN10CCanB70_1412HandleCanCmdEPh");
extern "C" void entry_157() __asm__("_ZN10CCanB70_1414SendSourceInfoEv");
extern "C" void entry_158() __asm__("_ZN8CCanBX80D1Ev");
extern "C" void entry_159() __asm__("_ZN8CCanBX80D0Ev");
extern "C" void entry_160() __asm__("_ZN8CCanBX805StartEv");
extern "C" void entry_161() __asm__("_ZN8CCanBX804StopEv");
extern "C" void entry_162() __asm__("_ZN8CCanBX8012HandleCanCmdEPh");
extern "C" void entry_163() __asm__("_ZN8CCanBX8014SendSourceInfoEv");
extern "C" void entry_164() __asm__("_ZN12CCanRoewe950D1Ev");
extern "C" void entry_165() __asm__("_ZN12CCanRoewe950D0Ev");
extern "C" void entry_166() __asm__("_ZN12CCanRoewe9505StartEv");
extern "C" void entry_167() __asm__("_ZN12CCanRoewe9504StopEv");
extern "C" void entry_168() __asm__("_ZN12CCanRoewe95012HandleCanCmdEPh");
extern "C" void entry_169() __asm__("_ZN12CCanRoewe95014SendSourceInfoEv");
extern "C" void entry_170() __asm__("_ZN9CCanMG_GSD1Ev");
extern "C" void entry_171() __asm__("_ZN9CCanMG_GSD0Ev");
extern "C" void entry_172() __asm__("_ZN9CCanMG_GS5StartEv");
extern "C" void entry_173() __asm__("_ZN9CCanMG_GS4StopEv");
extern "C" void entry_174() __asm__("_ZN9CCanMG_GS12HandleCanCmdEPh");
extern "C" void entry_175() __asm__("_ZN9CCanMG_GS14SendSourceInfoEv");
extern "C" void entry_176() __asm__("_ZN13CCanJACRefineD1Ev");
extern "C" void entry_177() __asm__("_ZN13CCanJACRefineD0Ev");
extern "C" void entry_178() __asm__("_ZN13CCanJACRefine5StartEv");
extern "C" void entry_179() __asm__("_ZN13CCanJACRefine4StopEv");
extern "C" void entry_180() __asm__("_ZN13CCanJACRefine12HandleCanCmdEPh");
extern "C" void entry_181() __asm__("_ZN13CCanJACRefine14SendSourceInfoEv");
extern "C" void entry_182() __asm__("_ZN17CCanChryslerOtherD1Ev");
extern "C" void entry_183() __asm__("_ZN17CCanChryslerOtherD0Ev");
extern "C" void entry_184() __asm__("_ZN17CCanChryslerOther5StartEv");
extern "C" void entry_185() __asm__("_ZN17CCanChryslerOther4StopEv");
extern "C" void entry_186() __asm__("_ZN17CCanChryslerOther12HandleCanCmdEPh");
extern "C" void entry_187() __asm__("_ZN17CCanChryslerOther14SendSourceInfoEv");
extern "C" void entry_188() __asm__("_ZN17CCanChryslerOther6ACCtrlEhh");
extern "C" void entry_189() __asm__("_ZN17CCanChryslerOther5QueryEhhhh");
extern "C" void entry_190() __asm__("_ZN17CCanChryslerOther6CarSetEhh");
extern "C" void entry_191() __asm__("_ZN17CCanChryslerOther6CDCtrlEhhh");
extern "C" void entry_192() __asm__("_ZN17CCanChryslerOther7AmpCtrlEhh");
extern "C" void entry_193() __asm__("_ZN15CCanZTClound100D1Ev");
extern "C" void entry_194() __asm__("_ZN15CCanZTClound100D0Ev");
extern "C" void entry_195() __asm__("_ZN15CCanZTClound1005StartEv");
extern "C" void entry_196() __asm__("_ZN15CCanZTClound1004StopEv");
extern "C" void entry_197() __asm__("_ZN15CCanZTClound10012HandleCanCmdEPh");
extern "C" void entry_198() __asm__("_ZN15CCanZTClound10014SendSourceInfoEv");
extern "C" void entry_199() __asm__("_ZN10CCanB30_16D1Ev");
extern "C" void entry_200() __asm__("_ZN10CCanB30_16D0Ev");
extern "C" void entry_201() __asm__("_ZN10CCanB30_165StartEv");
extern "C" void entry_202() __asm__("_ZN10CCanB30_164StopEv");
extern "C" void entry_203() __asm__("_ZN10CCanB30_1612HandleCanCmdEPh");
extern "C" void entry_204() __asm__("_ZN10CCanB30_1614SendSourceInfoEv");
extern "C" void entry_205() __asm__("_ZN12CCanBenzB200D1Ev");
extern "C" void entry_206() __asm__("_ZN12CCanBenzB200D0Ev");
extern "C" void entry_207() __asm__("_ZN12CCanBenzB2005StartEv");
extern "C" void entry_208() __asm__("_ZN12CCanBenzB2004StopEv");
extern "C" void entry_209() __asm__("_ZN12CCanBenzB20012HandleCanCmdEPh");
extern "C" void entry_210() __asm__("_ZN12CCanBenzB20014SendSourceInfoEv");
extern "C" void entry_211() __asm__("_ZN14CCanHcBZCommonD1Ev");
extern "C" void entry_212() __asm__("_ZN14CCanHcBZCommonD0Ev");
extern "C" void entry_213() __asm__("_ZN14CCanHcBZCommon5StartEv");
extern "C" void entry_214() __asm__("_ZN14CCanHcBZCommon4StopEv");
extern "C" void entry_215() __asm__("_ZN14CCanHcBZCommon12HandleCanCmdEPh");
extern "C" void entry_216() __asm__("_ZN14CCanHcBZCommon14SendSourceInfoEv");
extern "C" void entry_217() __asm__("_ZN8CCanFIATD1Ev");
extern "C" void entry_218() __asm__("_ZN8CCanFIATD0Ev");
extern "C" void entry_219() __asm__("_ZN8CCanFIAT5StartEv");
extern "C" void entry_220() __asm__("_ZN8CCanFIAT4StopEv");
extern "C" void entry_221() __asm__("_ZN8CCanFIAT12HandleCanCmdEPh");
extern "C" void entry_222() __asm__("_ZN8CCanFIAT14SendSourceInfoEv");
extern "C" void entry_223() __asm__("_ZN9CCanBravoD1Ev");
extern "C" void entry_224() __asm__("_ZN9CCanBravoD0Ev");
extern "C" void entry_225() __asm__("_ZN9CCanBravo5StartEv");
extern "C" void entry_226() __asm__("_ZN9CCanBravo4StopEv");
extern "C" void entry_227() __asm__("_ZN9CCanBravo12HandleCanCmdEPh");
extern "C" void entry_228() __asm__("_ZN9CCanBravo14SendSourceInfoEv");
extern "C" void entry_229() __asm__("_ZN9CCanPg508D1Ev");
extern "C" void entry_230() __asm__("_ZN9CCanPg508D0Ev");
extern "C" void entry_231() __asm__("_ZN9CCanPg5085StartEv");
extern "C" void entry_232() __asm__("_ZN9CCanPg50812HandleCanCmdEPh");
extern "C" void entry_233() __asm__("_ZN11CCanFluenceD1Ev");
extern "C" void entry_234() __asm__("_ZN11CCanFluenceD0Ev");
extern "C" void entry_235() __asm__("_ZN11CCanFluence5StartEv");
extern "C" void entry_236() __asm__("_ZN11CCanFluence4StopEv");
extern "C" void entry_237() __asm__("_ZN11CCanFluence12HandleCanCmdEPh");
extern "C" void entry_238() __asm__("_ZN11CCanFluence14SendSourceInfoEv");
extern "C" void entry_239() __asm__("_ZN14CCanChrOthBaseD1Ev");
extern "C" void entry_240() __asm__("_ZN14CCanChrOthBaseD0Ev");
extern "C" void entry_241() __asm__("__cxa_pure_virtual");
extern "C" void entry_242() __asm__("_ZN12CCanChrOthRZD1Ev");
extern "C" void entry_243() __asm__("_ZN12CCanChrOthRZD0Ev");
extern "C" void entry_244() __asm__("_ZN12CCanChrOthRZ5StartEv");
extern "C" void entry_245() __asm__("_ZN12CCanChrOthRZ4StopEv");
extern "C" void entry_246() __asm__("_ZN12CCanChrOthRZ12HandleCanCmdEPh");
extern "C" void entry_247() __asm__("_ZN12CCanChrOthRZ14SendSourceInfoEv");
extern "C" void entry_248() __asm__("_ZN12CCanChrOthRZ6ACCtrlEhh");
extern "C" void entry_249() __asm__("_ZN12CCanChrOthRZ5QueryEhhhh");
extern "C" void entry_250() __asm__("_ZN12CCanChrOthRZ6CarSetEhh");
extern "C" void entry_251() __asm__("_ZN12CCanChrOthRZ6CDCtrlEhhh");
extern "C" void entry_252() __asm__("_ZN12CCanChrOthRZ7AmpCtrlEhh");
extern "C" void entry_253() __asm__("_ZN14CCanMZD3_AxelaD1Ev");
extern "C" void entry_254() __asm__("_ZN14CCanMZD3_AxelaD0Ev");
extern "C" void entry_255() __asm__("_ZN14CCanMZD3_Axela5StartEv");
extern "C" void entry_256() __asm__("_ZN14CCanMZD3_Axela4StopEv");
extern "C" void entry_257() __asm__("_ZN14CCanMZD3_Axela12HandleCanCmdEPh");
extern "C" void entry_258() __asm__("_ZN14CCanMZD3_Axela14SendSourceInfoEv");
extern "C" void entry_259() __asm__("_ZN13CCanBenzSmartD1Ev");
extern "C" void entry_260() __asm__("_ZN13CCanBenzSmartD0Ev");
extern "C" void entry_261() __asm__("_ZN13CCanBenzSmart5StartEv");
extern "C" void entry_262() __asm__("_ZN13CCanBenzSmart4StopEv");
extern "C" void entry_263() __asm__("_ZN13CCanBenzSmart12HandleCanCmdEPh");
extern "C" void entry_264() __asm__("_ZN13CCanBenzSmart14SendSourceInfoEv");
extern "C" void entry_265() __asm__("_ZN11CCanCayenneD1Ev");
extern "C" void entry_266() __asm__("_ZN11CCanCayenneD0Ev");
extern "C" void entry_267() __asm__("_ZN11CCanCayenne5StartEv");
extern "C" void entry_268() __asm__("_ZN11CCanCayenne4StopEv");
extern "C" void entry_269() __asm__("_ZN11CCanCayenne12HandleCanCmdEPh");
extern "C" void entry_270() __asm__("_ZN11CCanCayenne14SendSourceInfoEv");
extern "C" void entry_271() __asm__("_ZN9CCanBMWHcD1Ev");
extern "C" void entry_272() __asm__("_ZN9CCanBMWHcD0Ev");
extern "C" void entry_273() __asm__("_ZN9CCanBMWHc5StartEv");
extern "C" void entry_274() __asm__("_ZN9CCanBMWHc4StopEv");
extern "C" void entry_275() __asm__("_ZN9CCanBMWHc12HandleCanCmdEPh");
extern "C" void entry_276() __asm__("_ZN9CCanBMWHc14SendSourceInfoEv");
extern "C" void entry_277() __asm__("_ZN14CCanTypeXpAA55D1Ev");
extern "C" void entry_278() __asm__("_ZN14CCanTypeXpAA55D0Ev");
extern "C" void entry_279() __asm__("_ZN14CCanTypeXpAA555StartEv");
extern "C" void entry_280() __asm__("_ZN14CCanTypeXpAA554StopEv");
extern "C" void entry_281() __asm__("_ZN14CCanTypeXpAA5512HandleCanCmdEPh");
extern "C" void entry_282() __asm__("_ZN14CCanTypeXpAA557MakeCmdEjPhjS0_Pj");
extern "C" void entry_283() __asm__("_ZN14CCanTypeXpAA5514SendSourceInfoEv");
extern "C" void entry_284() __asm__("_ZN14CCanTypeXpAA558CheckCmdEPh");
extern "C" void entry_285() __asm__("_ZN14CCanTypeXpAA557DealCmdEhPhh");
extern "C" void entry_286() __asm__("_ZN10CCanAudiA3D1Ev");
extern "C" void entry_287() __asm__("_ZN10CCanAudiA3D0Ev");
extern "C" void entry_288() __asm__("_ZN10CCanAudiA35StartEv");
extern "C" void entry_289() __asm__("_ZN10CCanAudiA34StopEv");
extern "C" void entry_290() __asm__("_ZN10CCanAudiA314SendSourceInfoEv");
extern "C" void entry_291() __asm__("_ZN10CCanAudiA37DealCmdEhPhh");
extern "C" void entry_292() __asm__("_ZN6CCanBZD1Ev");
extern "C" void entry_293() __asm__("_ZN6CCanBZD0Ev");
extern "C" void entry_294() __asm__("_ZN6CCanBZ5StartEv");
extern "C" void entry_295() __asm__("_ZN6CCanBZ4StopEv");
extern "C" void entry_296() __asm__("_ZN6CCanBZ12HandleCanCmdEPh");
extern "C" void entry_297() __asm__("_ZN6CCanBZ14SendSourceInfoEv");
extern "C" void entry_298() __asm__("_ZN13CCanPg3008ScrD1Ev");
extern "C" void entry_299() __asm__("_ZN13CCanPg3008ScrD0Ev");
extern "C" void entry_300() __asm__("_ZN13CCanPg3008Scr5StartEv");
extern "C" void entry_301() __asm__("_ZN13CCanPg3008Scr4StopEv");
extern "C" void entry_302() __asm__("_ZN13CCanPg3008Scr12HandleCanCmdEPh");
extern "C" void entry_303() __asm__("_ZN13CCanPg3008Scr14SendSourceInfoEv");
extern "C" void entry_304() __asm__("_ZN8CCanHmM3D1Ev");
extern "C" void entry_305() __asm__("_ZN8CCanHmM3D0Ev");
extern "C" void entry_306() __asm__("_ZN8CCanHmM35StartEv");
extern "C" void entry_307() __asm__("_ZN8CCanHmM34StopEv");
extern "C" void entry_308() __asm__("_ZN8CCanHmM312HandleCanCmdEPh");
extern "C" void entry_309() __asm__("_ZN8CCanHmM314SendSourceInfoEv");
extern "C" void entry_310() __asm__("_ZN11CCanVenuciaD1Ev");
extern "C" void entry_311() __asm__("_ZN11CCanVenuciaD0Ev");
extern "C" void entry_312() __asm__("_ZN11CCanVenucia5StartEv");
extern "C" void entry_313() __asm__("_ZN11CCanVenucia4StopEv");
extern "C" void entry_314() __asm__("_ZN11CCanVenucia12HandleCanCmdEPh");
extern "C" void entry_315() __asm__("_ZN11CCanVenucia14SendSourceInfoEv");
extern "C" void entry_316() __asm__("_ZN12CCanB50_2013D1Ev");
extern "C" void entry_317() __asm__("_ZN12CCanB50_2013D0Ev");
extern "C" void entry_318() __asm__("_ZN12CCanB50_20135StartEv");
extern "C" void entry_319() __asm__("_ZN12CCanB50_20134StopEv");
extern "C" void entry_320() __asm__("_ZN12CCanB50_201312HandleCanCmdEPh");
extern "C" void entry_321() __asm__("_ZN12CCanB50_201314SendSourceInfoEv");
extern "C" void entry_322() __asm__("_ZN10CCanSenovaD1Ev");
extern "C" void entry_323() __asm__("_ZN10CCanSenovaD0Ev");
extern "C" void entry_324() __asm__("_ZN10CCanSenova5StartEv");
extern "C" void entry_325() __asm__("_ZN10CCanSenova4StopEv");
extern "C" void entry_326() __asm__("_ZN10CCanSenova12HandleCanCmdEPh");
extern "C" void entry_327() __asm__("_ZN10CCanSenova14SendSourceInfoEv");
extern "C" void entry_328() __asm__("_ZN14CCan_JianglingD1Ev");
extern "C" void entry_329() __asm__("_ZN14CCan_JianglingD0Ev");
extern "C" void entry_330() __asm__("_ZN14CCan_Jiangling5StartEv");
extern "C" void entry_331() __asm__("_ZN14CCan_Jiangling4StopEv");
extern "C" void entry_332() __asm__("_ZN14CCan_Jiangling12HandleCanCmdEPh");
extern "C" void entry_333() __asm__("_ZN14CCan_Jiangling14SendSourceInfoEv");
extern "C" void entry_334() __asm__("_ZN9CCanHM_M5D1Ev");
extern "C" void entry_335() __asm__("_ZN9CCanHM_M5D0Ev");
extern "C" void entry_336() __asm__("_ZN9CCanHM_M55StartEv");
extern "C" void entry_337() __asm__("_ZN9CCanHM_M54StopEv");
extern "C" void entry_338() __asm__("_ZN9CCanHM_M512HandleCanCmdEPh");
extern "C" void entry_339() __asm__("_ZN9CCanHM_M514SendSourceInfoEv");
extern "C" void entry_340() __asm__("_ZN15CCanMondeoChiaxD1Ev");
extern "C" void entry_341() __asm__("_ZN15CCanMondeoChiaxD0Ev");
extern "C" void entry_342() __asm__("_ZN15CCanMondeoChiax12HandleCanCmdEPh");
extern "C" void entry_343() __asm__("_ZN15CCanFengshenAX7D1Ev");
extern "C" void entry_344() __asm__("_ZN15CCanFengshenAX7D0Ev");
extern "C" void entry_345() __asm__("_ZN15CCanFengshenAX75StartEv");
extern "C" void entry_346() __asm__("_ZN15CCanFengshenAX74StopEv");
extern "C" void entry_347() __asm__("_ZN15CCanFengshenAX712HandleCanCmdEPh");
extern "C" void entry_348() __asm__("_ZN15CCanFengshenAX714SendSourceInfoEv");
extern "C" void entry_349() __asm__("_ZN13CCanOldFiestaD1Ev");
extern "C" void entry_350() __asm__("_ZN13CCanOldFiestaD0Ev");
extern "C" void entry_351() __asm__("_ZN13CCanOldFiesta5StartEv");
extern "C" void entry_352() __asm__("_ZN13CCanOldFiesta4StopEv");
extern "C" void entry_353() __asm__("_ZN13CCanOldFiesta12HandleCanCmdEPh");
extern "C" void entry_354() __asm__("_ZN13CCanOldFiesta14SendSourceInfoEv");
extern "C" void entry_355() __asm__("_ZN14CCanCheryTiggoD1Ev");
extern "C" void entry_356() __asm__("_ZN14CCanCheryTiggoD0Ev");
extern "C" void entry_357() __asm__("_ZN14CCanCheryTiggo5StartEv");
extern "C" void entry_358() __asm__("_ZN14CCanCheryTiggo4StopEv");
extern "C" void entry_359() __asm__("_ZN14CCanCheryTiggo12HandleCanCmdEPh");
extern "C" void entry_360() __asm__("_ZN14CCanCheryTiggo14SendSourceInfoEv");
extern "C" void entry_361() __asm__("_ZN10CCanKadjarD1Ev");
extern "C" void entry_362() __asm__("_ZN10CCanKadjarD0Ev");
extern "C" void entry_363() __asm__("_ZN10CCanKadjar5StartEv");
extern "C" void entry_364() __asm__("_ZN10CCanKadjar4StopEv");
extern "C" void entry_365() __asm__("_ZN10CCanKadjar12HandleCanCmdEPh");
extern "C" void entry_366() __asm__("_ZN10CCanKadjar14SendSourceInfoEv");
extern "C" void entry_367() __asm__("_ZN15CCanSLOutLanderD1Ev");
extern "C" void entry_368() __asm__("_ZN15CCanSLOutLanderD0Ev");
extern "C" void entry_369() __asm__("_ZN15CCanSLOutLander5StartEv");
extern "C" void entry_370() __asm__("_ZN15CCanSLOutLander4StopEv");
extern "C" void entry_371() __asm__("_ZN15CCanSLOutLander12HandleCanCmdEPh");
extern "C" void entry_372() __asm__("_ZN15CCanSLOutLander14SendSourceInfoEv");
extern "C" void entry_373() __asm__("_ZN16CCanCheryAiRuizeD1Ev");
extern "C" void entry_374() __asm__("_ZN16CCanCheryAiRuizeD0Ev");
extern "C" void entry_375() __asm__("_ZN16CCanCheryAiRuize5StartEv");
extern "C" void entry_376() __asm__("_ZN16CCanCheryAiRuize4StopEv");
extern "C" void entry_377() __asm__("_ZN16CCanCheryAiRuize12HandleCanCmdEPh");
extern "C" void entry_378() __asm__("_ZN16CCanCheryAiRuize14SendSourceInfoEv");
extern "C" void entry_379() __asm__("_ZN8CCanZHV3D1Ev");
extern "C" void entry_380() __asm__("_ZN8CCanZHV3D0Ev");
extern "C" void entry_381() __asm__("_ZN8CCanZHV35StartEv");
extern "C" void entry_382() __asm__("_ZN8CCanZHV34StopEv");
extern "C" void entry_383() __asm__("_ZN8CCanZHV312HandleCanCmdEPh");
extern "C" void entry_384() __asm__("_ZN8CCanZHV314SendSourceInfoEv");
extern "C" void entry_385() __asm__("_ZN10CCanZtDMx5D1Ev");
extern "C" void entry_386() __asm__("_ZN10CCanZtDMx5D0Ev");
extern "C" void entry_387() __asm__("_ZN10CCanZtDMx55StartEv");
extern "C" void entry_388() __asm__("_ZN10CCanZtDMx54StopEv");
extern "C" void entry_389() __asm__("_ZN10CCanZtDMx512HandleCanCmdEPh");
extern "C" void entry_390() __asm__("_ZN10CCanZtDMx514SendSourceInfoEv");
extern "C" void entry_391() __asm__("_ZN10CCanBZC200D1Ev");
extern "C" void entry_392() __asm__("_ZN10CCanBZC200D0Ev");
extern "C" void entry_393() __asm__("_ZN10CCanBZC2005StartEv");
extern "C" void entry_394() __asm__("_ZN10CCanBZC2004StopEv");
extern "C" void entry_395() __asm__("_ZN10CCanBZC20012HandleCanCmdEPh");
extern "C" void entry_396() __asm__("_ZN10CCanBZC20014SendSourceInfoEv");
extern "C" void entry_397() __asm__("_ZN12CCanBenzVitoD1Ev");
extern "C" void entry_398() __asm__("_ZN12CCanBenzVitoD0Ev");
extern "C" void entry_399() __asm__("_ZN12CCanBenzVito5StartEv");
extern "C" void entry_400() __asm__("_ZN12CCanBenzVito4StopEv");
extern "C" void entry_401() __asm__("_ZN12CCanBenzVito12HandleCanCmdEPh");
extern "C" void entry_402() __asm__("_ZN12CCanBenzVito14SendSourceInfoEv");
extern "C" void entry_403() __asm__("_ZN9CCanDobloD1Ev");
extern "C" void entry_404() __asm__("_ZN9CCanDobloD0Ev");
extern "C" void entry_405() __asm__("_ZN9CCanDoblo5StartEv");
extern "C" void entry_406() __asm__("_ZN9CCanDoblo4StopEv");
extern "C" void entry_407() __asm__("_ZN9CCanDoblo12HandleCanCmdEPh");
extern "C" void entry_408() __asm__("_ZN9CCanDoblo14SendSourceInfoEv");
extern "C" void entry_409() __asm__("_ZN12CCanBMW_MiniD1Ev");
extern "C" void entry_410() __asm__("_ZN12CCanBMW_MiniD0Ev");
extern "C" void entry_411() __asm__("_ZN12CCanBMW_Mini5StartEv");
extern "C" void entry_412() __asm__("_ZN12CCanBMW_Mini4StopEv");
extern "C" void entry_413() __asm__("_ZN12CCanBMW_Mini12HandleCanCmdEPh");
extern "C" void entry_414() __asm__("_ZN12CCanBMW_Mini14SendSourceInfoEv");
extern "C" void entry_415() __asm__("_ZN15CCanVenuciaEr70D1Ev");
extern "C" void entry_416() __asm__("_ZN15CCanVenuciaEr70D0Ev");
extern "C" void entry_417() __asm__("_ZN15CCanVenuciaEr705StartEv");
extern "C" void entry_418() __asm__("_ZN15CCanVenuciaEr704StopEv");
extern "C" void entry_419() __asm__("_ZN15CCanVenuciaEr7012HandleCanCmdEPh");
extern "C" void entry_420() __asm__("_ZN15CCanVenuciaEr7014SendSourceInfoEv");
extern "C" void entry_421() __asm__("_ZN12CCanType5AA5D1Ev");
extern "C" void entry_422() __asm__("_ZN12CCanType5AA5D0Ev");
extern "C" void entry_423() __asm__("_ZN12CCanType5AA57ConnectEv");
extern "C" void entry_424() __asm__("_ZN12CCanType5AA55StartEv");
extern "C" void entry_425() __asm__("_ZN12CCanType5AA54StopEv");
extern "C" void entry_426() __asm__("_ZN12CCanType5AA512HandleCanCmdEPh");
extern "C" void entry_427() __asm__("_ZN12CCanType5AA57MakeCmdEjPhjS0_Pj");
extern "C" void entry_428() __asm__("_ZN12CCanType5AA514SendSourceInfoEv");
extern "C" void entry_429() __asm__("_ZN12CCanType5AA58CheckCmdEPh");
extern "C" void entry_430() __asm__("_ZN11CCanDfFg580D1Ev");
extern "C" void entry_431() __asm__("_ZN11CCanDfFg580D0Ev");
extern "C" void entry_432() __asm__("_ZN11CCanDfFg5805StartEv");
extern "C" void entry_433() __asm__("_ZN11CCanDfFg5804StopEv");
extern "C" void entry_434() __asm__("_ZN11CCanDfFg58012HandleCanCmdEPh");
extern "C" void entry_435() __asm__("_ZN11CCanDfFg58014SendSourceInfoEv");
extern "C" void entry_436() __asm__("_ZN18CCanSLOutLanderOldD1Ev");
extern "C" void entry_437() __asm__("_ZN18CCanSLOutLanderOldD0Ev");
extern "C" void entry_438() __asm__("_ZN18CCanSLOutLanderOld5StartEv");
extern "C" void entry_439() __asm__("_ZN18CCanSLOutLanderOld4StopEv");
extern "C" void entry_440() __asm__("_ZN18CCanSLOutLanderOld12HandleCanCmdEPh");
extern "C" void entry_441() __asm__("_ZN18CCanSLOutLanderOld14SendSourceInfoEv");
extern "C" void entry_442() __asm__("_ZN12CCanMZD3_Cx4D1Ev");
extern "C" void entry_443() __asm__("_ZN12CCanMZD3_Cx4D0Ev");
extern "C" void entry_444() __asm__("_ZN12CCanMZD3_Cx45StartEv");
extern "C" void entry_445() __asm__("_ZN12CCanMZD3_Cx44StopEv");
extern "C" void entry_446() __asm__("_ZN12CCanMZD3_Cx412HandleCanCmdEPh");
extern "C" void entry_447() __asm__("_ZN12CCanMZD3_Cx414SendSourceInfoEv");
extern "C" void entry_448() __asm__("_ZN8CCanDffgD1Ev");
extern "C" void entry_449() __asm__("_ZN8CCanDffgD0Ev");
extern "C" void entry_450() __asm__("_ZN8CCanDffg5StartEv");
extern "C" void entry_451() __asm__("_ZN8CCanDffg4StopEv");
extern "C" void entry_452() __asm__("_ZN8CCanDffg12HandleCanCmdEPh");
extern "C" void entry_453() __asm__("_ZN8CCanDffg14SendSourceInfoEv");
extern "C" void entry_454() __asm__("_ZN12CCanB50_2016D1Ev");
extern "C" void entry_455() __asm__("_ZN12CCanB50_2016D0Ev");
extern "C" void entry_456() __asm__("_ZN12CCanB50_20165StartEv");
extern "C" void entry_457() __asm__("_ZN12CCanB50_20164StopEv");
extern "C" void entry_458() __asm__("_ZN12CCanB50_201612HandleCanCmdEPh");
extern "C" void entry_459() __asm__("_ZN12CCanB50_201614SendSourceInfoEv");
extern "C" void entry_460() __asm__("_ZN12CCanGeelyEC7D1Ev");
extern "C" void entry_461() __asm__("_ZN12CCanGeelyEC7D0Ev");
extern "C" void entry_462() __asm__("_ZN12CCanGeelyEC75StartEv");
extern "C" void entry_463() __asm__("_ZN12CCanGeelyEC74StopEv");
extern "C" void entry_464() __asm__("_ZN12CCanGeelyEC712HandleCanCmdEPh");
extern "C" void entry_465() __asm__("_ZN12CCanGeelyEC714SendSourceInfoEv");
extern "C" void entry_466() __asm__("_ZN8CCanCS75D1Ev");
extern "C" void entry_467() __asm__("_ZN8CCanCS75D0Ev");
extern "C" void entry_468() __asm__("_ZN8CCanCS755StartEv");
extern "C" void entry_469() __asm__("_ZN8CCanCS754StopEv");
extern "C" void entry_470() __asm__("_ZN8CCanCS7512HandleCanCmdEPh");
extern "C" void entry_471() __asm__("_ZN8CCanCS7514SendSourceInfoEv");
extern "C" void entry_472() __asm__("_ZN12CCanLifanAllD1Ev");
extern "C" void entry_473() __asm__("_ZN12CCanLifanAllD0Ev");
extern "C" void entry_474() __asm__("_ZN12CCanLifanAll5StartEv");
extern "C" void entry_475() __asm__("_ZN12CCanLifanAll4StopEv");
extern "C" void entry_476() __asm__("_ZN12CCanLifanAll12HandleCanCmdEPh");
extern "C" void entry_477() __asm__("_ZN12CCanLifanAll14SendSourceInfoEv");
extern "C" void entry_478() __asm__("_ZN11CCanAccord7D1Ev");
extern "C" void entry_479() __asm__("_ZN11CCanAccord7D0Ev");
extern "C" void entry_480() __asm__("_ZN11CCanAccord75StartEv");
extern "C" void entry_481() __asm__("_ZN11CCanAccord74StopEv");
extern "C" void entry_482() __asm__("_ZN11CCanAccord712HandleCanCmdEPh");
extern "C" void entry_483() __asm__("_ZN11CCanAccord714SendSourceInfoEv");
extern "C" void entry_484() __asm__("_ZN9CCanBydAsD1Ev");
extern "C" void entry_485() __asm__("_ZN9CCanBydAsD0Ev");
extern "C" void entry_486() __asm__("_ZN9CCanBydAs5StartEv");
extern "C" void entry_487() __asm__("_ZN9CCanBydAs4StopEv");
extern "C" void entry_488() __asm__("_ZN9CCanBydAs12HandleCanCmdEPh");
extern "C" void entry_489() __asm__("_ZN9CCanBydAs14SendSourceInfoEv");
extern "C" void entry_490() __asm__("_ZN11CCanMZD_CX7D1Ev");
extern "C" void entry_491() __asm__("_ZN11CCanMZD_CX7D0Ev");
extern "C" void entry_492() __asm__("_ZN11CCanMZD_CX75StartEv");
extern "C" void entry_493() __asm__("_ZN8CCanCcH2D1Ev");
extern "C" void entry_494() __asm__("_ZN8CCanCcH2D0Ev");
extern "C" void entry_495() __asm__("_ZN8CCanCcH25StartEv");
extern "C" void entry_496() __asm__("_ZN8CCanCcH24StopEv");
extern "C" void entry_497() __asm__("_ZN8CCanCcH212HandleCanCmdEPh");
extern "C" void entry_498() __asm__("_ZN8CCanCcH214SendSourceInfoEv");
extern "C" void entry_499() __asm__("_ZN9CCanCC_H6D1Ev");
extern "C" void entry_500() __asm__("_ZN9CCanCC_H6D0Ev");
extern "C" void entry_501() __asm__("_ZN9CCanCC_H65StartEv");
extern "C" void entry_502() __asm__("_ZN9CCanCC_H64StopEv");
extern "C" void entry_503() __asm__("_ZN9CCanCC_H612HandleCanCmdEPh");
extern "C" void entry_504() __asm__("_ZN9CCanCC_H614SendSourceInfoEv");
extern "C" void entry_505() __asm__("_ZN11CCanBC_VITOD1Ev");
extern "C" void entry_506() __asm__("_ZN11CCanBC_VITOD0Ev");
extern "C" void entry_507() __asm__("_ZN11CCanBC_VITO5StartEv");
extern "C" void entry_508() __asm__("_ZN11CCanBC_VITO4StopEv");
extern "C" void entry_509() __asm__("_ZN11CCanBC_VITO12HandleCanCmdEPh");
extern "C" void entry_510() __asm__("_ZN11CCanBC_VITO14SendSourceInfoEv");
extern "C" void entry_511() __asm__("_ZN10CCanHM_FMLD1Ev");
extern "C" void entry_512() __asm__("_ZN10CCanHM_FMLD0Ev");
extern "C" void entry_513() __asm__("_ZN10CCanHM_FML5StartEv");
extern "C" void entry_514() __asm__("_ZN10CCanHM_FML4StopEv");
extern "C" void entry_515() __asm__("_ZN10CCanHM_FML12HandleCanCmdEPh");
extern "C" void entry_516() __asm__("_ZN10CCanHM_FML14SendSourceInfoEv");
extern "C" void entry_517() __asm__("_ZN9CCanCytS6D1Ev");
extern "C" void entry_518() __asm__("_ZN9CCanCytS6D0Ev");
extern "C" void entry_519() __asm__("_ZN9CCanCytS65StartEv");
extern "C" void entry_520() __asm__("_ZN9CCanCytS64StopEv");
extern "C" void entry_521() __asm__("_ZN9CCanCytS612HandleCanCmdEPh");
extern "C" void entry_522() __asm__("_ZN9CCanCytS614SendSourceInfoEv");
extern "C" void entry_523() __asm__("_ZN9CCanCytS68CheckCmdEPh");
extern "C" void entry_524() __asm__("_ZN9CCanRwRx5D1Ev");
extern "C" void entry_525() __asm__("_ZN9CCanRwRx5D0Ev");
extern "C" void entry_526() __asm__("_ZN9CCanRwRx55StartEv");
extern "C" void entry_527() __asm__("_ZN9CCanRwRx54StopEv");
extern "C" void entry_528() __asm__("_ZN9CCanRwRx512HandleCanCmdEPh");
extern "C" void entry_529() __asm__("_ZN9CCanRwRx514SendSourceInfoEv");
extern "C" void entry_530() __asm__("_ZN10CCanBMW_X1D1Ev");
extern "C" void entry_531() __asm__("_ZN10CCanBMW_X1D0Ev");
extern "C" void entry_532() __asm__("_ZN10CCanBMW_X15StartEv");
extern "C" void entry_533() __asm__("_ZN10CCanBMW_X14StopEv");
extern "C" void entry_534() __asm__("_ZN10CCanBMW_X112HandleCanCmdEPh");
extern "C" void entry_535() __asm__("_ZN10CCanBMW_X114SendSourceInfoEv");
extern "C" void entry_536() __asm__("_ZN9CCanHT_X7D1Ev");
extern "C" void entry_537() __asm__("_ZN9CCanHT_X7D0Ev");
extern "C" void entry_538() __asm__("_ZN9CCanHT_X75StartEv");
extern "C" void entry_539() __asm__("_ZN9CCanHT_X74StopEv");
extern "C" void entry_540() __asm__("_ZN9CCanHT_X712HandleCanCmdEPh");
extern "C" void entry_541() __asm__("_ZN9CCanHT_X714SendSourceInfoEv");
extern "C" void entry_542() __asm__("_ZN15CCanChryslerOneD1Ev");
extern "C" void entry_543() __asm__("_ZN15CCanChryslerOneD0Ev");
extern "C" void entry_544() __asm__("_ZN15CCanChryslerOne5StartEv");
extern "C" void entry_545() __asm__("_ZN15CCanChryslerOne4StopEv");
extern "C" void entry_546() __asm__("_ZN15CCanChryslerOne12HandleCanCmdEPh");
extern "C" void entry_547() __asm__("_ZN15CCanChryslerOne14SendSourceInfoEv");
extern "C" void entry_548() __asm__("_ZN8CCanGmSbD1Ev");
extern "C" void entry_549() __asm__("_ZN8CCanGmSbD0Ev");
extern "C" void entry_550() __asm__("_ZN8CCanGmSb5StartEv");
extern "C" void entry_551() __asm__("_ZN8CCanGmSb4StopEv");
extern "C" void entry_552() __asm__("_ZN8CCanGmSb12HandleCanCmdEPh");
extern "C" void entry_553() __asm__("_ZN8CCanGmSb14SendSourceInfoEv");
extern "C" void entry_554() __asm__("_ZN11CCanKaiYi3XD1Ev");
extern "C" void entry_555() __asm__("_ZN11CCanKaiYi3XD0Ev");
extern "C" void entry_556() __asm__("_ZN11CCanKaiYi3X5StartEv");
extern "C" void entry_557() __asm__("_ZN11CCanKaiYi3X4StopEv");
extern "C" void entry_558() __asm__("_ZN11CCanKaiYi3X12HandleCanCmdEPh");
extern "C" void entry_559() __asm__("_ZN11CCanKaiYi3X14SendSourceInfoEv");
extern "C" void entry_560() __asm__("_ZN9CCanBydF6D1Ev");
extern "C" void entry_561() __asm__("_ZN9CCanBydF6D0Ev");
extern "C" void entry_562() __asm__("_ZN9CCanBydF65StartEv");
extern "C" void entry_563() __asm__("_ZN9CCanBydF64StopEv");
extern "C" void entry_564() __asm__("_ZN9CCanBydF612HandleCanCmdEPh");
extern "C" void entry_565() __asm__("_ZN9CCanBydF614SendSourceInfoEv");
extern "C" void entry_566() __asm__("_ZN12CCanGeelyBoyD1Ev");
extern "C" void entry_567() __asm__("_ZN12CCanGeelyBoyD0Ev");
extern "C" void entry_568() __asm__("_ZN12CCanGeelyBoy5StartEv");
extern "C" void entry_569() __asm__("_ZN12CCanGeelyBoy4StopEv");
extern "C" void entry_570() __asm__("_ZN12CCanGeelyBoy12HandleCanCmdEPh");
extern "C" void entry_571() __asm__("_ZN12CCanGeelyBoy14SendSourceInfoEv");
extern "C" void entry_572() __asm__("_ZN10CCanDfJyX5D1Ev");
extern "C" void entry_573() __asm__("_ZN10CCanDfJyX5D0Ev");
extern "C" void entry_574() __asm__("_ZN10CCanDfJyX55StartEv");
extern "C" void entry_575() __asm__("_ZN10CCanDfJyX54StopEv");
extern "C" void entry_576() __asm__("_ZN10CCanDfJyX512HandleCanCmdEPh");
extern "C" void entry_577() __asm__("_ZN10CCanDfJyX514SendSourceInfoEv");
extern "C" void entry_578() __asm__("_ZN8CCanBlsuD1Ev");
extern "C" void entry_579() __asm__("_ZN8CCanBlsuD0Ev");
extern "C" void entry_580() __asm__("_ZN8CCanBlsu5StartEv");
extern "C" void entry_581() __asm__("_ZN8CCanBlsu4StopEv");
extern "C" void entry_582() __asm__("_ZN8CCanBlsu12HandleCanCmdEPh");
extern "C" void entry_583() __asm__("_ZN8CCanBlsu14SendSourceInfoEv");
extern "C" void entry_584() __asm__("_ZN10CCanFawB50D1Ev");
extern "C" void entry_585() __asm__("_ZN10CCanFawB50D0Ev");
extern "C" void entry_586() __asm__("_ZN10CCanFawB505StartEv");
extern "C" void entry_587() __asm__("_ZN10CCanFawB504StopEv");
extern "C" void entry_588() __asm__("_ZN10CCanFawB5012HandleCanCmdEPh");
extern "C" void entry_589() __asm__("_ZN10CCanFawB5014SendSourceInfoEv");
extern "C" void entry_590() __asm__("_ZN10CCanFamilyD1Ev");
extern "C" void entry_591() __asm__("_ZN10CCanFamilyD0Ev");
extern "C" void entry_592() __asm__("_ZN10CCanFamily5StartEv");
extern "C" void entry_593() __asm__("_ZN10CCanFamily4StopEv");
extern "C" void entry_594() __asm__("_ZN10CCanFamily12HandleCanCmdEPh");
extern "C" void entry_595() __asm__("_ZN10CCanFamily14SendSourceInfoEv");
extern "C" void entry_596() __asm__("_ZN13CCanAccordXbsD1Ev");
extern "C" void entry_597() __asm__("_ZN13CCanAccordXbsD0Ev");
extern "C" void entry_598() __asm__("_ZN13CCanAccordXbs5StartEv");
extern "C" void entry_599() __asm__("_ZN13CCanAccordXbs4StopEv");
extern "C" void entry_600() __asm__("_ZN13CCanAccordXbs12HandleCanCmdEPh");
extern "C" void entry_601() __asm__("_ZN13CCanAccordXbs14SendSourceInfoEv");
extern "C" void entry_602() __asm__("_ZN10CCanBlsuM3D1Ev");
extern "C" void entry_603() __asm__("_ZN10CCanBlsuM3D0Ev");
extern "C" void entry_604() __asm__("_ZN10CCanBlsuM35StartEv");
extern "C" void entry_605() __asm__("_ZN10CCanBlsuM34StopEv");
extern "C" void entry_606() __asm__("_ZN10CCanBlsuM312HandleCanCmdEPh");
extern "C" void entry_607() __asm__("_ZN10CCanBlsuM314SendSourceInfoEv");
extern "C" void entry_608() __asm__("_ZN13CCanBaicEC180D1Ev");
extern "C" void entry_609() __asm__("_ZN13CCanBaicEC180D0Ev");
extern "C" void entry_610() __asm__("_ZN13CCanBaicEC1805StartEv");
extern "C" void entry_611() __asm__("_ZN13CCanBaicEC1804StopEv");
extern "C" void entry_612() __asm__("_ZN13CCanBaicEC18012HandleCanCmdEPh");
extern "C" void entry_613() __asm__("_ZN13CCanBaicEC18014SendSourceInfoEv");
extern "C" void entry_614() __asm__("_ZN12CCanAlsvinV7D1Ev");
extern "C" void entry_615() __asm__("_ZN12CCanAlsvinV7D0Ev");
extern "C" void entry_616() __asm__("_ZN12CCanAlsvinV75StartEv");
extern "C" void entry_617() __asm__("_ZN12CCanAlsvinV74StopEv");
extern "C" void entry_618() __asm__("_ZN12CCanAlsvinV712HandleCanCmdEPh");
extern "C" void entry_619() __asm__("_ZN12CCanAlsvinV714SendSourceInfoEv");
extern "C" void entry_620() __asm__("_ZN16CCanAccordLowXbsD1Ev");
extern "C" void entry_621() __asm__("_ZN16CCanAccordLowXbsD0Ev");
extern "C" void entry_622() __asm__("_ZN16CCanAccordLowXbs5StartEv");
extern "C" void entry_623() __asm__("_ZN16CCanAccordLowXbs4StopEv");
extern "C" void entry_624() __asm__("_ZN16CCanAccordLowXbs12HandleCanCmdEPh");
extern "C" void entry_625() __asm__("_ZN16CCanAccordLowXbs14SendSourceInfoEv");
extern "C" void entry_626() __asm__("_ZN11CCanPeugeotD1Ev");
extern "C" void entry_627() __asm__("_ZN11CCanPeugeotD0Ev");
extern "C" void entry_628() __asm__("_ZN11CCanPeugeot4StopEv");
extern "C" void entry_629() __asm__("_ZN11CCanPeugeot12HandleCanCmdEPh");
extern "C" void entry_630() __asm__("_ZN11CCanPeugeot14SendSourceInfoEv");
extern "C" void entry_631() __asm__("_ZN12CCanKrSeriesD1Ev");
extern "C" void entry_632() __asm__("_ZN12CCanKrSeriesD0Ev");
extern "C" void entry_633() __asm__("_ZN12CCanKrSeries5StartEv");
extern "C" void entry_634() __asm__("_ZN12CCanKrSeries4StopEv");
extern "C" void entry_635() __asm__("_ZN12CCanKrSeries12HandleCanCmdEPh");
extern "C" void entry_636() __asm__("_ZN12CCanKrSeries14SendSourceInfoEv");
extern "C" void entry_637() __asm__("_ZN8CCanPg2xD1Ev");
extern "C" void entry_638() __asm__("_ZN8CCanPg2xD0Ev");
extern "C" void entry_639() __asm__("_ZN8CCanPg2x5StartEv");
extern "C" void entry_640() __asm__("_ZN8CCanPg2x4StopEv");
extern "C" void entry_641() __asm__("_ZN8CCanPg2x12HandleCanCmdEPh");
extern "C" void entry_642() __asm__("_ZN8CCanPg2x14SendSourceInfoEv");
extern "C" void entry_643() __asm__("_ZN10CCanPg2xXpD1Ev");
extern "C" void entry_644() __asm__("_ZN10CCanPg2xXpD0Ev");
extern "C" void entry_645() __asm__("_ZN10CCanPg2xXp5StartEv");
extern "C" void entry_646() __asm__("_ZN10CCanPg2xXp4StopEv");
extern "C" void entry_647() __asm__("_ZN10CCanPg2xXp12HandleCanCmdEPh");
extern "C" void entry_648() __asm__("_ZN10CCanPg2xRZD1Ev");
extern "C" void entry_649() __asm__("_ZN10CCanPg2xRZD0Ev");
extern "C" void entry_650() __asm__("_ZN10CCanPg2xRZ5StartEv");
extern "C" void entry_651() __asm__("_ZN10CCanPg2xRZ4StopEv");
extern "C" void entry_652() __asm__("_ZN10CCanPg2xRZ12HandleCanCmdEPh");
extern "C" void entry_653() __asm__("_ZN12CCanCcWingleD1Ev");
extern "C" void entry_654() __asm__("_ZN12CCanCcWingleD0Ev");
extern "C" void entry_655() __asm__("_ZN12CCanCcWingle5StartEv");
extern "C" void entry_656() __asm__("_ZN12CCanCcWingle4StopEv");
extern "C" void entry_657() __asm__("_ZN12CCanCcWingle12HandleCanCmdEPh");
extern "C" void entry_658() __asm__("_ZN12CCanCcWingle14SendSourceInfoEv");
extern "C" void entry_659() __asm__("_ZN9CCanWwM20D1Ev");
extern "C" void entry_660() __asm__("_ZN9CCanWwM20D0Ev");
extern "C" void entry_661() __asm__("_ZN9CCanWwM205StartEv");
extern "C" void entry_662() __asm__("_ZN9CCanWwM204StopEv");
extern "C" void entry_663() __asm__("_ZN9CCanWwM2012HandleCanCmdEPh");
extern "C" void entry_664() __asm__("_ZN9CCanWwM2014SendSourceInfoEv");
extern "C" void entry_665() __asm__("_ZN12CCanTeanaOldD1Ev");
extern "C" void entry_666() __asm__("_ZN12CCanTeanaOldD0Ev");
extern "C" void entry_667() __asm__("_ZN12CCanTeanaOld5StartEv");
extern "C" void entry_668() __asm__("_ZN12CCanTeanaOld4StopEv");
extern "C" void entry_669() __asm__("_ZN12CCanTeanaOld12HandleCanCmdEPh");
extern "C" void entry_670() __asm__("_ZN12CCanTeanaOld14SendSourceInfoEv");
extern "C" void entry_671() __asm__("_ZN13CCanSailDtT60D1Ev");
extern "C" void entry_672() __asm__("_ZN13CCanSailDtT60D0Ev");
extern "C" void entry_673() __asm__("_ZN13CCanSailDtT605StartEv");
extern "C" void entry_674() __asm__("_ZN13CCanSailDtT604StopEv");
extern "C" void entry_675() __asm__("_ZN13CCanSailDtT6012HandleCanCmdEPh");
extern "C" void entry_676() __asm__("_ZN13CCanSailDtT6014SendSourceInfoEv");
extern "C" void entry_677() __asm__("_ZN15CCanJACRefineWcD1Ev");
extern "C" void entry_678() __asm__("_ZN15CCanJACRefineWcD0Ev");
extern "C" void entry_679() __asm__("_ZN15CCanJACRefineWc5StartEv");
extern "C" void entry_680() __asm__("_ZN15CCanJACRefineWc4StopEv");
extern "C" void entry_681() __asm__("_ZN15CCanJACRefineWc12HandleCanCmdEPh");
extern "C" void entry_682() __asm__("_ZN15CCanJACRefineWc14SendSourceInfoEv");
extern "C" void entry_683() __asm__("_ZN11CCanMZD_CX5D1Ev");
extern "C" void entry_684() __asm__("_ZN11CCanMZD_CX5D0Ev");
extern "C" void entry_685() __asm__("_ZN11CCanMZD_CX55StartEv");
extern "C" void entry_686() __asm__("_ZN11CCanMZD_CX54StopEv");
extern "C" void entry_687() __asm__("_ZN11CCanMZD_CX512HandleCanCmdEPh");
extern "C" void entry_688() __asm__("_ZN11CCanMZD_CX514SendSourceInfoEv");
extern "C" void entry_689() __asm__("_ZN13CCanToyotaSpyD1Ev");
extern "C" void entry_690() __asm__("_ZN13CCanToyotaSpyD0Ev");
extern "C" void entry_691() __asm__("_ZN13CCanToyotaSpy10QuerySpeedEv");
extern "C" void entry_692() __asm__("_ZN13CCanToyotaSpy5StartEv");
extern "C" void entry_693() __asm__("_ZN13CCanToyotaSpy4StopEv");
extern "C" void entry_694() __asm__("_ZN13CCanToyotaSpy12HandleCanCmdEPh");
extern "C" void entry_695() __asm__("_ZN13CCanToyotaSpy14SendSourceInfoEv");
extern "C" void entry_696() __asm__("_ZN13CCanChrOthXbsD1Ev");
extern "C" void entry_697() __asm__("_ZN13CCanChrOthXbsD0Ev");
extern "C" void entry_698() __asm__("_ZN13CCanChrOthXbs5StartEv");
extern "C" void entry_699() __asm__("_ZN13CCanChrOthXbs4StopEv");
extern "C" void entry_700() __asm__("_ZN13CCanChrOthXbs12HandleCanCmdEPh");
extern "C" void entry_701() __asm__("_ZN13CCanChrOthXbs14SendSourceInfoEv");
extern "C" void entry_702() __asm__("_ZN13CCanChrOthXbs6ACCtrlEhh");
extern "C" void entry_703() __asm__("_ZN13CCanChrOthXbs5QueryEhhhh");
extern "C" void entry_704() __asm__("_ZN13CCanChrOthXbs6CarSetEhh");
extern "C" void entry_705() __asm__("_ZN13CCanChrOthXbs6CDCtrlEhhh");
extern "C" void entry_706() __asm__("_ZN13CCanChrOthXbs7AmpCtrlEhh");
extern "C" void entry_707() __asm__("_ZN14CCanLexusIs250D1Ev");
extern "C" void entry_708() __asm__("_ZN14CCanLexusIs250D0Ev");
extern "C" void entry_709() __asm__("_ZN14CCanLexusIs2505StartEv");
extern "C" void entry_710() __asm__("_ZN14CCanLexusIs2504StopEv");
extern "C" void entry_711() __asm__("_ZN14CCanLexusIs25012HandleCanCmdEPh");
extern "C" void entry_712() __asm__("_ZN14CCanLexusIs25014SendSourceInfoEv");
extern "C" void entry_713() __asm__("_ZN11CCanAccord8D1Ev");
extern "C" void entry_714() __asm__("_ZN11CCanAccord8D0Ev");
extern "C" void entry_715() __asm__("_ZN11CCanAccord85StartEv");
extern "C" void entry_716() __asm__("_ZN11CCanAccord84StopEv");
extern "C" void entry_717() __asm__("_ZN11CCanAccord812HandleCanCmdEPh");
extern "C" void entry_718() __asm__("_ZN11CCanAccord814SendSourceInfoEv");
extern "C" void entry_719() __asm__("_ZN10CCanRenaulD1Ev");
extern "C" void entry_720() __asm__("_ZN10CCanRenaulD0Ev");
extern "C" void entry_721() __asm__("_ZN10CCanRenaul5StartEv");
extern "C" void entry_722() __asm__("_ZN10CCanRenaul4StopEv");
extern "C" void entry_723() __asm__("_ZN10CCanRenaul12HandleCanCmdEPh");
extern "C" void entry_724() __asm__("_ZN10CCanRenaul14SendSourceInfoEv");
extern "C" void entry_725() __asm__("_ZN18CCanCadillacWithCDD1Ev");
extern "C" void entry_726() __asm__("_ZN18CCanCadillacWithCDD0Ev");
extern "C" void entry_727() __asm__("_ZN18CCanCadillacWithCD5StartEv");
extern "C" void entry_728() __asm__("_ZN18CCanCadillacWithCD4StopEv");
extern "C" void entry_729() __asm__("_ZN18CCanCadillacWithCD12HandleCanCmdEPh");
extern "C" void entry_730() __asm__("_ZN18CCanCadillacWithCD14SendSourceInfoEv");
extern "C" void entry_731() __asm__("_ZN7CCanObdD1Ev");
extern "C" void entry_732() __asm__("_ZN7CCanObdD0Ev");
extern "C" void entry_733() __asm__("_ZN7CCanObd5StartEv");
extern "C" void entry_734() __asm__("_ZN7CCanObd4StopEv");
extern "C" void entry_735() __asm__("_ZN7CCanObd12HandleCanCmdEPh");
extern "C" void entry_736() __asm__("_ZN7CCanObd14SendSourceInfoEv");
extern "C" void entry_737() __asm__("_ZN14CCanVenuciaD60D1Ev");
extern "C" void entry_738() __asm__("_ZN14CCanVenuciaD60D0Ev");
extern "C" void entry_739() __asm__("_ZN14CCanVenuciaD605StartEv");
extern "C" void entry_740() __asm__("_ZN14CCanVenuciaD604StopEv");
extern "C" void entry_741() __asm__("_ZN14CCanVenuciaD6012HandleCanCmdEPh");
extern "C" void entry_742() __asm__("_ZN14CCanVenuciaD6014SendSourceInfoEv");
extern "C" void entry_743() __asm__("_ZN14CCanGolfBaseXpD1Ev");
extern "C" void entry_744() __asm__("_ZN14CCanGolfBaseXpD0Ev");
extern "C" void entry_745() __asm__("_ZN14CCanGolfBaseXp5StartEv");
extern "C" void entry_746() __asm__("_ZN14CCanGolfBaseXp4StopEv");
extern "C" void entry_747() __asm__("_ZN14CCanGolfBaseXp12HandleCanCmdEPh");
extern "C" void entry_748() __asm__("_ZN14CCanGolfBaseXp14SendSourceInfoEv");
extern "C" void entry_749() __asm__("_ZN12CCanGeelyGC7D1Ev");
extern "C" void entry_750() __asm__("_ZN12CCanGeelyGC7D0Ev");
extern "C" void entry_751() __asm__("_ZN12CCanGeelyGC75StartEv");
extern "C" void entry_752() __asm__("_ZN12CCanGeelyGC74StopEv");
extern "C" void entry_753() __asm__("_ZN12CCanGeelyGC712HandleCanCmdEPh");
extern "C" void entry_754() __asm__("_ZN12CCanGeelyGC714SendSourceInfoEv");
extern "C" void entry_755() __asm__("_ZN12CCanMZD6_XbsD1Ev");
extern "C" void entry_756() __asm__("_ZN12CCanMZD6_XbsD0Ev");
extern "C" void entry_757() __asm__("_ZN12CCanMZD6_Xbs5StartEv");
extern "C" void entry_758() __asm__("_ZN12CCanMZD6_Xbs4StopEv");
extern "C" void entry_759() __asm__("_ZN12CCanMZD6_Xbs12HandleCanCmdEPh");
extern "C" void entry_760() __asm__("_ZN12CCanMZD6_Xbs14SendSourceInfoEv");
extern "C" void entry_761() __asm__("_ZN7CCanGMCD1Ev");
extern "C" void entry_762() __asm__("_ZN7CCanGMCD0Ev");
extern "C" void entry_763() __asm__("_ZN7CCanGMC5StartEv");
extern "C" void entry_764() __asm__("_ZN7CCanGMC4StopEv");
extern "C" void entry_765() __asm__("_ZN7CCanGMC12HandleCanCmdEPh");
extern "C" void entry_766() __asm__("_ZN7CCanGMC14SendSourceInfoEv");
extern "C" void entry_767() __asm__("_ZN16CCanSailDtT60RzcD1Ev");
extern "C" void entry_768() __asm__("_ZN16CCanSailDtT60RzcD0Ev");
extern "C" void entry_769() __asm__("_ZN16CCanSailDtT60Rzc5StartEv");
extern "C" void entry_770() __asm__("_ZN16CCanSailDtT60Rzc4StopEv");
extern "C" void entry_771() __asm__("_ZN16CCanSailDtT60Rzc12HandleCanCmdEPh");
extern "C" void entry_772() __asm__("_ZN16CCanSailDtT60Rzc14SendSourceInfoEv");
extern "C" void entry_773() __asm__("_ZN11CCanTypeFD2D1Ev");
extern "C" void entry_774() __asm__("_ZN11CCanTypeFD2D0Ev");
extern "C" void entry_775() __asm__("_ZN11CCanTypeFD27ConnectEv");
extern "C" void entry_776() __asm__("_ZN11CCanTypeFD25StartEv");
extern "C" void entry_777() __asm__("_ZN11CCanTypeFD24StopEv");
extern "C" void entry_778() __asm__("_ZN11CCanTypeFD212HandleCanCmdEPh");
extern "C" void entry_779() __asm__("_ZN11CCanTypeFD27MakeCmdEjPhjS0_Pj");
extern "C" void entry_780() __asm__("_ZN11CCanTypeFD214SendSourceInfoEv");
extern "C" void entry_781() __asm__("_ZN11CCanTypeFD28CheckCmdEPh");
extern "C" void entry_782() __asm__("_ZN10CCanPSARzcD1Ev");
extern "C" void entry_783() __asm__("_ZN10CCanPSARzcD0Ev");
extern "C" void entry_784() __asm__("_ZN10CCanPSARzc5StartEv");
extern "C" void entry_785() __asm__("_ZN10CCanPSARzc4StopEv");
extern "C" void entry_786() __asm__("_ZN10CCanPSARzc12HandleCanCmdEPh");
extern "C" void entry_787() __asm__("_ZN10CCanPSARzc14SendSourceInfoEv");
extern "C" void entry_788() __asm__("_ZN13CCanToyotaRzcD1Ev");
extern "C" void entry_789() __asm__("_ZN13CCanToyotaRzcD0Ev");
extern "C" void entry_790() __asm__("_ZN13CCanToyotaRzc5StartEv");
extern "C" void entry_791() __asm__("_ZN13CCanToyotaRzc4StopEv");
extern "C" void entry_792() __asm__("_ZN13CCanToyotaRzc12HandleCanCmdEPh");
extern "C" void entry_793() __asm__("_ZN13CCanToyotaRzc14SendSourceInfoEv");
extern "C" void entry_794() __asm__("_ZN13CCanTouaregWcD1Ev");
extern "C" void entry_795() __asm__("_ZN13CCanTouaregWcD0Ev");
extern "C" void entry_796() __asm__("_ZN13CCanTouaregWc5StartEv");
extern "C" void entry_797() __asm__("_ZN13CCanTouaregWc4StopEv");
extern "C" void entry_798() __asm__("_ZN13CCanTouaregWc12HandleCanCmdEPh");
extern "C" void entry_799() __asm__("_ZN13CCanTouaregWc14SendSourceInfoEv");
extern "C" void entry_800() __asm__("_ZN11CCanQorosDjD1Ev");
extern "C" void entry_801() __asm__("_ZN11CCanQorosDjD0Ev");
extern "C" void entry_802() __asm__("_ZN11CCanQorosDj5StartEv");
extern "C" void entry_803() __asm__("_ZN11CCanQorosDj4StopEv");
extern "C" void entry_804() __asm__("_ZN11CCanQorosDj12HandleCanCmdEPh");
extern "C" void entry_805() __asm__("_ZN11CCanQorosDj14SendSourceInfoEv");
extern "C" void entry_806() __asm__("_ZN14CCanAlsvinV7WcD1Ev");
extern "C" void entry_807() __asm__("_ZN14CCanAlsvinV7WcD0Ev");
extern "C" void entry_808() __asm__("_ZN14CCanAlsvinV7Wc5StartEv");
extern "C" void entry_809() __asm__("_ZN14CCanAlsvinV7Wc4StopEv");
extern "C" void entry_810() __asm__("_ZN14CCanAlsvinV7Wc12HandleCanCmdEPh");
extern "C" void entry_811() __asm__("_ZN14CCanAlsvinV7Wc14SendSourceInfoEv");
extern "C" void entry_812() __asm__("_ZN12CCanQorosBnrD1Ev");
extern "C" void entry_813() __asm__("_ZN12CCanQorosBnrD0Ev");
extern "C" void entry_814() __asm__("_ZN12CCanQorosBnr5StartEv");
extern "C" void entry_815() __asm__("_ZN12CCanQorosBnr4StopEv");
extern "C" void entry_816() __asm__("_ZN12CCanQorosBnr12HandleCanCmdEPh");
extern "C" void entry_817() __asm__("_ZN12CCanQorosBnr14SendSourceInfoEv");
extern "C" void entry_818() __asm__("_ZN16CCanRenaulKoleosD1Ev");
extern "C" void entry_819() __asm__("_ZN16CCanRenaulKoleosD0Ev");
extern "C" void entry_820() __asm__("_ZN16CCanRenaulKoleos5StartEv");
extern "C" void entry_821() __asm__("_ZN16CCanRenaulKoleos4StopEv");
extern "C" void entry_822() __asm__("_ZN16CCanRenaulKoleos12HandleCanCmdEPh");
extern "C" void entry_823() __asm__("_ZN16CCanRenaulKoleos14SendSourceInfoEv");
extern "C" void entry_824() __asm__("_ZN11CCanHanT_ODD1Ev");
extern "C" void entry_825() __asm__("_ZN11CCanHanT_ODD0Ev");
extern "C" void entry_826() __asm__("_ZN11CCanHanT_OD5StartEv");
extern "C" void entry_827() __asm__("_ZN11CCanHanT_OD4StopEv");
extern "C" void entry_828() __asm__("_ZN11CCanHanT_OD12HandleCanCmdEPh");
extern "C" void entry_829() __asm__("_ZN11CCanHanT_OD14SendSourceInfoEv");
extern "C" void entry_830() __asm__("_ZN10CCanBenzHzD1Ev");
extern "C" void entry_831() __asm__("_ZN10CCanBenzHzD0Ev");
extern "C" void entry_832() __asm__("_ZN10CCanBenzHz5StartEv");
extern "C" void entry_833() __asm__("_ZN10CCanBenzHz4StopEv");
extern "C" void entry_834() __asm__("_ZN10CCanBenzHz12HandleCanCmdEPh");
extern "C" void entry_835() __asm__("_ZN10CCanBenzHz14SendSourceInfoEv");
extern "C" void entry_836() __asm__("_ZN13CCanSailDtG10D1Ev");
extern "C" void entry_837() __asm__("_ZN13CCanSailDtG10D0Ev");
extern "C" void entry_838() __asm__("_ZN13CCanSailDtG105StartEv");
extern "C" void entry_839() __asm__("_ZN13CCanSailDtG104StopEv");
extern "C" void entry_840() __asm__("_ZN13CCanSailDtG1012HandleCanCmdEPh");
extern "C" void entry_841() __asm__("_ZN13CCanSailDtG1014SendSourceInfoEv");
extern "C" void entry_842() __asm__("_ZN10CCanType2DD1Ev");
extern "C" void entry_843() __asm__("_ZN10CCanType2DD0Ev");
extern "C" void entry_844() __asm__("_ZN10CCanType2D7ConnectEv");
extern "C" void entry_845() __asm__("_ZN10CCanType2D5StartEv");
extern "C" void entry_846() __asm__("_ZN10CCanType2D4StopEv");
extern "C" void entry_847() __asm__("_ZN10CCanType2D12HandleCanCmdEPh");
extern "C" void entry_848() __asm__("_ZN10CCanType2D7MakeCmdEjPhjS0_Pj");
extern "C" void entry_849() __asm__("_ZN10CCanType2D14SendSourceInfoEv");
extern "C" void entry_850() __asm__("_ZN13CCanBmwWithCDD1Ev");
extern "C" void entry_851() __asm__("_ZN13CCanBmwWithCDD0Ev");
extern "C" void entry_852() __asm__("_ZN13CCanBmwWithCD5StartEv");
extern "C" void entry_853() __asm__("_ZN13CCanBmwWithCD4StopEv");
extern "C" void entry_854() __asm__("_ZN13CCanBmwWithCD12HandleCanCmdEPh");
extern "C" void entry_855() __asm__("_ZN13CCanBmwWithCD14SendSourceInfoEv");
extern "C" void entry_856() __asm__("_ZN14CCanTypeWcAA55D1Ev");
extern "C" void entry_857() __asm__("_ZN14CCanTypeWcAA55D0Ev");
extern "C" void entry_858() __asm__("_ZN14CCanTypeWcAA557ConnectEv");
extern "C" void entry_859() __asm__("_ZN14CCanTypeWcAA555StartEv");
extern "C" void entry_860() __asm__("_ZN14CCanTypeWcAA554StopEv");
extern "C" void entry_861() __asm__("_ZN14CCanTypeWcAA5512HandleCanCmdEPh");
extern "C" void entry_862() __asm__("_ZN14CCanTypeWcAA557MakeCmdEjPhjS0_Pj");
extern "C" void entry_863() __asm__("_ZN14CCanTypeWcAA5514SendSourceInfoEv");
extern "C" void entry_864() __asm__("_ZN14CCanTypeWcAA558CheckCmdEPh");
extern "C" void entry_865() __asm__("_ZN17CCanMondeoChiaxWcD1Ev");
extern "C" void entry_866() __asm__("_ZN17CCanMondeoChiaxWcD0Ev");
extern "C" void entry_867() __asm__("_ZN17CCanMondeoChiaxWc5StartEv");
extern "C" void entry_868() __asm__("_ZN17CCanMondeoChiaxWc4StopEv");
extern "C" void entry_869() __asm__("_ZN17CCanMondeoChiaxWc12HandleCanCmdEPh");
extern "C" void entry_870() __asm__("_ZN17CCanMondeoChiaxWc14SendSourceInfoEv");
extern "C" void entry_871() __asm__("_ZN11CCanBC_ZMYTD1Ev");
extern "C" void entry_872() __asm__("_ZN11CCanBC_ZMYTD0Ev");
extern "C" void entry_873() __asm__("_ZN11CCanBC_ZMYT5StartEv");
extern "C" void entry_874() __asm__("_ZN11CCanBC_ZMYT4StopEv");
extern "C" void entry_875() __asm__("_ZN11CCanBC_ZMYT12HandleCanCmdEPh");
extern "C" void entry_876() __asm__("_ZN11CCanBC_ZMYT14SendSourceInfoEv");
extern "C" void entry_877() __asm__("_ZN14CCanHyundaiXbsD1Ev");
extern "C" void entry_878() __asm__("_ZN14CCanHyundaiXbsD0Ev");
extern "C" void entry_879() __asm__("_ZN14CCanHyundaiXbs5StartEv");
extern "C" void entry_880() __asm__("_ZN14CCanHyundaiXbs4StopEv");
extern "C" void entry_881() __asm__("_ZN14CCanHyundaiXbs12HandleCanCmdEPh");
extern "C" void entry_882() __asm__("_ZN14CCanHyundaiXbs14SendSourceInfoEv");
extern "C" void entry_883() __asm__("_ZN10CCanGolfWcD1Ev");
extern "C" void entry_884() __asm__("_ZN10CCanGolfWcD0Ev");
extern "C" void entry_885() __asm__("_ZN10CCanGolfWc5StartEv");
extern "C" void entry_886() __asm__("_ZN10CCanGolfWc4StopEv");
extern "C" void entry_887() __asm__("_ZN10CCanGolfWc12HandleCanCmdEPh");
extern "C" void entry_888() __asm__("_ZN10CCanGolfWc14SendSourceInfoEv");
extern "C" void entry_889() __asm__("_ZN8CCanVwWcD1Ev");
extern "C" void entry_890() __asm__("_ZN8CCanVwWcD0Ev");
extern "C" void entry_891() __asm__("_ZN8CCanVwWc5StartEv");
extern "C" void entry_892() __asm__("_ZN8CCanVwWc4StopEv");
extern "C" void entry_893() __asm__("_ZN8CCanVwWc12HandleCanCmdEPh");
extern "C" void entry_894() __asm__("_ZN8CCanVwWc14SendSourceInfoEv");
extern "C" void entry_895() __asm__("_ZN12CCanToyotaWcD1Ev");
extern "C" void entry_896() __asm__("_ZN12CCanToyotaWcD0Ev");
extern "C" void entry_897() __asm__("_ZN12CCanToyotaWc5StartEv");
extern "C" void entry_898() __asm__("_ZN12CCanToyotaWc4StopEv");
extern "C" void entry_899() __asm__("_ZN12CCanToyotaWc12HandleCanCmdEPh");
extern "C" void entry_900() __asm__("_ZN12CCanToyotaWc14SendSourceInfoEv");
extern "C" void entry_901() __asm__("_ZN12CCanTypeFDFCD1Ev");
extern "C" void entry_902() __asm__("_ZN12CCanTypeFDFCD0Ev");
extern "C" void entry_903() __asm__("_ZN12CCanTypeFDFC7ConnectEv");
extern "C" void entry_904() __asm__("_ZN12CCanTypeFDFC5StartEv");
extern "C" void entry_905() __asm__("_ZN12CCanTypeFDFC4StopEv");
extern "C" void entry_906() __asm__("_ZN12CCanTypeFDFC12HandleCanCmdEPh");
extern "C" void entry_907() __asm__("_ZN12CCanTypeFDFC7MakeCmdEjPhjS0_Pj");
extern "C" void entry_908() __asm__("_ZN12CCanTypeFDFC14SendSourceInfoEv");
extern "C" void entry_909() __asm__("_ZN12CCanTypeFDFC8CheckCmdEPh");
extern "C" void entry_910() __asm__("_ZN10CCanSciRzcD1Ev");
extern "C" void entry_911() __asm__("_ZN10CCanSciRzcD0Ev");
extern "C" void entry_912() __asm__("_ZN10CCanSciRzc5StartEv");
extern "C" void entry_913() __asm__("_ZN10CCanSciRzc4StopEv");
extern "C" void entry_914() __asm__("_ZN10CCanSciRzc12HandleCanCmdEPh");
extern "C" void entry_915() __asm__("_ZN10CCanSciRzc14SendSourceInfoEv");
extern "C" void entry_916() __asm__("_ZN11CCanFordRzcD1Ev");
extern "C" void entry_917() __asm__("_ZN11CCanFordRzcD0Ev");
extern "C" void entry_918() __asm__("_ZN11CCanFordRzc5StartEv");
extern "C" void entry_919() __asm__("_ZN11CCanFordRzc4StopEv");
extern "C" void entry_920() __asm__("_ZN11CCanFordRzc12HandleCanCmdEPh");
extern "C" void entry_921() __asm__("_ZN11CCanFordRzc14SendSourceInfoEv");
extern "C" void entry_922() __asm__("_ZN15CCanLandWindRzcD1Ev");
extern "C" void entry_923() __asm__("_ZN15CCanLandWindRzcD0Ev");
extern "C" void entry_924() __asm__("_ZN15CCanLandWindRzc5StartEv");
extern "C" void entry_925() __asm__("_ZN15CCanLandWindRzc4StopEv");
extern "C" void entry_926() __asm__("_ZN15CCanLandWindRzc12HandleCanCmdEPh");
extern "C" void entry_927() __asm__("_ZN15CCanLandWindRzc14SendSourceInfoEv");
extern "C" void entry_928() __asm__("_ZN9CCanPsaWcD1Ev");
extern "C" void entry_929() __asm__("_ZN9CCanPsaWcD0Ev");
extern "C" void entry_930() __asm__("_ZN9CCanPsaWc5StartEv");
extern "C" void entry_931() __asm__("_ZN9CCanPsaWc4StopEv");
extern "C" void entry_932() __asm__("_ZN9CCanPsaWc12HandleCanCmdEPh");
extern "C" void entry_933() __asm__("_ZN9CCanPsaWc14SendSourceInfoEv");
extern "C" void entry_934() __asm__("_ZN12CCanNissanWcD1Ev");
extern "C" void entry_935() __asm__("_ZN12CCanNissanWcD0Ev");
extern "C" void entry_936() __asm__("_ZN12CCanNissanWc5StartEv");
extern "C" void entry_937() __asm__("_ZN12CCanNissanWc4StopEv");
extern "C" void entry_938() __asm__("_ZN12CCanNissanWc12HandleCanCmdEPh");
extern "C" void entry_939() __asm__("_ZN12CCanNissanWc14SendSourceInfoEv");
extern "C" void entry_940() __asm__("_ZN15CCanJACRefineOdD1Ev");
extern "C" void entry_941() __asm__("_ZN15CCanJACRefineOdD0Ev");
extern "C" void entry_942() __asm__("_ZN15CCanJACRefineOd5StartEv");
extern "C" void entry_943() __asm__("_ZN15CCanJACRefineOd4StopEv");
extern "C" void entry_944() __asm__("_ZN15CCanJACRefineOd12HandleCanCmdEPh");
extern "C" void entry_945() __asm__("_ZN15CCanJACRefineOd14SendSourceInfoEv");
extern "C" void entry_946() __asm__("_ZN8CCanGmWcD1Ev");
extern "C" void entry_947() __asm__("_ZN8CCanGmWcD0Ev");
extern "C" void entry_948() __asm__("_ZN8CCanGmWc5StartEv");
extern "C" void entry_949() __asm__("_ZN8CCanGmWc4StopEv");
extern "C" void entry_950() __asm__("_ZN8CCanGmWc12HandleCanCmdEPh");
extern "C" void entry_951() __asm__("_ZN8CCanGmWc14SendSourceInfoEv");
extern "C" void entry_952() __asm__("_ZN13CCanAudi_ZMYTD1Ev");
extern "C" void entry_953() __asm__("_ZN13CCanAudi_ZMYTD0Ev");
extern "C" void entry_954() __asm__("_ZN13CCanAudi_ZMYT5StartEv");
extern "C" void entry_955() __asm__("_ZN13CCanAudi_ZMYT4StopEv");
extern "C" void entry_956() __asm__("_ZN13CCanAudi_ZMYT12HandleCanCmdEPh");
extern "C" void entry_957() __asm__("_ZN13CCanAudi_ZMYT14SendSourceInfoEv");
extern "C" void entry_958() __asm__("_ZN13CCanHyundaiWcD1Ev");
extern "C" void entry_959() __asm__("_ZN13CCanHyundaiWcD0Ev");
extern "C" void entry_960() __asm__("_ZN13CCanHyundaiWc5StartEv");
extern "C" void entry_961() __asm__("_ZN13CCanHyundaiWc4StopEv");
extern "C" void entry_962() __asm__("_ZN13CCanHyundaiWc12HandleCanCmdEPh");
extern "C" void entry_963() __asm__("_ZN13CCanHyundaiWc14SendSourceInfoEv");
extern "C" void entry_964() __asm__("_ZN8CCanCCWcD1Ev");
extern "C" void entry_965() __asm__("_ZN8CCanCCWcD0Ev");
extern "C" void entry_966() __asm__("_ZN8CCanCCWc5StartEv");
extern "C" void entry_967() __asm__("_ZN8CCanCCWc4StopEv");
extern "C" void entry_968() __asm__("_ZN8CCanCCWc12HandleCanCmdEPh");
extern "C" void entry_969() __asm__("_ZN8CCanCCWc14SendSourceInfoEv");
extern "C" void entry_970() __asm__("_ZN12CCanDffgS560D1Ev");
extern "C" void entry_971() __asm__("_ZN12CCanDffgS560D0Ev");
extern "C" void entry_972() __asm__("_ZN12CCanDffgS5605StartEv");
extern "C" void entry_973() __asm__("_ZN12CCanDffgS5604StopEv");
extern "C" void entry_974() __asm__("_ZN12CCanDffgS56012HandleCanCmdEPh");
extern "C" void entry_975() __asm__("_ZN12CCanDffgS56014SendSourceInfoEv");
extern "C" void entry_976() __asm__("_ZN11CCanHondaWcD1Ev");
extern "C" void entry_977() __asm__("_ZN11CCanHondaWcD0Ev");
extern "C" void entry_978() __asm__("_ZN11CCanHondaWc5StartEv");
extern "C" void entry_979() __asm__("_ZN11CCanHondaWc4StopEv");
extern "C" void entry_980() __asm__("_ZN11CCanHondaWc12HandleCanCmdEPh");
extern "C" void entry_981() __asm__("_ZN11CCanHondaWc14SendSourceInfoEv");
extern "C" void entry_982() __asm__("_ZN10CCanFordWcD1Ev");
extern "C" void entry_983() __asm__("_ZN10CCanFordWcD0Ev");
extern "C" void entry_984() __asm__("_ZN10CCanFordWc5StartEv");
extern "C" void entry_985() __asm__("_ZN10CCanFordWc4StopEv");
extern "C" void entry_986() __asm__("_ZN10CCanFordWc12HandleCanCmdEPh");
extern "C" void entry_987() __asm__("_ZN10CCanFordWc14SendSourceInfoEv");
extern "C" void entry_988() __asm__("_ZN10CCanBJ20WcD1Ev");
extern "C" void entry_989() __asm__("_ZN10CCanBJ20WcD0Ev");
extern "C" void entry_990() __asm__("_ZN10CCanBJ20Wc5StartEv");
extern "C" void entry_991() __asm__("_ZN10CCanBJ20Wc4StopEv");
extern "C" void entry_992() __asm__("_ZN10CCanBJ20Wc12HandleCanCmdEPh");
extern "C" void entry_993() __asm__("_ZN10CCanBJ20Wc14SendSourceInfoEv");
extern "C" void entry_994() __asm__("_ZN8CCanDFWcD1Ev");
extern "C" void entry_995() __asm__("_ZN8CCanDFWcD0Ev");
extern "C" void entry_996() __asm__("_ZN8CCanDFWc5StartEv");
extern "C" void entry_997() __asm__("_ZN8CCanDFWc4StopEv");
extern "C" void entry_998() __asm__("_ZN8CCanDFWc12HandleCanCmdEPh");
extern "C" void entry_999() __asm__("_ZN8CCanDFWc14SendSourceInfoEv");
extern "C" void entry_1000() __asm__("_ZN15CCanChanACs75WcD1Ev");
extern "C" void entry_1001() __asm__("_ZN15CCanChanACs75WcD0Ev");
extern "C" void entry_1002() __asm__("_ZN15CCanChanACs75Wc5StartEv");
extern "C" void entry_1003() __asm__("_ZN15CCanChanACs75Wc4StopEv");
extern "C" void entry_1004() __asm__("_ZN15CCanChanACs75Wc12HandleCanCmdEPh");
extern "C" void entry_1005() __asm__("_ZN15CCanChanACs75Wc14SendSourceInfoEv");
extern "C" void entry_1006() __asm__("_ZN14CCanTrumpchiWcD1Ev");
extern "C" void entry_1007() __asm__("_ZN14CCanTrumpchiWcD0Ev");
extern "C" void entry_1008() __asm__("_ZN14CCanTrumpchiWc5StartEv");
extern "C" void entry_1009() __asm__("_ZN14CCanTrumpchiWc4StopEv");
extern "C" void entry_1010() __asm__("_ZN14CCanTrumpchiWc12HandleCanCmdEPh");
extern "C" void entry_1011() __asm__("_ZN14CCanTrumpchiWc14SendSourceInfoEv");
extern "C" void entry_1012() __asm__("_ZN14CCanChryslerWcD1Ev");
extern "C" void entry_1013() __asm__("_ZN14CCanChryslerWcD0Ev");
extern "C" void entry_1014() __asm__("_ZN14CCanChryslerWc5StartEv");
extern "C" void entry_1015() __asm__("_ZN14CCanChryslerWc4StopEv");
extern "C" void entry_1016() __asm__("_ZN14CCanChryslerWc12HandleCanCmdEPh");
extern "C" void entry_1017() __asm__("_ZN14CCanChryslerWc14SendSourceInfoEv");
extern "C" void entry_1018() __asm__("_ZN11CCanBmwX1WcD1Ev");
extern "C" void entry_1019() __asm__("_ZN11CCanBmwX1WcD0Ev");
extern "C" void entry_1020() __asm__("_ZN11CCanBmwX1Wc5StartEv");
extern "C" void entry_1021() __asm__("_ZN11CCanBmwX1Wc4StopEv");
extern "C" void entry_1022() __asm__("_ZN11CCanBmwX1Wc12HandleCanCmdEPh");
extern "C" void entry_1023() __asm__("_ZN11CCanBmwX1Wc14SendSourceInfoEv");
extern "C" void entry_1024() __asm__("_ZN9CCanMzdWcD1Ev");
extern "C" void entry_1025() __asm__("_ZN9CCanMzdWcD0Ev");
extern "C" void entry_1026() __asm__("_ZN9CCanMzdWc5StartEv");
extern "C" void entry_1027() __asm__("_ZN9CCanMzdWc4StopEv");
extern "C" void entry_1028() __asm__("_ZN9CCanMzdWc12HandleCanCmdEPh");
extern "C" void entry_1029() __asm__("_ZN9CCanMzdWc14SendSourceInfoEv");
extern "C" void entry_1030() __asm__("_ZN10CCanBenzWcD1Ev");
extern "C" void entry_1031() __asm__("_ZN10CCanBenzWcD0Ev");
extern "C" void entry_1032() __asm__("_ZN10CCanBenzWc5StartEv");
extern "C" void entry_1033() __asm__("_ZN10CCanBenzWc4StopEv");
extern "C" void entry_1034() __asm__("_ZN10CCanBenzWc12HandleCanCmdEPh");
extern "C" void entry_1035() __asm__("_ZN10CCanBenzWc14SendSourceInfoEv");
extern "C" void entry_1036() __asm__("_ZN13CCanVenuciaWcD1Ev");
extern "C" void entry_1037() __asm__("_ZN13CCanVenuciaWcD0Ev");
extern "C" void entry_1038() __asm__("_ZN13CCanVenuciaWc5StartEv");
extern "C" void entry_1039() __asm__("_ZN13CCanVenuciaWc4StopEv");
extern "C" void entry_1040() __asm__("_ZN13CCanVenuciaWc12HandleCanCmdEPh");
extern "C" void entry_1041() __asm__("_ZN13CCanVenuciaWc14SendSourceInfoEv");
extern "C" void entry_1042() __asm__("_ZN9CCanDtV80D1Ev");
extern "C" void entry_1043() __asm__("_ZN9CCanDtV80D0Ev");
extern "C" void entry_1044() __asm__("_ZN9CCanDtV805StartEv");
extern "C" void entry_1045() __asm__("_ZN9CCanDtV804StopEv");
extern "C" void entry_1046() __asm__("_ZN9CCanDtV8012HandleCanCmdEPh");
extern "C" void entry_1047() __asm__("_ZN9CCanDtV8014SendSourceInfoEv");
extern "C" void entry_1048() __asm__("_ZN11CCanCrownWcD1Ev");
extern "C" void entry_1049() __asm__("_ZN11CCanCrownWcD0Ev");
extern "C" void entry_1050() __asm__("_ZN11CCanCrownWc5StartEv");
extern "C" void entry_1051() __asm__("_ZN11CCanCrownWc4StopEv");
extern "C" void entry_1052() __asm__("_ZN11CCanCrownWc12HandleCanCmdEPh");
extern "C" void entry_1053() __asm__("_ZN11CCanCrownWc14SendSourceInfoEv");
extern "C" void entry_1054() __asm__("_ZN10CCanJeepWcD1Ev");
extern "C" void entry_1055() __asm__("_ZN10CCanJeepWcD0Ev");
extern "C" void entry_1056() __asm__("_ZN10CCanJeepWc5StartEv");
extern "C" void entry_1057() __asm__("_ZN10CCanJeepWc4StopEv");
extern "C" void entry_1058() __asm__("_ZN10CCanJeepWc12HandleCanCmdEPh");
extern "C" void entry_1059() __asm__("_ZN10CCanJeepWc14SendSourceInfoEv");
extern "C" void entry_1060() __asm__("_ZN13CCanElysionWcD1Ev");
extern "C" void entry_1061() __asm__("_ZN13CCanElysionWcD0Ev");
extern "C" void entry_1062() __asm__("_ZN13CCanElysionWc5StartEv");
extern "C" void entry_1063() __asm__("_ZN13CCanElysionWc4StopEv");
extern "C" void entry_1064() __asm__("_ZN13CCanElysionWc12HandleCanCmdEPh");
extern "C" void entry_1065() __asm__("_ZN13CCanElysionWc14SendSourceInfoEv");
extern "C" void entry_1066() __asm__("_ZN17CCanHondaOldSysWcD1Ev");
extern "C" void entry_1067() __asm__("_ZN17CCanHondaOldSysWcD0Ev");
extern "C" void entry_1068() __asm__("_ZN17CCanHondaOldSysWc5StartEv");
extern "C" void entry_1069() __asm__("_ZN17CCanHondaOldSysWc4StopEv");
extern "C" void entry_1070() __asm__("_ZN17CCanHondaOldSysWc12HandleCanCmdEPh");
extern "C" void entry_1071() __asm__("_ZN17CCanHondaOldSysWc14SendSourceInfoEv");
extern "C" void entry_1072() __asm__("_ZN10CCanCcH6WcD1Ev");
extern "C" void entry_1073() __asm__("_ZN10CCanCcH6WcD0Ev");
extern "C" void entry_1074() __asm__("_ZN10CCanCcH6Wc5StartEv");
extern "C" void entry_1075() __asm__("_ZN10CCanCcH6Wc4StopEv");
extern "C" void entry_1076() __asm__("_ZN10CCanCcH6Wc12HandleCanCmdEPh");
extern "C" void entry_1077() __asm__("_ZN10CCanCcH6Wc14SendSourceInfoEv");
extern "C" void entry_1078() __asm__("_ZN21CCanChryslerCompassWcD1Ev");
extern "C" void entry_1079() __asm__("_ZN21CCanChryslerCompassWcD0Ev");
extern "C" void entry_1080() __asm__("_ZN21CCanChryslerCompassWc5StartEv");
extern "C" void entry_1081() __asm__("_ZN21CCanChryslerCompassWc4StopEv");
extern "C" void entry_1082() __asm__("_ZN21CCanChryslerCompassWc12HandleCanCmdEPh");
extern "C" void entry_1083() __asm__("_ZN21CCanChryslerCompassWc14SendSourceInfoEv");
extern "C" void entry_1084() __asm__("_ZN10CCanCcH2WcD1Ev");
extern "C" void entry_1085() __asm__("_ZN10CCanCcH2WcD0Ev");
extern "C" void entry_1086() __asm__("_ZN10CCanCcH2Wc5StartEv");
extern "C" void entry_1087() __asm__("_ZN10CCanCcH2Wc4StopEv");
extern "C" void entry_1088() __asm__("_ZN10CCanCcH2Wc12HandleCanCmdEPh");
extern "C" void entry_1089() __asm__("_ZN10CCanCcH2Wc14SendSourceInfoEv");
extern "C" void entry_1090() __asm__("_ZN11CCanVolvoLzD1Ev");
extern "C" void entry_1091() __asm__("_ZN11CCanVolvoLzD0Ev");
extern "C" void entry_1092() __asm__("_ZN11CCanVolvoLz5StartEv");
extern "C" void entry_1093() __asm__("_ZN11CCanVolvoLz4StopEv");
extern "C" void entry_1094() __asm__("_ZN11CCanVolvoLz12HandleCanCmdEPh");
extern "C" void entry_1095() __asm__("_ZN11CCanVolvoLz14SendSourceInfoEv");
extern "C" void entry_1096() __asm__("_ZN12CCanBMW_ZMYTD1Ev");
extern "C" void entry_1097() __asm__("_ZN12CCanBMW_ZMYTD0Ev");
extern "C" void entry_1098() __asm__("_ZN12CCanBMW_ZMYT5StartEv");
extern "C" void entry_1099() __asm__("_ZN12CCanBMW_ZMYT4StopEv");
extern "C" void entry_1100() __asm__("_ZN12CCanBMW_ZMYT12HandleCanCmdEPh");
extern "C" void entry_1101() __asm__("_ZN12CCanBMW_ZMYT14SendSourceInfoEv");
extern "C" void entry_1102() __asm__("_ZN14CCanSailRwMgWcD1Ev");
extern "C" void entry_1103() __asm__("_ZN14CCanSailRwMgWcD0Ev");
extern "C" void entry_1104() __asm__("_ZN14CCanSailRwMgWc5StartEv");
extern "C" void entry_1105() __asm__("_ZN14CCanSailRwMgWc4StopEv");
extern "C" void entry_1106() __asm__("_ZN14CCanSailRwMgWc12HandleCanCmdEPh");
extern "C" void entry_1107() __asm__("_ZN14CCanSailRwMgWc14SendSourceInfoEv");
extern "C" void entry_1108() __asm__("_ZN12CCanB50OldWcD1Ev");
extern "C" void entry_1109() __asm__("_ZN12CCanB50OldWcD0Ev");
extern "C" void entry_1110() __asm__("_ZN12CCanB50OldWc5StartEv");
extern "C" void entry_1111() __asm__("_ZN12CCanB50OldWc4StopEv");
extern "C" void entry_1112() __asm__("_ZN12CCanB50OldWc12HandleCanCmdEPh");
extern "C" void entry_1113() __asm__("_ZN12CCanB50OldWc14SendSourceInfoEv");
extern "C" void entry_1114() __asm__("_ZN9CCanBydWcD1Ev");
extern "C" void entry_1115() __asm__("_ZN9CCanBydWcD0Ev");
extern "C" void entry_1116() __asm__("_ZN9CCanBydWc5StartEv");
extern "C" void entry_1117() __asm__("_ZN9CCanBydWc4StopEv");
extern "C" void entry_1118() __asm__("_ZN9CCanBydWc12HandleCanCmdEPh");
extern "C" void entry_1119() __asm__("_ZN9CCanBydWc14SendSourceInfoEv");
extern "C" void entry_1120() __asm__("_ZN11CCanCheryWcD1Ev");
extern "C" void entry_1121() __asm__("_ZN11CCanCheryWcD0Ev");
extern "C" void entry_1122() __asm__("_ZN11CCanCheryWc5StartEv");
extern "C" void entry_1123() __asm__("_ZN11CCanCheryWc4StopEv");
extern "C" void entry_1124() __asm__("_ZN11CCanCheryWc12HandleCanCmdEPh");
extern "C" void entry_1125() __asm__("_ZN11CCanCheryWc14SendSourceInfoEv");
extern "C" void entry_1126() __asm__("_ZN11CCanHondaOdD1Ev");
extern "C" void entry_1127() __asm__("_ZN11CCanHondaOdD0Ev");
extern "C" void entry_1128() __asm__("_ZN11CCanHondaOd5StartEv");
extern "C" void entry_1129() __asm__("_ZN11CCanHondaOd4StopEv");
extern "C" void entry_1130() __asm__("_ZN11CCanHondaOd12HandleCanCmdEPh");
extern "C" void entry_1131() __asm__("_ZN11CCanHondaOd14SendSourceInfoEv");
extern "C" void entry_1132() __asm__("_ZN12CCanBaoJunWcD1Ev");
extern "C" void entry_1133() __asm__("_ZN12CCanBaoJunWcD0Ev");
extern "C" void entry_1134() __asm__("_ZN12CCanBaoJunWc5StartEv");
extern "C" void entry_1135() __asm__("_ZN12CCanBaoJunWc4StopEv");
extern "C" void entry_1136() __asm__("_ZN12CCanBaoJunWc12HandleCanCmdEPh");
extern "C" void entry_1137() __asm__("_ZN12CCanBaoJunWc14SendSourceInfoEv");
extern "C" void entry_1138() __asm__("_ZN14CCanTeanaOldWcD1Ev");
extern "C" void entry_1139() __asm__("_ZN14CCanTeanaOldWcD0Ev");
extern "C" void entry_1140() __asm__("_ZN14CCanTeanaOldWc5StartEv");
extern "C" void entry_1141() __asm__("_ZN14CCanTeanaOldWc4StopEv");
extern "C" void entry_1142() __asm__("_ZN14CCanTeanaOldWc12HandleCanCmdEPh");
extern "C" void entry_1143() __asm__("_ZN14CCanTeanaOldWc14SendSourceInfoEv");
extern "C" void entry_1144() __asm__("_ZN10CCanCcH1WcD1Ev");
extern "C" void entry_1145() __asm__("_ZN10CCanCcH1WcD0Ev");
extern "C" void entry_1146() __asm__("_ZN10CCanCcH1Wc5StartEv");
extern "C" void entry_1147() __asm__("_ZN10CCanCcH1Wc4StopEv");
extern "C" void entry_1148() __asm__("_ZN10CCanCcH1Wc12HandleCanCmdEPh");
extern "C" void entry_1149() __asm__("_ZN10CCanCcH1Wc14SendSourceInfoEv");
extern "C" void entry_1150() __asm__("_ZN17CCanGeelyVisionWcD1Ev");
extern "C" void entry_1151() __asm__("_ZN17CCanGeelyVisionWcD0Ev");
extern "C" void entry_1152() __asm__("_ZN17CCanGeelyVisionWc5StartEv");
extern "C" void entry_1153() __asm__("_ZN17CCanGeelyVisionWc4StopEv");
extern "C" void entry_1154() __asm__("_ZN17CCanGeelyVisionWc12HandleCanCmdEPh");
extern "C" void entry_1155() __asm__("_ZN17CCanGeelyVisionWc14SendSourceInfoEv");
extern "C" void entry_1156() __asm__("_ZN13CCanB502013WcD1Ev");
extern "C" void entry_1157() __asm__("_ZN13CCanB502013WcD0Ev");
extern "C" void entry_1158() __asm__("_ZN13CCanB502013Wc5StartEv");
extern "C" void entry_1159() __asm__("_ZN13CCanB502013Wc4StopEv");
extern "C" void entry_1160() __asm__("_ZN13CCanB502013Wc12HandleCanCmdEPh");
extern "C" void entry_1161() __asm__("_ZN13CCanB502013Wc14SendSourceInfoEv");
extern "C" void entry_1162() __asm__("_ZN13CCanX802013WcD1Ev");
extern "C" void entry_1163() __asm__("_ZN13CCanX802013WcD0Ev");
extern "C" void entry_1164() __asm__("_ZN13CCanX802013Wc5StartEv");
extern "C" void entry_1165() __asm__("_ZN13CCanX802013Wc4StopEv");
extern "C" void entry_1166() __asm__("_ZN13CCanX802013Wc12HandleCanCmdEPh");
extern "C" void entry_1167() __asm__("_ZN13CCanX802013Wc14SendSourceInfoEv");
extern "C" void entry_1168() __asm__("_ZN9CCanX40WcD1Ev");
extern "C" void entry_1169() __asm__("_ZN9CCanX40WcD0Ev");
extern "C" void entry_1170() __asm__("_ZN9CCanX40Wc5StartEv");
extern "C" void entry_1171() __asm__("_ZN9CCanX40Wc4StopEv");
extern "C" void entry_1172() __asm__("_ZN9CCanX40Wc12HandleCanCmdEPh");
extern "C" void entry_1173() __asm__("_ZN9CCanX40Wc14SendSourceInfoEv");
extern "C" void entry_1174() __asm__("_ZN13CCanB502016WcD1Ev");
extern "C" void entry_1175() __asm__("_ZN13CCanB502016WcD0Ev");
extern "C" void entry_1176() __asm__("_ZN13CCanB502016Wc5StartEv");
extern "C" void entry_1177() __asm__("_ZN13CCanB502016Wc4StopEv");
extern "C" void entry_1178() __asm__("_ZN13CCanB502016Wc12HandleCanCmdEPh");
extern "C" void entry_1179() __asm__("_ZN13CCanB502016Wc14SendSourceInfoEv");
extern "C" void entry_1180() __asm__("_ZN13CCanX802017WcD1Ev");
extern "C" void entry_1181() __asm__("_ZN13CCanX802017WcD0Ev");
extern "C" void entry_1182() __asm__("_ZN13CCanX802017Wc5StartEv");
extern "C" void entry_1183() __asm__("_ZN13CCanX802017Wc4StopEv");
extern "C" void entry_1184() __asm__("_ZN13CCanX802017Wc12HandleCanCmdEPh");
extern "C" void entry_1185() __asm__("_ZN13CCanX802017Wc14SendSourceInfoEv");
extern "C" void entry_1186() __asm__("_ZN12CCanZtDmX5WcD1Ev");
extern "C" void entry_1187() __asm__("_ZN12CCanZtDmX5WcD0Ev");
extern "C" void entry_1188() __asm__("_ZN12CCanZtDmX5Wc5StartEv");
extern "C" void entry_1189() __asm__("_ZN12CCanZtDmX5Wc4StopEv");
extern "C" void entry_1190() __asm__("_ZN12CCanZtDmX5Wc12HandleCanCmdEPh");
extern "C" void entry_1191() __asm__("_ZN12CCanZtDmX5Wc14SendSourceInfoEv");
extern "C" void entry_1192() __asm__("_ZN11CCanHmV70WcD1Ev");
extern "C" void entry_1193() __asm__("_ZN11CCanHmV70WcD0Ev");
extern "C" void entry_1194() __asm__("_ZN11CCanHmV70Wc5StartEv");
extern "C" void entry_1195() __asm__("_ZN11CCanHmV70Wc4StopEv");
extern "C" void entry_1196() __asm__("_ZN11CCanHmV70Wc12HandleCanCmdEPh");
extern "C" void entry_1197() __asm__("_ZN11CCanHmV70Wc14SendSourceInfoEv");
extern "C" void entry_1198() __asm__("_ZN11CCanHmFmlWcD1Ev");
extern "C" void entry_1199() __asm__("_ZN11CCanHmFmlWcD0Ev");
extern "C" void entry_1200() __asm__("_ZN11CCanHmFmlWc5StartEv");
extern "C" void entry_1201() __asm__("_ZN11CCanHmFmlWc4StopEv");
extern "C" void entry_1202() __asm__("_ZN11CCanHmFmlWc12HandleCanCmdEPh");
extern "C" void entry_1203() __asm__("_ZN11CCanHmFmlWc14SendSourceInfoEv");
extern "C" void entry_1204() __asm__("_ZN20CCanFordMondeo2013WcD1Ev");
extern "C" void entry_1205() __asm__("_ZN20CCanFordMondeo2013WcD0Ev");
extern "C" void entry_1206() __asm__("_ZN20CCanFordMondeo2013Wc5StartEv");
extern "C" void entry_1207() __asm__("_ZN20CCanFordMondeo2013Wc4StopEv");
extern "C" void entry_1208() __asm__("_ZN20CCanFordMondeo2013Wc12HandleCanCmdEPh");
extern "C" void entry_1209() __asm__("_ZN20CCanFordMondeo2013Wc14SendSourceInfoEv");
extern "C" void entry_1210() __asm__("_ZN12CCanHmM3S7WcD1Ev");
extern "C" void entry_1211() __asm__("_ZN12CCanHmM3S7WcD0Ev");
extern "C" void entry_1212() __asm__("_ZN12CCanHmM3S7Wc5StartEv");
extern "C" void entry_1213() __asm__("_ZN12CCanHmM3S7Wc4StopEv");
extern "C" void entry_1214() __asm__("_ZN12CCanHmM3S7Wc12HandleCanCmdEPh");
extern "C" void entry_1215() __asm__("_ZN12CCanHmM3S7Wc14SendSourceInfoEv");
extern "C" void entry_1216() __asm__("_ZN18CCanHondaAccord9WcD1Ev");
extern "C" void entry_1217() __asm__("_ZN18CCanHondaAccord9WcD0Ev");
extern "C" void entry_1218() __asm__("_ZN18CCanHondaAccord9Wc5StartEv");
extern "C" void entry_1219() __asm__("_ZN18CCanHondaAccord9Wc4StopEv");
extern "C" void entry_1220() __asm__("_ZN18CCanHondaAccord9Wc12HandleCanCmdEPh");
extern "C" void entry_1221() __asm__("_ZN18CCanHondaAccord9Wc14SendSourceInfoEv");
extern "C" void entry_1222() __asm__("_ZN14CCanBaicHsS6WcD1Ev");
extern "C" void entry_1223() __asm__("_ZN14CCanBaicHsS6WcD0Ev");
extern "C" void entry_1224() __asm__("_ZN14CCanBaicHsS6Wc5StartEv");
extern "C" void entry_1225() __asm__("_ZN14CCanBaicHsS6Wc4StopEv");
extern "C" void entry_1226() __asm__("_ZN14CCanBaicHsS6Wc12HandleCanCmdEPh");
extern "C" void entry_1227() __asm__("_ZN14CCanBaicHsS6Wc14SendSourceInfoEv");
extern "C" void entry_1228() __asm__("_ZN13CCanProscheOdD1Ev");
extern "C" void entry_1229() __asm__("_ZN13CCanProscheOdD0Ev");
extern "C" void entry_1230() __asm__("_ZN13CCanProscheOd5StartEv");
extern "C" void entry_1231() __asm__("_ZN13CCanProscheOd4StopEv");
extern "C" void entry_1232() __asm__("_ZN13CCanProscheOd12HandleCanCmdEPh");
extern "C" void entry_1233() __asm__("_ZN13CCanProscheOd14SendSourceInfoEv");
extern "C" void entry_1234() __asm__("_ZN13CCanNissanRzcD1Ev");
extern "C" void entry_1235() __asm__("_ZN13CCanNissanRzcD0Ev");
extern "C" void entry_1236() __asm__("_ZN13CCanNissanRzc5StartEv");
extern "C" void entry_1237() __asm__("_ZN13CCanNissanRzc4StopEv");
extern "C" void entry_1238() __asm__("_ZN13CCanNissanRzc12HandleCanCmdEPh");
extern "C" void entry_1239() __asm__("_ZN13CCanNissanRzc14SendSourceInfoEv");
extern "C" void entry_1240() __asm__("_ZN11CCanBydS6SrD1Ev");
extern "C" void entry_1241() __asm__("_ZN11CCanBydS6SrD0Ev");
extern "C" void entry_1242() __asm__("_ZN11CCanBydS6Sr5StartEv");
extern "C" void entry_1243() __asm__("_ZN11CCanBydS6Sr4StopEv");
extern "C" void entry_1244() __asm__("_ZN11CCanBydS6Sr12HandleCanCmdEPh");
extern "C" void entry_1245() __asm__("_ZN11CCanBydS6Sr14SendSourceInfoEv");
extern "C" void entry_1246() __asm__("_ZN19CCanHondaAccord7CytD1Ev");
extern "C" void entry_1247() __asm__("_ZN19CCanHondaAccord7CytD0Ev");
extern "C" void entry_1248() __asm__("_ZN19CCanHondaAccord7Cyt5StartEv");
extern "C" void entry_1249() __asm__("_ZN19CCanHondaAccord7Cyt4StopEv");
extern "C" void entry_1250() __asm__("_ZN19CCanHondaAccord7Cyt12HandleCanCmdEPh");
extern "C" void entry_1251() __asm__("_ZN19CCanHondaAccord7Cyt14SendSourceInfoEv");
extern "C" void entry_1252() __asm__("_ZN9CCanBYDS6D1Ev");
extern "C" void entry_1253() __asm__("_ZN9CCanBYDS6D0Ev");
extern "C" void entry_1254() __asm__("_ZN9CCanBYDS612HandleCanCmdEPh");
extern "C" void entry_1255() __asm__("_ZN10CCanSciDstD1Ev");
extern "C" void entry_1256() __asm__("_ZN10CCanSciDstD0Ev");
extern "C" void entry_1257() __asm__("_ZN10CCanSciDst5StartEv");
extern "C" void entry_1258() __asm__("_ZN10CCanSciDst4StopEv");
extern "C" void entry_1259() __asm__("_ZN10CCanSciDst12HandleCanCmdEPh");
extern "C" void entry_1260() __asm__("_ZN10CCanSciDst14SendSourceInfoEv");
extern "C" void entry_1261() __asm__("_ZN9CCanSciLzD1Ev");
extern "C" void entry_1262() __asm__("_ZN9CCanSciLzD0Ev");
extern "C" void entry_1263() __asm__("_ZN9CCanSciLz5StartEv");
extern "C" void entry_1264() __asm__("_ZN9CCanSciLz4StopEv");
extern "C" void entry_1265() __asm__("_ZN9CCanSciLz12HandleCanCmdEPh");
extern "C" void entry_1266() __asm__("_ZN9CCanSciLz14SendSourceInfoEv");
extern "C" void entry_1267() __asm__("_ZN11CCanLexusLzD1Ev");
extern "C" void entry_1268() __asm__("_ZN11CCanLexusLzD0Ev");
extern "C" void entry_1269() __asm__("_ZN11CCanLexusLz5StartEv");
extern "C" void entry_1270() __asm__("_ZN11CCanLexusLz4StopEv");
extern "C" void entry_1271() __asm__("_ZN11CCanLexusLz12HandleCanCmdEPh");
extern "C" void entry_1272() __asm__("_ZN11CCanLexusLz14SendSourceInfoEv");
extern "C" void entry_1273() __asm__("_ZN11CCanRw550WcD1Ev");
extern "C" void entry_1274() __asm__("_ZN11CCanRw550WcD0Ev");
extern "C" void entry_1275() __asm__("_ZN11CCanRw550Wc5StartEv");
extern "C" void entry_1276() __asm__("_ZN11CCanRw550Wc4StopEv");
extern "C" void entry_1277() __asm__("_ZN11CCanRw550Wc12HandleCanCmdEPh");
extern "C" void entry_1278() __asm__("_ZN11CCanRw550Wc14SendSourceInfoEv");
extern "C" void entry_1279() __asm__("_ZN14CCanLexus_ZMYTD1Ev");
extern "C" void entry_1280() __asm__("_ZN14CCanLexus_ZMYTD0Ev");
extern "C" void entry_1281() __asm__("_ZN14CCanLexus_ZMYT5StartEv");
extern "C" void entry_1282() __asm__("_ZN14CCanLexus_ZMYT4StopEv");
extern "C" void entry_1283() __asm__("_ZN14CCanLexus_ZMYT12HandleCanCmdEPh");
extern "C" void entry_1284() __asm__("_ZN14CCanLexus_ZMYT14SendSourceInfoEv");
extern "C" void entry_1285() __asm__("_ZN10CCanObdBnrD1Ev");
extern "C" void entry_1286() __asm__("_ZN10CCanObdBnrD0Ev");
extern "C" void entry_1287() __asm__("_ZN10CCanObdBnr5StartEv");
extern "C" void entry_1288() __asm__("_ZN10CCanObdBnr4StopEv");
extern "C" void entry_1289() __asm__("_ZN10CCanObdBnr12HandleCanCmdEPh");
extern "C" void entry_1290() __asm__("_ZN10CCanObdBnr14SendSourceInfoEv");
extern "C" void entry_1291() __asm__("_ZN10CCanGM_RzcD1Ev");
extern "C" void entry_1292() __asm__("_ZN10CCanGM_RzcD0Ev");
extern "C" void entry_1293() __asm__("_ZN10CCanGM_Rzc5StartEv");
extern "C" void entry_1294() __asm__("_ZN10CCanGM_Rzc4StopEv");
extern "C" void entry_1295() __asm__("_ZN10CCanGM_Rzc12HandleCanCmdEPh");
extern "C" void entry_1296() __asm__("_ZN10CCanGM_Rzc14SendSourceInfoEv");
extern "C" void entry_1297() __asm__("_ZN11CCanBydS_OdD1Ev");
extern "C" void entry_1298() __asm__("_ZN11CCanBydS_OdD0Ev");
extern "C" void entry_1299() __asm__("_ZN11CCanBydS_Od5StartEv");
extern "C" void entry_1300() __asm__("_ZN11CCanBydS_Od4StopEv");
extern "C" void entry_1301() __asm__("_ZN11CCanBydS_Od12HandleCanCmdEPh");
extern "C" void entry_1302() __asm__("_ZN11CCanBydS_Od14SendSourceInfoEv");
extern "C" void entry_1303() __asm__("_ZN20CCanHanTang_ElectCarD1Ev");
extern "C" void entry_1304() __asm__("_ZN20CCanHanTang_ElectCarD0Ev");
extern "C" void entry_1305() __asm__("_ZN20CCanHanTang_ElectCar5StartEv");
extern "C" void entry_1306() __asm__("_ZN20CCanHanTang_ElectCar4StopEv");
extern "C" void entry_1307() __asm__("_ZN20CCanHanTang_ElectCar12HandleCanCmdEPh");
extern "C" void entry_1308() __asm__("_ZN20CCanHanTang_ElectCar14SendSourceInfoEv");
extern "C" void entry_1309() __asm__("_ZN11CCanBencRzcD1Ev");
extern "C" void entry_1310() __asm__("_ZN11CCanBencRzcD0Ev");
extern "C" void entry_1311() __asm__("_ZN11CCanBencRzc5StartEv");
extern "C" void entry_1312() __asm__("_ZN11CCanBencRzc4StopEv");
extern "C" void entry_1313() __asm__("_ZN11CCanBencRzc12HandleCanCmdEPh");
extern "C" void entry_1314() __asm__("_ZN11CCanBencRzc14SendSourceInfoEv");
extern "C" void entry_1315() __asm__("_ZN11CCanChanAWcD1Ev");
extern "C" void entry_1316() __asm__("_ZN11CCanChanAWcD0Ev");
extern "C" void entry_1317() __asm__("_ZN11CCanChanAWc5StartEv");
extern "C" void entry_1318() __asm__("_ZN11CCanChanAWc4StopEv");
extern "C" void entry_1319() __asm__("_ZN11CCanChanAWc12HandleCanCmdEPh");
extern "C" void entry_1320() __asm__("_ZN11CCanChanAWc14SendSourceInfoEv");
extern "C" void entry_1321() __asm__("_ZN11CCanDffg_OdD1Ev");
extern "C" void entry_1322() __asm__("_ZN11CCanDffg_OdD0Ev");
extern "C" void entry_1323() __asm__("_ZN11CCanDffg_Od5StartEv");
extern "C" void entry_1324() __asm__("_ZN11CCanDffg_Od4StopEv");
extern "C" void entry_1325() __asm__("_ZN11CCanDffg_Od12HandleCanCmdEPh");
extern "C" void entry_1326() __asm__("_ZN11CCanDffg_Od14SendSourceInfoEv");
extern "C" void entry_1327() __asm__("_ZN13CCanRenaultWcD1Ev");
extern "C" void entry_1328() __asm__("_ZN13CCanRenaultWcD0Ev");
extern "C" void entry_1329() __asm__("_ZN13CCanRenaultWc5StartEv");
extern "C" void entry_1330() __asm__("_ZN13CCanRenaultWc4StopEv");
extern "C" void entry_1331() __asm__("_ZN13CCanRenaultWc12HandleCanCmdEPh");
extern "C" void entry_1332() __asm__("_ZN13CCanRenaultWc14SendSourceInfoEv");
extern "C" void entry_1333() __asm__("_ZN13CCanLuxgen_OdD1Ev");
extern "C" void entry_1334() __asm__("_ZN13CCanLuxgen_OdD0Ev");
extern "C" void entry_1335() __asm__("_ZN13CCanLuxgen_Od5StartEv");
extern "C" void entry_1336() __asm__("_ZN13CCanLuxgen_Od4StopEv");
extern "C" void entry_1337() __asm__("_ZN13CCanLuxgen_Od12HandleCanCmdEPh");
extern "C" void entry_1338() __asm__("_ZN13CCanLuxgen_Od14SendSourceInfoEv");
extern "C" void entry_1339() __asm__("_ZN17CCanVenuciaM50vWcD1Ev");
extern "C" void entry_1340() __asm__("_ZN17CCanVenuciaM50vWcD0Ev");
extern "C" void entry_1341() __asm__("_ZN17CCanVenuciaM50vWc5StartEv");
extern "C" void entry_1342() __asm__("_ZN17CCanVenuciaM50vWc4StopEv");
extern "C" void entry_1343() __asm__("_ZN17CCanVenuciaM50vWc12HandleCanCmdEPh");
extern "C" void entry_1344() __asm__("_ZN17CCanVenuciaM50vWc14SendSourceInfoEv");
extern "C" void entry_1345() __asm__("_ZN17CCanVenuciaM50fWcD1Ev");
extern "C" void entry_1346() __asm__("_ZN17CCanVenuciaM50fWcD0Ev");
extern "C" void entry_1347() __asm__("_ZN17CCanVenuciaM50fWc5StartEv");
extern "C" void entry_1348() __asm__("_ZN17CCanVenuciaM50fWc4StopEv");
extern "C" void entry_1349() __asm__("_ZN17CCanVenuciaM50fWc12HandleCanCmdEPh");
extern "C" void entry_1350() __asm__("_ZN17CCanVenuciaM50fWc14SendSourceInfoEv");
extern "C" void entry_1351() __asm__("_ZN15CCanChanACx70WcD1Ev");
extern "C" void entry_1352() __asm__("_ZN15CCanChanACx70WcD0Ev");
extern "C" void entry_1353() __asm__("_ZN15CCanChanACx70Wc5StartEv");
extern "C" void entry_1354() __asm__("_ZN15CCanChanACx70Wc4StopEv");
extern "C" void entry_1355() __asm__("_ZN15CCanChanACx70Wc12HandleCanCmdEPh");
extern "C" void entry_1356() __asm__("_ZN15CCanChanACx70Wc14SendSourceInfoEv");
extern "C" void entry_1357() __asm__("_ZN13CCanPorsCheLzD1Ev");
extern "C" void entry_1358() __asm__("_ZN13CCanPorsCheLzD0Ev");
extern "C" void entry_1359() __asm__("_ZN13CCanPorsCheLz5StartEv");
extern "C" void entry_1360() __asm__("_ZN13CCanPorsCheLz4StopEv");
extern "C" void entry_1361() __asm__("_ZN13CCanPorsCheLz12HandleCanCmdEPh");
extern "C" void entry_1362() __asm__("_ZN13CCanPorsCheLz14SendSourceInfoEv");
extern "C" void entry_1363() __asm__("_ZN12CCanSenovaOdD1Ev");
extern "C" void entry_1364() __asm__("_ZN12CCanSenovaOdD0Ev");
extern "C" void entry_1365() __asm__("_ZN12CCanSenovaOd5StartEv");
extern "C" void entry_1366() __asm__("_ZN12CCanSenovaOd4StopEv");
extern "C" void entry_1367() __asm__("_ZN12CCanSenovaOd12HandleCanCmdEPh");
extern "C" void entry_1368() __asm__("_ZN12CCanSenovaOd14SendSourceInfoEv");
extern "C" void entry_1369() __asm__("_ZN10CCanX80RzcD1Ev");
extern "C" void entry_1370() __asm__("_ZN10CCanX80RzcD0Ev");
extern "C" void entry_1371() __asm__("_ZN10CCanX80Rzc5StartEv");
extern "C" void entry_1372() __asm__("_ZN10CCanX80Rzc4StopEv");
extern "C" void entry_1373() __asm__("_ZN10CCanX80Rzc12HandleCanCmdEPh");
extern "C" void entry_1374() __asm__("_ZN10CCanX80Rzc14SendSourceInfoEv");
extern "C" void entry_1375() __asm__("_ZN11CCanZH_H530D1Ev");
extern "C" void entry_1376() __asm__("_ZN11CCanZH_H530D0Ev");
extern "C" void entry_1377() __asm__("_ZN11CCanZH_H5305StartEv");
extern "C" void entry_1378() __asm__("_ZN11CCanZH_H5304StopEv");
extern "C" void entry_1379() __asm__("_ZN11CCanZH_H53012HandleCanCmdEPh");
extern "C" void entry_1380() __asm__("_ZN11CCanZH_H53014SendSourceInfoEv");
extern "C" void entry_1381() __asm__("_ZN15CCanBenzSmartOdD1Ev");
extern "C" void entry_1382() __asm__("_ZN15CCanBenzSmartOdD0Ev");
extern "C" void entry_1383() __asm__("_ZN15CCanBenzSmartOd5StartEv");
extern "C" void entry_1384() __asm__("_ZN15CCanBenzSmartOd4StopEv");
extern "C" void entry_1385() __asm__("_ZN15CCanBenzSmartOd12HandleCanCmdEPh");
extern "C" void entry_1386() __asm__("_ZN15CCanBenzSmartOd14SendSourceInfoEv");
extern "C" void entry_1387() __asm__("_ZN17CCanJiangling_MyxD1Ev");
extern "C" void entry_1388() __asm__("_ZN17CCanJiangling_MyxD0Ev");
extern "C" void entry_1389() __asm__("_ZN17CCanJiangling_Myx5StartEv");
extern "C" void entry_1390() __asm__("_ZN17CCanJiangling_Myx4StopEv");
extern "C" void entry_1391() __asm__("_ZN17CCanJiangling_Myx12HandleCanCmdEPh");
extern "C" void entry_1392() __asm__("_ZN17CCanJiangling_Myx14SendSourceInfoEv");
extern "C" void entry_1393() __asm__("_ZN14CCanTeanaOldDjD1Ev");
extern "C" void entry_1394() __asm__("_ZN14CCanTeanaOldDjD0Ev");
extern "C" void entry_1395() __asm__("_ZN14CCanTeanaOldDj5StartEv");
extern "C" void entry_1396() __asm__("_ZN14CCanTeanaOldDj4StopEv");
extern "C" void entry_1397() __asm__("_ZN14CCanTeanaOldDj12HandleCanCmdEPh");
extern "C" void entry_1398() __asm__("_ZN14CCanTeanaOldDj14SendSourceInfoEv");
extern "C" void entry_1399() __asm__("_ZN12CCanVolvoXfyD1Ev");
extern "C" void entry_1400() __asm__("_ZN12CCanVolvoXfyD0Ev");
extern "C" void entry_1401() __asm__("_ZN12CCanVolvoXfy5StartEv");
extern "C" void entry_1402() __asm__("_ZN12CCanVolvoXfy4StopEv");
extern "C" void entry_1403() __asm__("_ZN12CCanVolvoXfy12HandleCanCmdEPh");
extern "C" void entry_1404() __asm__("_ZN12CCanVolvoXfy14SendSourceInfoEv");
extern "C" void entry_1405() __asm__("_ZN10CCanCcHfDjD1Ev");
extern "C" void entry_1406() __asm__("_ZN10CCanCcHfDjD0Ev");
extern "C" void entry_1407() __asm__("_ZN10CCanCcHfDj5StartEv");
extern "C" void entry_1408() __asm__("_ZN10CCanCcHfDj4StopEv");
extern "C" void entry_1409() __asm__("_ZN10CCanCcHfDj12HandleCanCmdEPh");
extern "C" void entry_1410() __asm__("_ZN10CCanCcHfDj14SendSourceInfoEv");
extern "C" void entry_1411() __asm__("_ZN11CCanBYDS6S7D1Ev");
extern "C" void entry_1412() __asm__("_ZN11CCanBYDS6S7D0Ev");
extern "C" void entry_1413() __asm__("_ZN11CCanBYDS6S75StartEv");
extern "C" void entry_1414() __asm__("_ZN11CCanBYDS6S74StopEv");
extern "C" void entry_1415() __asm__("_ZN11CCanBYDS6S712HandleCanCmdEPh");
extern "C" void entry_1416() __asm__("_ZN11CCanBYDS6S714SendSourceInfoEv");
extern "C" void entry_1417() __asm__("_ZN10CCanFlatWcD1Ev");
extern "C" void entry_1418() __asm__("_ZN10CCanFlatWcD0Ev");
extern "C" void entry_1419() __asm__("_ZN10CCanFlatWc5StartEv");
extern "C" void entry_1420() __asm__("_ZN10CCanFlatWc4StopEv");
extern "C" void entry_1421() __asm__("_ZN10CCanFlatWc12HandleCanCmdEPh");
extern "C" void entry_1422() __asm__("_ZN10CCanFlatWc14SendSourceInfoEv");
extern "C" void entry_1423() __asm__("_ZN12CCan_SGMW_WcD1Ev");
extern "C" void entry_1424() __asm__("_ZN12CCan_SGMW_WcD0Ev");
extern "C" void entry_1425() __asm__("_ZN12CCan_SGMW_Wc5StartEv");
extern "C" void entry_1426() __asm__("_ZN12CCan_SGMW_Wc4StopEv");
extern "C" void entry_1427() __asm__("_ZN12CCan_SGMW_Wc12HandleCanCmdEPh");
extern "C" void entry_1428() __asm__("_ZN12CCan_SGMW_Wc14SendSourceInfoEv");
extern "C" void entry_1429() __asm__("_ZN12CCanLieBaoWcD1Ev");
extern "C" void entry_1430() __asm__("_ZN12CCanLieBaoWcD0Ev");
extern "C" void entry_1431() __asm__("_ZN12CCanLieBaoWc5StartEv");
extern "C" void entry_1432() __asm__("_ZN12CCanLieBaoWc4StopEv");
extern "C" void entry_1433() __asm__("_ZN12CCanLieBaoWc12HandleCanCmdEPh");
extern "C" void entry_1434() __asm__("_ZN12CCanLieBaoWc14SendSourceInfoEv");
extern "C" void entry_1435() __asm__("_ZN8CCanZHWcD1Ev");
extern "C" void entry_1436() __asm__("_ZN8CCanZHWcD0Ev");
extern "C" void entry_1437() __asm__("_ZN8CCanZHWc5StartEv");
extern "C" void entry_1438() __asm__("_ZN8CCanZHWc4StopEv");
extern "C" void entry_1439() __asm__("_ZN8CCanZHWc12HandleCanCmdEPh");
extern "C" void entry_1440() __asm__("_ZN8CCanZHWc14SendSourceInfoEv");
extern "C" void entry_1441() __asm__("_ZN17CCanChryslerOneHcD1Ev");
extern "C" void entry_1442() __asm__("_ZN17CCanChryslerOneHcD0Ev");
extern "C" void entry_1443() __asm__("_ZN17CCanChryslerOneHc5StartEv");
extern "C" void entry_1444() __asm__("_ZN17CCanChryslerOneHc4StopEv");
extern "C" void entry_1445() __asm__("_ZN17CCanChryslerOneHc12HandleCanCmdEPh");
extern "C" void entry_1446() __asm__("_ZN17CCanChryslerOneHc14SendSourceInfoEv");
extern "C" void entry_1447() __asm__("_ZN17CCanNissanRich6WcD1Ev");
extern "C" void entry_1448() __asm__("_ZN17CCanNissanRich6WcD0Ev");
extern "C" void entry_1449() __asm__("_ZN17CCanNissanRich6Wc5StartEv");
extern "C" void entry_1450() __asm__("_ZN17CCanNissanRich6Wc4StopEv");
extern "C" void entry_1451() __asm__("_ZN17CCanNissanRich6Wc12HandleCanCmdEPh");
extern "C" void entry_1452() __asm__("_ZN17CCanNissanRich6Wc14SendSourceInfoEv");
extern "C" void entry_1453() __asm__("_ZN12CCanSeDx7RzcD1Ev");
extern "C" void entry_1454() __asm__("_ZN12CCanSeDx7RzcD0Ev");
extern "C" void entry_1455() __asm__("_ZN12CCanSeDx7Rzc5StartEv");
extern "C" void entry_1456() __asm__("_ZN12CCanSeDx7Rzc4StopEv");
extern "C" void entry_1457() __asm__("_ZN12CCanSeDx7Rzc12HandleCanCmdEPh");
extern "C" void entry_1458() __asm__("_ZN12CCanSeDx7Rzc14SendSourceInfoEv");
extern "C" void entry_1459() __asm__("_ZN15CCanGmCaptivaOdD1Ev");
extern "C" void entry_1460() __asm__("_ZN15CCanGmCaptivaOdD0Ev");
extern "C" void entry_1461() __asm__("_ZN15CCanGmCaptivaOd5StartEv");
extern "C" void entry_1462() __asm__("_ZN15CCanGmCaptivaOd4StopEv");
extern "C" void entry_1463() __asm__("_ZN15CCanGmCaptivaOd12HandleCanCmdEPh");
extern "C" void entry_1464() __asm__("_ZN15CCanGmCaptivaOd14SendSourceInfoEv");
extern "C" void entry_1465() __asm__("_ZN15CCanSitechDevCwD1Ev");
extern "C" void entry_1466() __asm__("_ZN15CCanSitechDevCwD0Ev");
extern "C" void entry_1467() __asm__("_ZN15CCanSitechDevCw5StartEv");
extern "C" void entry_1468() __asm__("_ZN15CCanSitechDevCw4StopEv");
extern "C" void entry_1469() __asm__("_ZN15CCanSitechDevCw12HandleCanCmdEPh");
extern "C" void entry_1470() __asm__("_ZN15CCanSitechDevCw14SendSourceInfoEv");
extern "C" void entry_1471() __asm__("_ZN11CCanBydM6DjD1Ev");
extern "C" void entry_1472() __asm__("_ZN11CCanBydM6DjD0Ev");
extern "C" void entry_1473() __asm__("_ZN11CCanBydM6Dj5StartEv");
extern "C" void entry_1474() __asm__("_ZN11CCanBydM6Dj4StopEv");
extern "C" void entry_1475() __asm__("_ZN11CCanBydM6Dj12HandleCanCmdEPh");
extern "C" void entry_1476() __asm__("_ZN11CCanBydM6Dj14SendSourceInfoEv");
extern "C" void entry_1477() __asm__("_ZN17CCanFordMondeoXfyD1Ev");
extern "C" void entry_1478() __asm__("_ZN17CCanFordMondeoXfyD0Ev");
extern "C" void entry_1479() __asm__("_ZN17CCanFordMondeoXfy5StartEv");
extern "C" void entry_1480() __asm__("_ZN17CCanFordMondeoXfy4StopEv");
extern "C" void entry_1481() __asm__("_ZN17CCanFordMondeoXfy12HandleCanCmdEPh");
extern "C" void entry_1482() __asm__("_ZN17CCanFordMondeoXfy14SendSourceInfoEv");
extern "C" void entry_1483() __asm__("_ZN15CCanChryslerTxbD1Ev");
extern "C" void entry_1484() __asm__("_ZN15CCanChryslerTxbD0Ev");
extern "C" void entry_1485() __asm__("_ZN15CCanChryslerTxb5StartEv");
extern "C" void entry_1486() __asm__("_ZN15CCanChryslerTxb4StopEv");
extern "C" void entry_1487() __asm__("_ZN15CCanChryslerTxb12HandleCanCmdEPh");
extern "C" void entry_1488() __asm__("_ZN15CCanChryslerTxb14SendSourceInfoEv");
extern "C" void entry_1489() __asm__("_ZN15CCanFordEdgeXfyD1Ev");
extern "C" void entry_1490() __asm__("_ZN15CCanFordEdgeXfyD0Ev");
extern "C" void entry_1491() __asm__("_ZN15CCanFordEdgeXfy5StartEv");
extern "C" void entry_1492() __asm__("_ZN15CCanFordEdgeXfy4StopEv");
extern "C" void entry_1493() __asm__("_ZN15CCanFordEdgeXfy12HandleCanCmdEPh");
extern "C" void entry_1494() __asm__("_ZN15CCanFordEdgeXfy14SendSourceInfoEv");
extern "C" void entry_1495() __asm__("_ZN19CCanRenaulKoleosXfyD1Ev");
extern "C" void entry_1496() __asm__("_ZN19CCanRenaulKoleosXfyD0Ev");
extern "C" void entry_1497() __asm__("_ZN19CCanRenaulKoleosXfy5StartEv");
extern "C" void entry_1498() __asm__("_ZN19CCanRenaulKoleosXfy4StopEv");
extern "C" void entry_1499() __asm__("_ZN19CCanRenaulKoleosXfy12HandleCanCmdEPh");
extern "C" void entry_1500() __asm__("_ZN19CCanRenaulKoleosXfy14SendSourceInfoEv");
extern "C" void entry_1501() __asm__("_ZN12CCanLuxgenWcD1Ev");
extern "C" void entry_1502() __asm__("_ZN12CCanLuxgenWcD0Ev");
extern "C" void entry_1503() __asm__("_ZN12CCanLuxgenWc5StartEv");
extern "C" void entry_1504() __asm__("_ZN12CCanLuxgenWc4StopEv");
extern "C" void entry_1505() __asm__("_ZN12CCanLuxgenWc12HandleCanCmdEPh");
extern "C" void entry_1506() __asm__("_ZN12CCanLuxgenWc14SendSourceInfoEv");
extern "C" void entry_1507() __asm__("_ZN13CCanNissanXfyD1Ev");
extern "C" void entry_1508() __asm__("_ZN13CCanNissanXfyD0Ev");
extern "C" void entry_1509() __asm__("_ZN13CCanNissanXfy5StartEv");
extern "C" void entry_1510() __asm__("_ZN13CCanNissanXfy4StopEv");
extern "C" void entry_1511() __asm__("_ZN13CCanNissanXfy12HandleCanCmdEPh");
extern "C" void entry_1512() __asm__("_ZN13CCanNissanXfy14SendSourceInfoEv");
extern "C" void entry_1513() __asm__("_ZN10CCanMgZsWcD1Ev");
extern "C" void entry_1514() __asm__("_ZN10CCanMgZsWcD0Ev");
extern "C" void entry_1515() __asm__("_ZN10CCanMgZsWc5StartEv");
extern "C" void entry_1516() __asm__("_ZN10CCanMgZsWc4StopEv");
extern "C" void entry_1517() __asm__("_ZN10CCanMgZsWc12HandleCanCmdEPh");
extern "C" void entry_1518() __asm__("_ZN10CCanMgZsWc14SendSourceInfoEv");
extern "C" void entry_1519() __asm__("_ZN16CCanFordEscortLyD1Ev");
extern "C" void entry_1520() __asm__("_ZN16CCanFordEscortLyD0Ev");
extern "C" void entry_1521() __asm__("_ZN16CCanFordEscortLy5StartEv");
extern "C" void entry_1522() __asm__("_ZN16CCanFordEscortLy4StopEv");
extern "C" void entry_1523() __asm__("_ZN16CCanFordEscortLy12HandleCanCmdEPh");
extern "C" void entry_1524() __asm__("_ZN12CCanType2E_S7MakeCmdEjPhjS0_Pj");
extern "C" void entry_1525() __asm__("_ZN16CCanFordEscortLy14SendSourceInfoEv");
extern "C" void entry_1526() __asm__("_ZN12CCanType2E_S8CheckCmdEPh");
extern "C" void entry_1527() __asm__("_ZN11CCanFlatRzcD1Ev");
extern "C" void entry_1528() __asm__("_ZN11CCanFlatRzcD0Ev");
extern "C" void entry_1529() __asm__("_ZN11CCanFlatRzc5StartEv");
extern "C" void entry_1530() __asm__("_ZN11CCanFlatRzc4StopEv");
extern "C" void entry_1531() __asm__("_ZN11CCanFlatRzc12HandleCanCmdEPh");
extern "C" void entry_1532() __asm__("_ZN11CCanFlatRzc14SendSourceInfoEv");
extern "C" void entry_1533() __asm__("_ZN15CCanChanACos1WcD1Ev");
extern "C" void entry_1534() __asm__("_ZN15CCanChanACos1WcD0Ev");
extern "C" void entry_1535() __asm__("_ZN15CCanChanACos1Wc5StartEv");
extern "C" void entry_1536() __asm__("_ZN15CCanChanACos1Wc4StopEv");
extern "C" void entry_1537() __asm__("_ZN15CCanChanACos1Wc12HandleCanCmdEPh");
extern "C" void entry_1538() __asm__("_ZN15CCanChanACos1Wc14SendSourceInfoEv");
extern "C" void entry_1539() __asm__("_ZN12CCanType2E_SD1Ev");
extern "C" void entry_1540() __asm__("_ZN12CCanType2E_SD0Ev");
extern "C" void entry_1541() __asm__("_ZN12CCanType2E_S5StartEv");
extern "C" void entry_1542() __asm__("_ZN12CCanType2E_S4StopEv");
extern "C" void entry_1543() __asm__("_ZN12CCanType2E_S12HandleCanCmdEPh");
extern "C" void entry_1544() __asm__("_ZN12CCanType2E_S14SendSourceInfoEv");
extern "C" void entry_1545() __asm__("_ZN16CCanMZD3_Cx4_BnrD1Ev");
extern "C" void entry_1546() __asm__("_ZN16CCanMZD3_Cx4_BnrD0Ev");
extern "C" void entry_1547() __asm__("_ZN16CCanMZD3_Cx4_Bnr5StartEv");
extern "C" void entry_1548() __asm__("_ZN16CCanMZD3_Cx4_Bnr4StopEv");
extern "C" void entry_1549() __asm__("_ZN16CCanMZD3_Cx4_Bnr12HandleCanCmdEPh");
extern "C" void entry_1550() __asm__("_ZN16CCanMZD3_Cx4_Bnr14SendSourceInfoEv");
extern "C" void entry_1551() __asm__("_ZN15CCanVolvoXc60LzD1Ev");
extern "C" void entry_1552() __asm__("_ZN15CCanVolvoXc60LzD0Ev");
extern "C" void entry_1553() __asm__("_ZN15CCanVolvoXc60Lz5StartEv");
extern "C" void entry_1554() __asm__("_ZN15CCanVolvoXc60Lz4StopEv");
extern "C" void entry_1555() __asm__("_ZN15CCanVolvoXc60Lz12HandleCanCmdEPh");
extern "C" void entry_1556() __asm__("_ZN15CCanVolvoXc60Lz14SendSourceInfoEv");
extern "C" void entry_1557() __asm__("_ZN12CCanDfJyX5WcD1Ev");
extern "C" void entry_1558() __asm__("_ZN12CCanDfJyX5WcD0Ev");
extern "C" void entry_1559() __asm__("_ZN12CCanDfJyX5Wc5StartEv");
extern "C" void entry_1560() __asm__("_ZN12CCanDfJyX5Wc4StopEv");
extern "C" void entry_1561() __asm__("_ZN12CCanDfJyX5Wc12HandleCanCmdEPh");
extern "C" void entry_1562() __asm__("_ZN12CCanDfJyX5Wc14SendSourceInfoEv");
extern "C" void entry_1563() __asm__("_ZN10CCanBlsuOdD1Ev");
extern "C" void entry_1564() __asm__("_ZN10CCanBlsuOdD0Ev");
extern "C" void entry_1565() __asm__("_ZN10CCanBlsuOd5StartEv");
extern "C" void entry_1566() __asm__("_ZN10CCanBlsuOd4StopEv");
extern "C" void entry_1567() __asm__("_ZN10CCanBlsuOd12HandleCanCmdEPh");
extern "C" void entry_1568() __asm__("_ZN10CCanBlsuOd14SendSourceInfoEv");
extern "C" void entry_1569() __asm__("_ZN11CCanMZD_RzcD1Ev");
extern "C" void entry_1570() __asm__("_ZN11CCanMZD_RzcD0Ev");
extern "C" void entry_1571() __asm__("_ZN11CCanMZD_Rzc5StartEv");
extern "C" void entry_1572() __asm__("_ZN11CCanMZD_Rzc4StopEv");
extern "C" void entry_1573() __asm__("_ZN11CCanMZD_Rzc12HandleCanCmdEPh");
extern "C" void entry_1574() __asm__("_ZN11CCanMZD_Rzc14SendSourceInfoEv");
extern "C" void entry_1575() __asm__("_ZN15CCanAccord8_XbsD1Ev");
extern "C" void entry_1576() __asm__("_ZN15CCanAccord8_XbsD0Ev");
extern "C" void entry_1577() __asm__("_ZN15CCanAccord8_Xbs5StartEv");
extern "C" void entry_1578() __asm__("_ZN15CCanAccord8_Xbs4StopEv");
extern "C" void entry_1579() __asm__("_ZN15CCanAccord8_Xbs12HandleCanCmdEPh");
extern "C" void entry_1580() __asm__("_ZN15CCanAccord8_Xbs14SendSourceInfoEv");
extern "C" void entry_1581() __asm__("_ZN15CCanOldFiestaWcD1Ev");
extern "C" void entry_1582() __asm__("_ZN15CCanOldFiestaWcD0Ev");
extern "C" void entry_1583() __asm__("_ZN15CCanOldFiestaWc5StartEv");
extern "C" void entry_1584() __asm__("_ZN15CCanOldFiestaWc4StopEv");
extern "C" void entry_1585() __asm__("_ZN15CCanOldFiestaWc12HandleCanCmdEPh");
extern "C" void entry_1586() __asm__("_ZN15CCanOldFiestaWc14SendSourceInfoEv");
extern "C" void entry_1587() __asm__("_ZN13CCanFiatAllWcD1Ev");
extern "C" void entry_1588() __asm__("_ZN13CCanFiatAllWcD0Ev");
extern "C" void entry_1589() __asm__("_ZN13CCanFiatAllWc5StartEv");
extern "C" void entry_1590() __asm__("_ZN13CCanFiatAllWc4StopEv");
extern "C" void entry_1591() __asm__("_ZN13CCanFiatAllWc12HandleCanCmdEPh");
extern "C" void entry_1592() __asm__("_ZN13CCanFiatAllWc14SendSourceInfoEv");
extern "C" void entry_1593() __asm__("_ZN17CCanMitSubishiRzcD1Ev");
extern "C" void entry_1594() __asm__("_ZN17CCanMitSubishiRzcD0Ev");
extern "C" void entry_1595() __asm__("_ZN17CCanMitSubishiRzc5StartEv");
extern "C" void entry_1596() __asm__("_ZN17CCanMitSubishiRzc4StopEv");
extern "C" void entry_1597() __asm__("_ZN17CCanMitSubishiRzc12HandleCanCmdEPh");
extern "C" void entry_1598() __asm__("_ZN17CCanMitSubishiRzc14SendSourceInfoEv");
extern "C" void entry_1599() __asm__("_ZN12CCanToyotaDjD1Ev");
extern "C" void entry_1600() __asm__("_ZN12CCanToyotaDjD0Ev");
extern "C" void entry_1601() __asm__("_ZN12CCanToyotaDj5StartEv");
extern "C" void entry_1602() __asm__("_ZN12CCanToyotaDj4StopEv");
extern "C" void entry_1603() __asm__("_ZN12CCanToyotaDj12HandleCanCmdEPh");
extern "C" void entry_1604() __asm__("_ZN12CCanToyotaDj14SendSourceInfoEv");
extern "C" void entry_1605() __asm__("_ZN18CCanFengshenAX7_OdD1Ev");
extern "C" void entry_1606() __asm__("_ZN18CCanFengshenAX7_OdD0Ev");
extern "C" void entry_1607() __asm__("_ZN18CCanFengshenAX7_Od5StartEv");
extern "C" void entry_1608() __asm__("_ZN18CCanFengshenAX7_Od4StopEv");
extern "C" void entry_1609() __asm__("_ZN18CCanFengshenAX7_Od12HandleCanCmdEPh");
extern "C" void entry_1610() __asm__("_ZN18CCanFengshenAX7_Od14SendSourceInfoEv");
extern "C" void entry_1611() __asm__("_ZN10CCanBydRswD1Ev");
extern "C" void entry_1612() __asm__("_ZN10CCanBydRswD0Ev");
extern "C" void entry_1613() __asm__("_ZN10CCanBydRsw5StartEv");
extern "C" void entry_1614() __asm__("_ZN10CCanBydRsw4StopEv");
extern "C" void entry_1615() __asm__("_ZN10CCanBydRsw12HandleCanCmdEPh");
extern "C" void entry_1616() __asm__("_ZN10CCanBydRsw14SendSourceInfoEv");
extern "C" void entry_1617() __asm__("_ZN11CCanChanAOdD1Ev");
extern "C" void entry_1618() __asm__("_ZN11CCanChanAOdD0Ev");
extern "C" void entry_1619() __asm__("_ZN11CCanChanAOd5StartEv");
extern "C" void entry_1620() __asm__("_ZN11CCanChanAOd4StopEv");
extern "C" void entry_1621() __asm__("_ZN11CCanChanAOd12HandleCanCmdEPh");
extern "C" void entry_1622() __asm__("_ZN11CCanChanAOd14SendSourceInfoEv");
extern "C" void entry_1623() __asm__("_ZN14CCanAccord_BnrD1Ev");
extern "C" void entry_1624() __asm__("_ZN14CCanAccord_BnrD0Ev");
extern "C" void entry_1625() __asm__("_ZN14CCanAccord_Bnr5StartEv");
extern "C" void entry_1626() __asm__("_ZN14CCanAccord_Bnr4StopEv");
extern "C" void entry_1627() __asm__("_ZN14CCanAccord_Bnr12HandleCanCmdEPh");
extern "C" void entry_1628() __asm__("_ZN14CCanAccord_Bnr14SendSourceInfoEv");
extern "C" void entry_1629() __asm__("_ZN13CCanAlfaRomeoD1Ev");
extern "C" void entry_1630() __asm__("_ZN13CCanAlfaRomeoD0Ev");
extern "C" void entry_1631() __asm__("_ZN13CCanAlfaRomeo5StartEv");
extern "C" void entry_1632() __asm__("_ZN13CCanAlfaRomeo4StopEv");
extern "C" void entry_1633() __asm__("_ZN13CCanAlfaRomeo12HandleCanCmdEPh");
extern "C" void entry_1634() __asm__("_ZN13CCanAlfaRomeo14SendSourceInfoEv");
extern "C" void entry_1635() __asm__("_ZN12CCanRenaulBgD1Ev");
extern "C" void entry_1636() __asm__("_ZN12CCanRenaulBgD0Ev");
extern "C" void entry_1637() __asm__("_ZN12CCanRenaulBg5StartEv");
extern "C" void entry_1638() __asm__("_ZN12CCanRenaulBg4StopEv");
extern "C" void entry_1639() __asm__("_ZN12CCanRenaulBg12HandleCanCmdEPh");
extern "C" void entry_1640() __asm__("_ZN12CCanRenaulBg14SendSourceInfoEv");
extern "C" void entry_1641() __asm__("_ZN9CCanMzdHcD1Ev");
extern "C" void entry_1642() __asm__("_ZN9CCanMzdHcD0Ev");
extern "C" void entry_1643() __asm__("_ZN9CCanMzdHc5StartEv");
extern "C" void entry_1644() __asm__("_ZN9CCanMzdHc4StopEv");
extern "C" void entry_1645() __asm__("_ZN9CCanMzdHc12HandleCanCmdEPh");
extern "C" void entry_1646() __asm__("_ZN9CCanMzdHc14SendSourceInfoEv");
extern "C" void entry_1647() __asm__("_ZN10CCanBMW_LZD1Ev");
extern "C" void entry_1648() __asm__("_ZN10CCanBMW_LZD0Ev");
extern "C" void entry_1649() __asm__("_ZN10CCanBMW_LZ5StartEv");
extern "C" void entry_1650() __asm__("_ZN10CCanBMW_LZ4StopEv");
extern "C" void entry_1651() __asm__("_ZN10CCanBMW_LZ12HandleCanCmdEPh");
extern "C" void entry_1652() __asm__("_ZN10CCanBMW_LZ14SendSourceInfoEv");
extern "C" void entry_1653() __asm__("_ZN15CCanLandWind_ODD1Ev");
extern "C" void entry_1654() __asm__("_ZN15CCanLandWind_ODD0Ev");
extern "C" void entry_1655() __asm__("_ZN15CCanLandWind_OD5StartEv");
extern "C" void entry_1656() __asm__("_ZN15CCanLandWind_OD4StopEv");
extern "C" void entry_1657() __asm__("_ZN15CCanLandWind_OD12HandleCanCmdEPh");
extern "C" void entry_1658() __asm__("_ZN15CCanLandWind_OD14SendSourceInfoEv");
extern "C" void entry_1659() __asm__("_ZN15CCanLexusH_ZMYTD1Ev");
extern "C" void entry_1660() __asm__("_ZN15CCanLexusH_ZMYTD0Ev");
extern "C" void entry_1661() __asm__("_ZN15CCanLexusH_ZMYT5StartEv");
extern "C" void entry_1662() __asm__("_ZN15CCanLexusH_ZMYT4StopEv");
extern "C" void entry_1663() __asm__("_ZN15CCanLexusH_ZMYT12HandleCanCmdEPh");
extern "C" void entry_1664() __asm__("_ZN15CCanLexusH_ZMYT14SendSourceInfoEv");
extern "C" void entry_1665() __asm__("_ZN11CCanBmw2_LzD1Ev");
extern "C" void entry_1666() __asm__("_ZN11CCanBmw2_LzD0Ev");
extern "C" void entry_1667() __asm__("_ZN11CCanBmw2_Lz5StartEv");
extern "C" void entry_1668() __asm__("_ZN11CCanBmw2_Lz4StopEv");
extern "C" void entry_1669() __asm__("_ZN11CCanBmw2_Lz12HandleCanCmdEPh");
extern "C" void entry_1670() __asm__("_ZN11CCanBmw2_Lz14SendSourceInfoEv");
extern "C" void entry_1671() __asm__("_ZN10CCanTaTaWcD1Ev");
extern "C" void entry_1672() __asm__("_ZN10CCanTaTaWcD0Ev");
extern "C" void entry_1673() __asm__("_ZN10CCanTaTaWc5StartEv");
extern "C" void entry_1674() __asm__("_ZN10CCanTaTaWc4StopEv");
extern "C" void entry_1675() __asm__("_ZN10CCanTaTaWc12HandleCanCmdEPh");
extern "C" void entry_1676() __asm__("_ZN10CCanTaTaWc14SendSourceInfoEv");
extern "C" void entry_1677() __asm__("_ZN10CCanEhs3T3D1Ev");
extern "C" void entry_1678() __asm__("_ZN10CCanEhs3T3D0Ev");
extern "C" void entry_1679() __asm__("_ZN10CCanEhs3T35StartEv");
extern "C" void entry_1680() __asm__("_ZN10CCanEhs3T34StopEv");
extern "C" void entry_1681() __asm__("_ZN10CCanEhs3T312HandleCanCmdEPh");
extern "C" void entry_1682() __asm__("_ZN10CCanEhs3T314SendSourceInfoEv");
extern "C" void entry_1683() __asm__("_ZN14CCanMahindraWcD1Ev");
extern "C" void entry_1684() __asm__("_ZN14CCanMahindraWcD0Ev");
extern "C" void entry_1685() __asm__("_ZN14CCanMahindraWc5StartEv");
extern "C" void entry_1686() __asm__("_ZN14CCanMahindraWc4StopEv");
extern "C" void entry_1687() __asm__("_ZN14CCanMahindraWc12HandleCanCmdEPh");
extern "C" void entry_1688() __asm__("_ZN14CCan_Iveco_RzcD1Ev");
extern "C" void entry_1689() __asm__("_ZN14CCan_Iveco_RzcD0Ev");
extern "C" void entry_1690() __asm__("_ZN14CCan_Iveco_Rzc5StartEv");
extern "C" void entry_1691() __asm__("_ZN14CCan_Iveco_Rzc4StopEv");
extern "C" void entry_1692() __asm__("_ZN14CCan_Iveco_Rzc12HandleCanCmdEPh");
extern "C" void entry_1693() __asm__("_ZN14CCan_Iveco_Rzc14SendSourceInfoEv");
extern "C" void entry_1694() __asm__("_ZN10CCanSwmRzcD1Ev");
extern "C" void entry_1695() __asm__("_ZN10CCanSwmRzcD0Ev");
extern "C" void entry_1696() __asm__("_ZN10CCanSwmRzc5StartEv");
extern "C" void entry_1697() __asm__("_ZN10CCanSwmRzc4StopEv");
extern "C" void entry_1698() __asm__("_ZN10CCanSwmRzc12HandleCanCmdEPh");
extern "C" void entry_1699() __asm__("_ZN10CCanSwmRzc14SendSourceInfoEv");
extern "C" void entry_1700() __asm__("_ZN13CCanPsaScrRzcD1Ev");
extern "C" void entry_1701() __asm__("_ZN13CCanPsaScrRzcD0Ev");
extern "C" void entry_1702() __asm__("_ZN13CCanPsaScrRzc5StartEv");
extern "C" void entry_1703() __asm__("_ZN13CCanPsaScrRzc4StopEv");
extern "C" void entry_1704() __asm__("_ZN13CCanPsaScrRzc12HandleCanCmdEPh");
extern "C" void entry_1705() __asm__("_ZN13CCanPsaScrRzc14SendSourceInfoEv");
extern "C" void entry_1706() __asm__("_ZN12CCanSubuarXpD1Ev");
extern "C" void entry_1707() __asm__("_ZN12CCanSubuarXpD0Ev");
extern "C" void entry_1708() __asm__("_ZN12CCanSubuarXp5StartEv");
extern "C" void entry_1709() __asm__("_ZN12CCanSubuarXp4StopEv");
extern "C" void entry_1710() __asm__("_ZN12CCanSubuarXp12HandleCanCmdEPh");
extern "C" void entry_1711() __asm__("_ZN12CCanSubuarXp14SendSourceInfoEv");
extern "C" void entry_1712() __asm__("_ZN9CCanB30T3D1Ev");
extern "C" void entry_1713() __asm__("_ZN9CCanB30T3D0Ev");
extern "C" void entry_1714() __asm__("_ZN9CCanB30T35StartEv");
extern "C" void entry_1715() __asm__("_ZN9CCanB30T34StopEv");
extern "C" void entry_1716() __asm__("_ZN9CCanB30T312HandleCanCmdEPh");
extern "C" void entry_1717() __asm__("_ZN9CCanB30T314SendSourceInfoEv");
extern "C" void entry_1718() __asm__("_ZN11CCanKaWeiWcD1Ev");
extern "C" void entry_1719() __asm__("_ZN11CCanKaWeiWcD0Ev");
extern "C" void entry_1720() __asm__("_ZN11CCanKaWeiWc5StartEv");
extern "C" void entry_1721() __asm__("_ZN11CCanKaWeiWc4StopEv");
extern "C" void entry_1722() __asm__("_ZN11CCanKaWeiWc12HandleCanCmdEPh");
extern "C" void entry_1723() __asm__("_ZN11CCanKaWeiWc14SendSourceInfoEv");
extern "C" void entry_1724() __asm__("_ZN14CCanHondaDARzcD1Ev");
extern "C" void entry_1725() __asm__("_ZN14CCanHondaDARzcD0Ev");
extern "C" void entry_1726() __asm__("_ZN14CCanHondaDARzc5StartEv");
extern "C" void entry_1727() __asm__("_ZN14CCanHondaDARzc4StopEv");
extern "C" void entry_1728() __asm__("_ZN14CCanHondaDARzc12HandleCanCmdEPh");
extern "C" void entry_1729() __asm__("_ZN14CCanHondaDARzc14SendSourceInfoEv");
extern "C" void entry_1730() __asm__("_ZN17CCanLandRoverZmytD1Ev");
extern "C" void entry_1731() __asm__("_ZN17CCanLandRoverZmytD0Ev");
extern "C" void entry_1732() __asm__("_ZN17CCanLandRoverZmyt5StartEv");
extern "C" void entry_1733() __asm__("_ZN17CCanLandRoverZmyt4StopEv");
extern "C" void entry_1734() __asm__("_ZN17CCanLandRoverZmyt12HandleCanCmdEPh");
extern "C" void entry_1735() __asm__("_ZN17CCanLandRoverZmyt14SendSourceInfoEv");
extern "C" void entry_1736() __asm__("_ZN13CCanWeiChaiWcD1Ev");
extern "C" void entry_1737() __asm__("_ZN13CCanWeiChaiWcD0Ev");
extern "C" void entry_1738() __asm__("_ZN13CCanWeiChaiWc5StartEv");
extern "C" void entry_1739() __asm__("_ZN13CCanWeiChaiWc4StopEv");
extern "C" void entry_1740() __asm__("_ZN13CCanWeiChaiWc12HandleCanCmdEPh");
extern "C" void entry_1741() __asm__("_ZN13CCanWeiChaiWc14SendSourceInfoEv");
extern "C" void entry_1742() __asm__("_ZN11CCanIsuzuXpD1Ev");
extern "C" void entry_1743() __asm__("_ZN11CCanIsuzuXpD0Ev");
extern "C" void entry_1744() __asm__("_ZN11CCanIsuzuXp5StartEv");
extern "C" void entry_1745() __asm__("_ZN11CCanIsuzuXp4StopEv");
extern "C" void entry_1746() __asm__("_ZN11CCanIsuzuXp12HandleCanCmdEPh");
extern "C" void entry_1747() __asm__("_ZN11CCanIsuzuXp14SendSourceInfoEv");
extern "C" void entry_1748() __asm__("_ZN10CCanFordDjD1Ev");
extern "C" void entry_1749() __asm__("_ZN10CCanFordDjD0Ev");
extern "C" void entry_1750() __asm__("_ZN10CCanFordDj5StartEv");
extern "C" void entry_1751() __asm__("_ZN10CCanFordDj4StopEv");
extern "C" void entry_1752() __asm__("_ZN10CCanFordDj12HandleCanCmdEPh");
extern "C" void entry_1753() __asm__("_ZN10CCanFordDj14SendSourceInfoEv");
extern "C" void entry_1754() __asm__("_ZN10CCanB70_DJD1Ev");
extern "C" void entry_1755() __asm__("_ZN10CCanB70_DJD0Ev");
extern "C" void entry_1756() __asm__("_ZN10CCanB70_DJ5StartEv");
extern "C" void entry_1757() __asm__("_ZN10CCanB70_DJ4StopEv");
extern "C" void entry_1758() __asm__("_ZN10CCanB70_DJ12HandleCanCmdEPh");
extern "C" void entry_1759() __asm__("_ZN10CCanB70_DJ14SendSourceInfoEv");
extern "C" void entry_1760() __asm__("_ZN14CCanTeanaOldXcD1Ev");
extern "C" void entry_1761() __asm__("_ZN14CCanTeanaOldXcD0Ev");
extern "C" void entry_1762() __asm__("_ZN14CCanTeanaOldXc5StartEv");
extern "C" void entry_1763() __asm__("_ZN14CCanTeanaOldXc4StopEv");
extern "C" void entry_1764() __asm__("_ZN14CCanTeanaOldXc12HandleCanCmdEPh");
extern "C" void entry_1765() __asm__("_ZN14CCanTeanaOldXc14SendSourceInfoEv");
extern "C" void entry_1766() __asm__("_ZN11CCanAudiRzcD1Ev");
extern "C" void entry_1767() __asm__("_ZN11CCanAudiRzcD0Ev");
extern "C" void entry_1768() __asm__("_ZN11CCanAudiRzc5StartEv");
extern "C" void entry_1769() __asm__("_ZN11CCanAudiRzc4StopEv");
extern "C" void entry_1770() __asm__("_ZN11CCanAudiRzc12HandleCanCmdEPh");
extern "C" void entry_1771() __asm__("_ZN11CCanAudiRzc14SendSourceInfoEv");
extern "C" void entry_1772() __asm__("_ZN15CCan_Iveco2_RzcD1Ev");
extern "C" void entry_1773() __asm__("_ZN15CCan_Iveco2_RzcD0Ev");
extern "C" void entry_1774() __asm__("_ZN15CCan_Iveco2_Rzc5StartEv");
extern "C" void entry_1775() __asm__("_ZN15CCan_Iveco2_Rzc4StopEv");
extern "C" void entry_1776() __asm__("_ZN15CCan_Iveco2_Rzc12HandleCanCmdEPh");
extern "C" void entry_1777() __asm__("_ZN15CCan_Iveco2_Rzc14SendSourceInfoEv");
extern "C" void entry_1778() __asm__("_ZN15CCanGmExcelleWcD1Ev");
extern "C" void entry_1779() __asm__("_ZN15CCanGmExcelleWcD0Ev");
extern "C" void entry_1780() __asm__("_ZN15CCanGmExcelleWc5StartEv");
extern "C" void entry_1781() __asm__("_ZN15CCanGmExcelleWc4StopEv");
extern "C" void entry_1782() __asm__("_ZN15CCanGmExcelleWc12HandleCanCmdEPh");
extern "C" void entry_1783() __asm__("_ZN15CCanGmExcelleWc14SendSourceInfoEv");
extern "C" void entry_1784() __asm__("_ZN17CCanAudiWithCd_LzD1Ev");
extern "C" void entry_1785() __asm__("_ZN17CCanAudiWithCd_LzD0Ev");
extern "C" void entry_1786() __asm__("_ZN17CCanAudiWithCd_Lz5StartEv");
extern "C" void entry_1787() __asm__("_ZN17CCanAudiWithCd_Lz4StopEv");
extern "C" void entry_1788() __asm__("_ZN17CCanAudiWithCd_Lz12HandleCanCmdEPh");
extern "C" void entry_1789() __asm__("_ZN17CCanAudiWithCd_Lz14SendSourceInfoEv");
extern "C" void entry_1790() __asm__("_ZN8CCanT3FlD1Ev");
extern "C" void entry_1791() __asm__("_ZN8CCanT3FlD0Ev");
extern "C" void entry_1792() __asm__("_ZN8CCanT3Fl5StartEv");
extern "C" void entry_1793() __asm__("_ZN8CCanT3Fl4StopEv");
extern "C" void entry_1794() __asm__("_ZN8CCanT3Fl12HandleCanCmdEPh");
extern "C" void entry_1795() __asm__("_ZN8CCanT3Fl14SendSourceInfoEv");
extern "C" void entry_1796() __asm__("_ZN15CCanGmEnclaveWcD1Ev");
extern "C" void entry_1797() __asm__("_ZN15CCanGmEnclaveWcD0Ev");
extern "C" void entry_1798() __asm__("_ZN15CCanGmEnclaveWc5StartEv");
extern "C" void entry_1799() __asm__("_ZN15CCanGmEnclaveWc4StopEv");
extern "C" void entry_1800() __asm__("_ZN15CCanGmEnclaveWc12HandleCanCmdEPh");
extern "C" void entry_1801() __asm__("_ZN15CCanGmEnclaveWc14SendSourceInfoEv");
extern "C" void entry_1802() __asm__("_ZN16CCanCheryTiggoXpD1Ev");
extern "C" void entry_1803() __asm__("_ZN16CCanCheryTiggoXpD0Ev");
extern "C" void entry_1804() __asm__("_ZN16CCanCheryTiggoXp5StartEv");
extern "C" void entry_1805() __asm__("_ZN16CCanCheryTiggoXp4StopEv");
extern "C" void entry_1806() __asm__("_ZN16CCanCheryTiggoXp12HandleCanCmdEPh");
extern "C" void entry_1807() __asm__("_ZN16CCanCheryTiggoXp14SendSourceInfoEv");
extern "C" void entry_1808() __asm__("_ZN12CCanCrownhWcD1Ev");
extern "C" void entry_1809() __asm__("_ZN12CCanCrownhWcD0Ev");
extern "C" void entry_1810() __asm__("_ZN12CCanCrownhWc5StartEv");
extern "C" void entry_1811() __asm__("_ZN12CCanCrownhWc4StopEv");
extern "C" void entry_1812() __asm__("_ZN12CCanCrownhWc12HandleCanCmdEPh");
extern "C" void entry_1813() __asm__("_ZN12CCanCrownhWc14SendSourceInfoEv");
extern "C" void entry_1814() __asm__("_ZN17CCanAudiWithCdXbsD1Ev");
extern "C" void entry_1815() __asm__("_ZN17CCanAudiWithCdXbsD0Ev");
extern "C" void entry_1816() __asm__("_ZN17CCanAudiWithCdXbs5StartEv");
extern "C" void entry_1817() __asm__("_ZN17CCanAudiWithCdXbs4StopEv");
extern "C" void entry_1818() __asm__("_ZN17CCanAudiWithCdXbs12HandleCanCmdEPh");
extern "C" void entry_1819() __asm__("_ZN17CCanAudiWithCdXbs14SendSourceInfoEv");
extern "C" void entry_1820() __asm__("_ZN25CCanMitSubishiOutLanderWcD1Ev");
extern "C" void entry_1821() __asm__("_ZN25CCanMitSubishiOutLanderWcD0Ev");
extern "C" void entry_1822() __asm__("_ZN25CCanMitSubishiOutLanderWc5StartEv");
extern "C" void entry_1823() __asm__("_ZN25CCanMitSubishiOutLanderWc4StopEv");
extern "C" void entry_1824() __asm__("_ZN25CCanMitSubishiOutLanderWc12HandleCanCmdEPh");
extern "C" void entry_1825() __asm__("_ZN25CCanMitSubishiOutLanderWc14SendSourceInfoEv");
extern "C" void entry_1826() __asm__("_ZN12CCanVolvoRzcD1Ev");
extern "C" void entry_1827() __asm__("_ZN12CCanVolvoRzcD0Ev");
extern "C" void entry_1828() __asm__("_ZN12CCanVolvoRzc5StartEv");
extern "C" void entry_1829() __asm__("_ZN12CCanVolvoRzc4StopEv");
extern "C" void entry_1830() __asm__("_ZN12CCanVolvoRzc12HandleCanCmdEPh");
extern "C" void entry_1831() __asm__("_ZN12CCanVolvoRzc14SendSourceInfoEv");
extern "C" void entry_1832() __asm__("_ZN21CCanRenaulKoleosBaoguD1Ev");
extern "C" void entry_1833() __asm__("_ZN21CCanRenaulKoleosBaoguD0Ev");
extern "C" void entry_1834() __asm__("_ZN21CCanRenaulKoleosBaogu5StartEv");
extern "C" void entry_1835() __asm__("_ZN21CCanRenaulKoleosBaogu4StopEv");
extern "C" void entry_1836() __asm__("_ZN21CCanRenaulKoleosBaogu12HandleCanCmdEPh");
extern "C" void entry_1837() __asm__("_ZN21CCanRenaulKoleosBaogu14SendSourceInfoEv");
extern "C" void entry_1838() __asm__("_ZN10CCanTaTaLzD1Ev");
extern "C" void entry_1839() __asm__("_ZN10CCanTaTaLzD0Ev");
extern "C" void entry_1840() __asm__("_ZN10CCanTaTaLz5StartEv");
extern "C" void entry_1841() __asm__("_ZN10CCanTaTaLz4StopEv");
extern "C" void entry_1842() __asm__("_ZN10CCanTaTaLz12HandleCanCmdEPh");
extern "C" void entry_1843() __asm__("_ZN10CCanTaTaLz14SendSourceInfoEv");
extern "C" void entry_1844() __asm__("_ZN11CCanHmmerOdD1Ev");
extern "C" void entry_1845() __asm__("_ZN11CCanHmmerOdD0Ev");
extern "C" void entry_1846() __asm__("_ZN11CCanHmmerOd5StartEv");
extern "C" void entry_1847() __asm__("_ZN11CCanHmmerOd4StopEv");
extern "C" void entry_1848() __asm__("_ZN11CCanHmmerOd12HandleCanCmdEPh");
extern "C" void entry_1849() __asm__("_ZN11CCanHmmerOd14SendSourceInfoEv");
extern "C" void entry_1850() __asm__("_ZN10CCanBmwRzcD1Ev");
extern "C" void entry_1851() __asm__("_ZN10CCanBmwRzcD0Ev");
extern "C" void entry_1852() __asm__("_ZN10CCanBmwRzc5StartEv");
extern "C" void entry_1853() __asm__("_ZN10CCanBmwRzc4StopEv");
extern "C" void entry_1854() __asm__("_ZN10CCanBmwRzc12HandleCanCmdEPh");
extern "C" void entry_1855() __asm__("_ZN10CCanBmwRzc14SendSourceInfoEv");
extern "C" void entry_1856() __asm__("_ZN9CCanMjbFlD1Ev");
extern "C" void entry_1857() __asm__("_ZN9CCanMjbFlD0Ev");
extern "C" void entry_1858() __asm__("_ZN9CCanMjbFl5StartEv");
extern "C" void entry_1859() __asm__("_ZN9CCanMjbFl4StopEv");
extern "C" void entry_1860() __asm__("_ZN9CCanMjbFl12HandleCanCmdEPh");
extern "C" void entry_1861() __asm__("_ZN9CCanMjbFl14SendSourceInfoEv");
extern "C" void entry_1862() __asm__("_ZN14CCanInfinitiWcD1Ev");
extern "C" void entry_1863() __asm__("_ZN14CCanInfinitiWcD0Ev");
extern "C" void entry_1864() __asm__("_ZN14CCanInfinitiWc5StartEv");
extern "C" void entry_1865() __asm__("_ZN14CCanInfinitiWc4StopEv");
extern "C" void entry_1866() __asm__("_ZN14CCanInfinitiWc12HandleCanCmdEPh");
extern "C" void entry_1867() __asm__("_ZN14CCanInfinitiWc14SendSourceInfoEv");
extern "C" void entry_1868() __asm__("_ZN13CCanSubuarRzcD1Ev");
extern "C" void entry_1869() __asm__("_ZN13CCanSubuarRzcD0Ev");
extern "C" void entry_1870() __asm__("_ZN13CCanSubuarRzc5StartEv");
extern "C" void entry_1871() __asm__("_ZN13CCanSubuarRzc4StopEv");
extern "C" void entry_1872() __asm__("_ZN13CCanSubuarRzc12HandleCanCmdEPh");
extern "C" void entry_1873() __asm__("_ZN13CCanSubuarRzc14SendSourceInfoEv");
extern "C" void entry_1874() __asm__("_ZN14CCan_Iveco_XbsD1Ev");
extern "C" void entry_1875() __asm__("_ZN14CCan_Iveco_XbsD0Ev");
extern "C" void entry_1876() __asm__("_ZN14CCan_Iveco_Xbs5StartEv");
extern "C" void entry_1877() __asm__("_ZN14CCan_Iveco_Xbs4StopEv");
extern "C" void entry_1878() __asm__("_ZN14CCan_Iveco_Xbs12HandleCanCmdEPh");
extern "C" void entry_1879() __asm__("_ZN14CCan_Iveco_Xbs14SendSourceInfoEv");
extern "C" void entry_1880() __asm__("_ZN16CCanOpelAntaraOdD1Ev");
extern "C" void entry_1881() __asm__("_ZN16CCanOpelAntaraOdD0Ev");
extern "C" void entry_1882() __asm__("_ZN16CCanOpelAntaraOd5StartEv");
extern "C" void entry_1883() __asm__("_ZN16CCanOpelAntaraOd4StopEv");
extern "C" void entry_1884() __asm__("_ZN16CCanOpelAntaraOd12HandleCanCmdEPh");
extern "C" void entry_1885() __asm__("_ZN16CCanOpelAntaraOd14SendSourceInfoEv");
extern "C" void entry_1886() __asm__("_ZN11CCanAcuraOdD1Ev");
extern "C" void entry_1887() __asm__("_ZN11CCanAcuraOdD0Ev");
extern "C" void entry_1888() __asm__("_ZN11CCanAcuraOd5StartEv");
extern "C" void entry_1889() __asm__("_ZN11CCanAcuraOd4StopEv");
extern "C" void entry_1890() __asm__("_ZN11CCanAcuraOd12HandleCanCmdEPh");
extern "C" void entry_1891() __asm__("_ZN11CCanAcuraOd14SendSourceInfoEv");
extern "C" void entry_1892() __asm__("_ZN13CCanSaicAllWcD1Ev");
extern "C" void entry_1893() __asm__("_ZN13CCanSaicAllWcD0Ev");
extern "C" void entry_1894() __asm__("_ZN13CCanSaicAllWc5StartEv");
extern "C" void entry_1895() __asm__("_ZN13CCanSaicAllWc4StopEv");
extern "C" void entry_1896() __asm__("_ZN13CCanSaicAllWc12HandleCanCmdEPh");
extern "C" void entry_1897() __asm__("_ZN13CCanSaicAllWc14SendSourceInfoEv");
extern "C" void entry_1898() __asm__("_ZN9CCanMzdTsD1Ev");
extern "C" void entry_1899() __asm__("_ZN9CCanMzdTsD0Ev");
extern "C" void entry_1900() __asm__("_ZN9CCanMzdTs5StartEv");
extern "C" void entry_1901() __asm__("_ZN9CCanMzdTs4StopEv");
extern "C" void entry_1902() __asm__("_ZN9CCanMzdTs12HandleCanCmdEPh");
extern "C" void entry_1903() __asm__("_ZN9CCanMzdTs14SendSourceInfoEv");
extern "C" void entry_1904() __asm__("_ZN12CCanSuzukiOdD1Ev");
extern "C" void entry_1905() __asm__("_ZN12CCanSuzukiOdD0Ev");
extern "C" void entry_1906() __asm__("_ZN12CCanSuzukiOd5StartEv");
extern "C" void entry_1907() __asm__("_ZN12CCanSuzukiOd4StopEv");
extern "C" void entry_1908() __asm__("_ZN12CCanSuzukiOd12HandleCanCmdEPh");
extern "C" void entry_1909() __asm__("_ZN12CCanSuzukiOd14SendSourceInfoEv");
extern "C" void entry_1910() __asm__("_ZN15CCanTeanaOld5XcD1Ev");
extern "C" void entry_1911() __asm__("_ZN15CCanTeanaOld5XcD0Ev");
extern "C" void entry_1912() __asm__("_ZN15CCanTeanaOld5Xc5StartEv");
extern "C" void entry_1913() __asm__("_ZN15CCanTeanaOld5Xc4StopEv");
extern "C" void entry_1914() __asm__("_ZN15CCanTeanaOld5Xc12HandleCanCmdEPh");
extern "C" void entry_1915() __asm__("_ZN15CCanTeanaOld5Xc14SendSourceInfoEv");
extern "C" void entry_1916() __asm__("_ZN16CCanChryslerCnbtD1Ev");
extern "C" void entry_1917() __asm__("_ZN16CCanChryslerCnbtD0Ev");
extern "C" void entry_1918() __asm__("_ZN16CCanChryslerCnbt5StartEv");
extern "C" void entry_1919() __asm__("_ZN16CCanChryslerCnbt4StopEv");
extern "C" void entry_1920() __asm__("_ZN16CCanChryslerCnbt12HandleCanCmdEPh");
extern "C" void entry_1921() __asm__("_ZN16CCanChryslerCnbt14SendSourceInfoEv");
extern "C" void entry_1922() __asm__("_ZN10CCanFordXcD1Ev");
extern "C" void entry_1923() __asm__("_ZN10CCanFordXcD0Ev");
extern "C" void entry_1924() __asm__("_ZN10CCanFordXc5StartEv");
extern "C" void entry_1925() __asm__("_ZN10CCanFordXc4StopEv");
extern "C" void entry_1926() __asm__("_ZN10CCanFordXc12HandleCanCmdEPh");
extern "C" void entry_1927() __asm__("_ZN10CCanFordXc14SendSourceInfoEv");
extern "C" void entry_1928() __asm__("_ZN13CCan_SGMW_RzcD1Ev");
extern "C" void entry_1929() __asm__("_ZN13CCan_SGMW_RzcD0Ev");
extern "C" void entry_1930() __asm__("_ZN13CCan_SGMW_Rzc5StartEv");
extern "C" void entry_1931() __asm__("_ZN13CCan_SGMW_Rzc4StopEv");
extern "C" void entry_1932() __asm__("_ZN13CCan_SGMW_Rzc12HandleCanCmdEPh");
extern "C" void entry_1933() __asm__("_ZN13CCan_SGMW_Rzc14SendSourceInfoEv");
extern "C" void entry_1934() __asm__("_ZN11CCanVolvoOdD1Ev");
extern "C" void entry_1935() __asm__("_ZN11CCanVolvoOdD0Ev");
extern "C" void entry_1936() __asm__("_ZN11CCanVolvoOd5StartEv");
extern "C" void entry_1937() __asm__("_ZN11CCanVolvoOd4StopEv");
extern "C" void entry_1938() __asm__("_ZN11CCanVolvoOd12HandleCanCmdEPh");
extern "C" void entry_1939() __asm__("_ZN11CCanVolvoOd14SendSourceInfoEv");
extern "C" void entry_1940() __asm__("_ZN10CCanNeZaFlD1Ev");
extern "C" void entry_1941() __asm__("_ZN10CCanNeZaFlD0Ev");
extern "C" void entry_1942() __asm__("_ZN10CCanNeZaFl5StartEv");
extern "C" void entry_1943() __asm__("_ZN10CCanNeZaFl4StopEv");
extern "C" void entry_1944() __asm__("_ZN10CCanNeZaFl12HandleCanCmdEPh");
extern "C" void entry_1945() __asm__("_ZN10CCanNeZaFl14SendSourceInfoEv");
extern "C" void entry_1946() __asm__("_ZN12CCanBmwE39OdD1Ev");
extern "C" void entry_1947() __asm__("_ZN12CCanBmwE39OdD0Ev");
extern "C" void entry_1948() __asm__("_ZN12CCanBmwE39Od5StartEv");
extern "C" void entry_1949() __asm__("_ZN12CCanBmwE39Od4StopEv");
extern "C" void entry_1950() __asm__("_ZN12CCanBmwE39Od12HandleCanCmdEPh");
extern "C" void entry_1951() __asm__("_ZN12CCanBmwE39Od14SendSourceInfoEv");
extern "C" void entry_1952() __asm__("_ZN17CCanNissanQuestOdD1Ev");
extern "C" void entry_1953() __asm__("_ZN17CCanNissanQuestOdD0Ev");
extern "C" void entry_1954() __asm__("_ZN17CCanNissanQuestOd5StartEv");
extern "C" void entry_1955() __asm__("_ZN17CCanNissanQuestOd4StopEv");
extern "C" void entry_1956() __asm__("_ZN17CCanNissanQuestOd12HandleCanCmdEPh");
extern "C" void entry_1957() __asm__("_ZN17CCanNissanQuestOd14SendSourceInfoEv");
extern "C" void entry_1958() __asm__("_ZN12CCanLexushLzD1Ev");
extern "C" void entry_1959() __asm__("_ZN12CCanLexushLzD0Ev");
extern "C" void entry_1960() __asm__("_ZN12CCanLexushLz5StartEv");
extern "C" void entry_1961() __asm__("_ZN12CCanLexushLz4StopEv");
extern "C" void entry_1962() __asm__("_ZN12CCanLexushLz12HandleCanCmdEPh");
extern "C" void entry_1963() __asm__("_ZN12CCanLexushLz14SendSourceInfoEv");
extern "C" void entry_1964() __asm__("_ZN10CCanOpelWcD1Ev");
extern "C" void entry_1965() __asm__("_ZN10CCanOpelWcD0Ev");
extern "C" void entry_1966() __asm__("_ZN10CCanOpelWc5StartEv");
extern "C" void entry_1967() __asm__("_ZN10CCanOpelWc4StopEv");
extern "C" void entry_1968() __asm__("_ZN10CCanOpelWc12HandleCanCmdEPh");
extern "C" void entry_1969() __asm__("_ZN10CCanOpelWc14SendSourceInfoEv");
extern "C" void entry_1970() __asm__("_ZN22CCanFordEdgeExplorerWcD1Ev");
extern "C" void entry_1971() __asm__("_ZN22CCanFordEdgeExplorerWcD0Ev");
extern "C" void entry_1972() __asm__("_ZN22CCanFordEdgeExplorerWc5StartEv");
extern "C" void entry_1973() __asm__("_ZN22CCanFordEdgeExplorerWc4StopEv");
extern "C" void entry_1974() __asm__("_ZN22CCanFordEdgeExplorerWc12HandleCanCmdEPh");
extern "C" void entry_1975() __asm__("_ZN22CCanFordEdgeExplorerWc14SendSourceInfoEv");
extern "C" void entry_1976() __asm__("_ZN13CCanToyotaXfyD1Ev");
extern "C" void entry_1977() __asm__("_ZN13CCanToyotaXfyD0Ev");
extern "C" void entry_1978() __asm__("_ZN13CCanToyotaXfy5StartEv");
extern "C" void entry_1979() __asm__("_ZN13CCanToyotaXfy4StopEv");
extern "C" void entry_1980() __asm__("_ZN13CCanToyotaXfy12HandleCanCmdEPh");
extern "C" void entry_1981() __asm__("_ZN13CCanToyotaXfy14SendSourceInfoEv");
extern "C" void entry_1982() __asm__("_ZN14CCanLuxgen_RzcD1Ev");
extern "C" void entry_1983() __asm__("_ZN14CCanLuxgen_RzcD0Ev");
extern "C" void entry_1984() __asm__("_ZN14CCanLuxgen_Rzc5StartEv");
extern "C" void entry_1985() __asm__("_ZN14CCanLuxgen_Rzc4StopEv");
extern "C" void entry_1986() __asm__("_ZN14CCanLuxgen_Rzc12HandleCanCmdEPh");
extern "C" void entry_1987() __asm__("_ZN14CCanLuxgen_Rzc14SendSourceInfoEv");
extern "C" void entry_1988() __asm__("_ZN15CCanBmwE39E46XpD1Ev");
extern "C" void entry_1989() __asm__("_ZN15CCanBmwE39E46XpD0Ev");
extern "C" void entry_1990() __asm__("_ZN15CCanBmwE39E46Xp5StartEv");
extern "C" void entry_1991() __asm__("_ZN15CCanBmwE39E46Xp4StopEv");
extern "C" void entry_1992() __asm__("_ZN15CCanBmwE39E46Xp12HandleCanCmdEPh");
extern "C" void entry_1993() __asm__("_ZN15CCanBmwE39E46Xp14SendSourceInfoEv");
extern "C" void entry_1994() __asm__("_ZN14CCanBenzVitoKxD1Ev");
extern "C" void entry_1995() __asm__("_ZN14CCanBenzVitoKxD0Ev");
extern "C" void entry_1996() __asm__("_ZN14CCanBenzVitoKx5StartEv");
extern "C" void entry_1997() __asm__("_ZN14CCanBenzVitoKx4StopEv");
extern "C" void entry_1998() __asm__("_ZN14CCanBenzVitoKx12HandleCanCmdEPh");
extern "C" void entry_1999() __asm__("_ZN14CCanBenzVitoKx14SendSourceInfoEv");
extern "C" void entry_2000() __asm__("_ZN13CCanPorsCheDjD1Ev");
extern "C" void entry_2001() __asm__("_ZN13CCanPorsCheDjD0Ev");
extern "C" void entry_2002() __asm__("_ZN13CCanPorsCheDj5StartEv");
extern "C" void entry_2003() __asm__("_ZN13CCanPorsCheDj4StopEv");
extern "C" void entry_2004() __asm__("_ZN13CCanPorsCheDj12HandleCanCmdEPh");
extern "C" void entry_2005() __asm__("_ZN13CCanPorsCheDj14SendSourceInfoEv");
extern "C" void entry_2006() __asm__("_ZN11CCanVolvoWcD1Ev");
extern "C" void entry_2007() __asm__("_ZN11CCanVolvoWcD0Ev");
extern "C" void entry_2008() __asm__("_ZN11CCanVolvoWc5StartEv");
extern "C" void entry_2009() __asm__("_ZN11CCanVolvoWc4StopEv");
extern "C" void entry_2010() __asm__("_ZN11CCanVolvoWc12HandleCanCmdEPh");
extern "C" void entry_2011() __asm__("_ZN11CCanVolvoWc14SendSourceInfoEv");
extern "C" void entry_2012() __asm__("_ZN13CCanNissanBnrD1Ev");
extern "C" void entry_2013() __asm__("_ZN13CCanNissanBnrD0Ev");
extern "C" void entry_2014() __asm__("_ZN13CCanNissanBnr5StartEv");
extern "C" void entry_2015() __asm__("_ZN13CCanNissanBnr4StopEv");
extern "C" void entry_2016() __asm__("_ZN13CCanNissanBnr12HandleCanCmdEPh");
extern "C" void entry_2017() __asm__("_ZN13CCanNissanBnr14SendSourceInfoEv");
extern "C" void entry_2018() __asm__("_ZN11CCanBenzLhtD1Ev");
extern "C" void entry_2019() __asm__("_ZN11CCanBenzLhtD0Ev");
extern "C" void entry_2020() __asm__("_ZN11CCanBenzLht5StartEv");
extern "C" void entry_2021() __asm__("_ZN11CCanBenzLht4StopEv");
extern "C" void entry_2022() __asm__("_ZN11CCanBenzLht12HandleCanCmdEPh");
extern "C" void entry_2023() __asm__("_ZN11CCanBenzLht14SendSourceInfoEv");
extern "C" void entry_2024() __asm__("_ZN16CCanOpelAntaraLzD1Ev");
extern "C" void entry_2025() __asm__("_ZN16CCanOpelAntaraLzD0Ev");
extern "C" void entry_2026() __asm__("_ZN16CCanOpelAntaraLz5StartEv");
extern "C" void entry_2027() __asm__("_ZN16CCanOpelAntaraLz4StopEv");
extern "C" void entry_2028() __asm__("_ZN16CCanOpelAntaraLz12HandleCanCmdEPh");
extern "C" void entry_2029() __asm__("_ZN16CCanOpelAntaraLz14SendSourceInfoEv");
extern "C" void entry_2030() __asm__("_ZN12CCanLexusBnrD1Ev");
extern "C" void entry_2031() __asm__("_ZN12CCanLexusBnrD0Ev");
extern "C" void entry_2032() __asm__("_ZN12CCanLexusBnr5StartEv");
extern "C" void entry_2033() __asm__("_ZN12CCanLexusBnr4StopEv");
extern "C" void entry_2034() __asm__("_ZN12CCanLexusBnr12HandleCanCmdEPh");
extern "C" void entry_2035() __asm__("_ZN12CCanLexusBnr14SendSourceInfoEv");
extern "C" void entry_2036() __asm__("_ZN16CCanLandRover_LzD1Ev");
extern "C" void entry_2037() __asm__("_ZN16CCanLandRover_LzD0Ev");
extern "C" void entry_2038() __asm__("_ZN16CCanLandRover_Lz5StartEv");
extern "C" void entry_2039() __asm__("_ZN16CCanLandRover_Lz4StopEv");
extern "C" void entry_2040() __asm__("_ZN16CCanLandRover_Lz12HandleCanCmdEPh");
extern "C" void entry_2041() __asm__("_ZN16CCanLandRover_Lz14SendSourceInfoEv");
extern "C" void entry_2042() __asm__("_ZN20CCanNissanInfinitiLzD1Ev");
extern "C" void entry_2043() __asm__("_ZN20CCanNissanInfinitiLzD0Ev");
extern "C" void entry_2044() __asm__("_ZN20CCanNissanInfinitiLz5StartEv");
extern "C" void entry_2045() __asm__("_ZN20CCanNissanInfinitiLz4StopEv");
extern "C" void entry_2046() __asm__("_ZN20CCanNissanInfinitiLz12HandleCanCmdEPh");
extern "C" void entry_2047() __asm__("_ZN20CCanNissanInfinitiLz14SendSourceInfoEv");
extern "C" void entry_2048() __asm__("_ZN14CCanWingle6_OdD1Ev");
extern "C" void entry_2049() __asm__("_ZN14CCanWingle6_OdD0Ev");
extern "C" void entry_2050() __asm__("_ZN14CCanWingle6_Od5StartEv");
extern "C" void entry_2051() __asm__("_ZN14CCanWingle6_Od4StopEv");
extern "C" void entry_2052() __asm__("_ZN14CCanWingle6_Od12HandleCanCmdEPh");
extern "C" void entry_2053() __asm__("_ZN14CCanWingle6_Od14SendSourceInfoEv");
extern "C" void entry_2054() __asm__("_ZN14CCanFreemontXcD1Ev");
extern "C" void entry_2055() __asm__("_ZN14CCanFreemontXcD0Ev");
extern "C" void entry_2056() __asm__("_ZN14CCanFreemontXc5StartEv");
extern "C" void entry_2057() __asm__("_ZN14CCanFreemontXc4StopEv");
extern "C" void entry_2058() __asm__("_ZN14CCanFreemontXc12HandleCanCmdEPh");
extern "C" void entry_2059() __asm__("_ZN14CCanFreemontXc14SendSourceInfoEv");
extern "C" void entry_2060() __asm__("_ZN10CCanSAABWcD1Ev");
extern "C" void entry_2061() __asm__("_ZN10CCanSAABWcD0Ev");
extern "C" void entry_2062() __asm__("_ZN10CCanSAABWc5StartEv");
extern "C" void entry_2063() __asm__("_ZN10CCanSAABWc4StopEv");
extern "C" void entry_2064() __asm__("_ZN10CCanSAABWc12HandleCanCmdEPh");
extern "C" void entry_2065() __asm__("_ZN10CCanSAABWc14SendSourceInfoEv");
extern "C" void entry_2066() __asm__("_ZN13CCanBwmMiniLzD1Ev");
extern "C" void entry_2067() __asm__("_ZN13CCanBwmMiniLzD0Ev");
extern "C" void entry_2068() __asm__("_ZN13CCanBwmMiniLz5StartEv");
extern "C" void entry_2069() __asm__("_ZN13CCanBwmMiniLz4StopEv");
extern "C" void entry_2070() __asm__("_ZN13CCanBwmMiniLz12HandleCanCmdEPh");
extern "C" void entry_2071() __asm__("_ZN13CCanBwmMiniLz14SendSourceInfoEv");
extern "C" void entry_2072() __asm__("_ZN12CCanToyotaXcD1Ev");
extern "C" void entry_2073() __asm__("_ZN12CCanToyotaXcD0Ev");
extern "C" void entry_2074() __asm__("_ZN12CCanToyotaXc5StartEv");
extern "C" void entry_2075() __asm__("_ZN12CCanToyotaXc4StopEv");
extern "C" void entry_2076() __asm__("_ZN12CCanToyotaXc12HandleCanCmdEPh");
extern "C" void entry_2077() __asm__("_ZN12CCanToyotaXc14SendSourceInfoEv");
extern "C" void entry_2078() __asm__("_ZN12CCanJaguarLzD1Ev");
extern "C" void entry_2079() __asm__("_ZN12CCanJaguarLzD0Ev");
extern "C" void entry_2080() __asm__("_ZN12CCanJaguarLz5StartEv");
extern "C" void entry_2081() __asm__("_ZN12CCanJaguarLz4StopEv");
extern "C" void entry_2082() __asm__("_ZN12CCanJaguarLz12HandleCanCmdEPh");
extern "C" void entry_2083() __asm__("_ZN12CCanJaguarLz14SendSourceInfoEv");
extern "C" void entry_2084() __asm__("_ZN12CCanSubuarLzD1Ev");
extern "C" void entry_2085() __asm__("_ZN12CCanSubuarLzD0Ev");
extern "C" void entry_2086() __asm__("_ZN12CCanSubuarLz5StartEv");
extern "C" void entry_2087() __asm__("_ZN12CCanSubuarLz4StopEv");
extern "C" void entry_2088() __asm__("_ZN12CCanSubuarLz12HandleCanCmdEPh");
extern "C" void entry_2089() __asm__("_ZN12CCanSubuarLz14SendSourceInfoEv");
extern "C" void entry_2090() __asm__("_ZN9CCanUazWcD1Ev");
extern "C" void entry_2091() __asm__("_ZN9CCanUazWcD0Ev");
extern "C" void entry_2092() __asm__("_ZN9CCanUazWc5StartEv");
extern "C" void entry_2093() __asm__("_ZN9CCanUazWc4StopEv");
extern "C" void entry_2094() __asm__("_ZN9CCanUazWc12HandleCanCmdEPh");
extern "C" void entry_2095() __asm__("_ZN9CCanUazWc14SendSourceInfoEv");
extern "C" void entry_2096() __asm__("_ZN22CCanCadillacEscaladeOdD1Ev");
extern "C" void entry_2097() __asm__("_ZN22CCanCadillacEscaladeOdD0Ev");
extern "C" void entry_2098() __asm__("_ZN22CCanCadillacEscaladeOd5StartEv");
extern "C" void entry_2099() __asm__("_ZN22CCanCadillacEscaladeOd4StopEv");
extern "C" void entry_2100() __asm__("_ZN22CCanCadillacEscaladeOd12HandleCanCmdEPh");
extern "C" void entry_2101() __asm__("_ZN22CCanCadillacEscaladeOd14SendSourceInfoEv");
extern "C" void entry_2102() __asm__("_ZN14CCan_CCPoer_LzD1Ev");
extern "C" void entry_2103() __asm__("_ZN14CCan_CCPoer_LzD0Ev");
extern "C" void entry_2104() __asm__("_ZN14CCan_CCPoer_Lz5StartEv");
extern "C" void entry_2105() __asm__("_ZN14CCan_CCPoer_Lz4StopEv");
extern "C" void entry_2106() __asm__("_ZN14CCan_CCPoer_Lz12HandleCanCmdEPh");
extern "C" void entry_2107() __asm__("_ZN14CCan_CCPoer_Lz14SendSourceInfoEv");
extern "C" void entry_2108() __asm__("_ZN15CCanSkyWorthRzcD1Ev");
extern "C" void entry_2109() __asm__("_ZN15CCanSkyWorthRzcD0Ev");
extern "C" void entry_2110() __asm__("_ZN15CCanSkyWorthRzc5StartEv");
extern "C" void entry_2111() __asm__("_ZN15CCanSkyWorthRzc4StopEv");
extern "C" void entry_2112() __asm__("_ZN15CCanSkyWorthRzc12HandleCanCmdEPh");
extern "C" void entry_2113() __asm__("_ZN15CCanSkyWorthRzc14SendSourceInfoEv");
extern "C" void entry_2114() __asm__("_ZN13CCanBmwMiniOdD1Ev");
extern "C" void entry_2115() __asm__("_ZN13CCanBmwMiniOdD0Ev");
extern "C" void entry_2116() __asm__("_ZN13CCanBmwMiniOd5StartEv");
extern "C" void entry_2117() __asm__("_ZN13CCanBmwMiniOd4StopEv");
extern "C" void entry_2118() __asm__("_ZN13CCanBmwMiniOd12HandleCanCmdEPh");
extern "C" void entry_2119() __asm__("_ZN13CCanBmwMiniOd14SendSourceInfoEv");
extern "C" void entry_2120() __asm__("_ZN16CCanSsangYongRzcD1Ev");
extern "C" void entry_2121() __asm__("_ZN16CCanSsangYongRzcD0Ev");
extern "C" void entry_2122() __asm__("_ZN16CCanSsangYongRzc5StartEv");
extern "C" void entry_2123() __asm__("_ZN16CCanSsangYongRzc4StopEv");
extern "C" void entry_2124() __asm__("_ZN16CCanSsangYongRzc12HandleCanCmdEPh");
extern "C" void entry_2125() __asm__("_ZN16CCanSsangYongRzc14SendSourceInfoEv");
extern "C" void entry_2126() __asm__("_ZN11CCanJiMaiFlD1Ev");
extern "C" void entry_2127() __asm__("_ZN11CCanJiMaiFlD0Ev");
extern "C" void entry_2128() __asm__("_ZN11CCanJiMaiFl5StartEv");
extern "C" void entry_2129() __asm__("_ZN11CCanJiMaiFl4StopEv");
extern "C" void entry_2130() __asm__("_ZN11CCanJiMaiFl12HandleCanCmdEPh");
extern "C" void entry_2131() __asm__("_ZN11CCanJiMaiFl14SendSourceInfoEv");
extern "C" void entry_2132() __asm__("_ZN11CCanBusESSED1Ev");
extern "C" void entry_2133() __asm__("_ZN11CCanBusESSED0Ev");
extern "C" void entry_2134() __asm__("_ZN11CCanBusESSE5StartEv");
extern "C" void entry_2135() __asm__("_ZN11CCanBusESSE4StopEv");
extern "C" void entry_2136() __asm__("_ZN11CCanBusESSE12HandleCanCmdEPh");
extern "C" void entry_2137() __asm__("_ZN11CCanBusESSE14SendSourceInfoEv");
extern "C" void entry_2138() __asm__("_ZN13CCanJaguar2LzD1Ev");
extern "C" void entry_2139() __asm__("_ZN13CCanJaguar2LzD0Ev");
extern "C" void entry_2140() __asm__("_ZN13CCanJaguar2Lz5StartEv");
extern "C" void entry_2141() __asm__("_ZN13CCanJaguar2Lz4StopEv");
extern "C" void entry_2142() __asm__("_ZN13CCanJaguar2Lz12HandleCanCmdEPh");
extern "C" void entry_2143() __asm__("_ZN13CCanJaguar2Lz14SendSourceInfoEv");
extern "C" void entry_2144() __asm__("_ZN17CCanIvecoOs48vRzcD1Ev");
extern "C" void entry_2145() __asm__("_ZN17CCanIvecoOs48vRzcD0Ev");
extern "C" void entry_2146() __asm__("_ZN17CCanIvecoOs48vRzc5StartEv");
extern "C" void entry_2147() __asm__("_ZN17CCanIvecoOs48vRzc4StopEv");
extern "C" void entry_2148() __asm__("_ZN17CCanIvecoOs48vRzc12HandleCanCmdEPh");
extern "C" void entry_2149() __asm__("_ZN17CCanIvecoOs48vRzc14SendSourceInfoEv");
extern "C" void entry_2150() __asm__("_ZN13CCanToyotaRdwD1Ev");
extern "C" void entry_2151() __asm__("_ZN13CCanToyotaRdwD0Ev");
extern "C" void entry_2152() __asm__("_ZN13CCanToyotaRdw5StartEv");
extern "C" void entry_2153() __asm__("_ZN13CCanToyotaRdw4StopEv");
extern "C" void entry_2154() __asm__("_ZN13CCanToyotaRdw12HandleCanCmdEPh");
extern "C" void entry_2155() __asm__("_ZN13CCanToyotaRdw14SendSourceInfoEv");
extern "C" void entry_2156() __asm__("_ZN12CCan_SGMW_FlD1Ev");
extern "C" void entry_2157() __asm__("_ZN12CCan_SGMW_FlD0Ev");
extern "C" void entry_2158() __asm__("_ZN12CCan_SGMW_Fl5StartEv");
extern "C" void entry_2159() __asm__("_ZN12CCan_SGMW_Fl4StopEv");
extern "C" void entry_2160() __asm__("_ZN12CCan_SGMW_Fl12HandleCanCmdEPh");
extern "C" void entry_2161() __asm__("_ZN12CCan_SGMW_Fl14SendSourceInfoEv");
extern "C" void entry_2162() __asm__("_ZN10CCanFiatDjD1Ev");
extern "C" void entry_2163() __asm__("_ZN10CCanFiatDjD0Ev");
extern "C" void entry_2164() __asm__("_ZN10CCanFiatDj5StartEv");
extern "C" void entry_2165() __asm__("_ZN10CCanFiatDj4StopEv");
extern "C" void entry_2166() __asm__("_ZN10CCanFiatDj12HandleCanCmdEPh");
extern "C" void entry_2167() __asm__("_ZN10CCanFiatDj14SendSourceInfoEv");
extern "C" void entry_2168() __asm__("_ZN17CCanToyotaPriusLzD1Ev");
extern "C" void entry_2169() __asm__("_ZN17CCanToyotaPriusLzD0Ev");
extern "C" void entry_2170() __asm__("_ZN17CCanToyotaPriusLz5StartEv");
extern "C" void entry_2171() __asm__("_ZN17CCanToyotaPriusLz4StopEv");
extern "C" void entry_2172() __asm__("_ZN17CCanToyotaPriusLz12HandleCanCmdEPh");
extern "C" void entry_2173() __asm__("_ZN17CCanToyotaPriusLz14SendSourceInfoEv");
extern "C" void entry_2174() __asm__("_ZN15CCanNissanQrvLzD1Ev");
extern "C" void entry_2175() __asm__("_ZN15CCanNissanQrvLzD0Ev");
extern "C" void entry_2176() __asm__("_ZN15CCanNissanQrvLz5StartEv");
extern "C" void entry_2177() __asm__("_ZN15CCanNissanQrvLz4StopEv");
extern "C" void entry_2178() __asm__("_ZN15CCanNissanQrvLz12HandleCanCmdEPh");
extern "C" void entry_2179() __asm__("_ZN15CCanNissanQrvLz14SendSourceInfoEv");
extern "C" void entry_2180() __asm__("_ZN18CCanHondaSpiriorLzD1Ev");
extern "C" void entry_2181() __asm__("_ZN18CCanHondaSpiriorLzD0Ev");
extern "C" void entry_2182() __asm__("_ZN18CCanHondaSpiriorLz5StartEv");
extern "C" void entry_2183() __asm__("_ZN18CCanHondaSpiriorLz4StopEv");
extern "C" void entry_2184() __asm__("_ZN18CCanHondaSpiriorLz12HandleCanCmdEPh");
extern "C" void entry_2185() __asm__("_ZN18CCanHondaSpiriorLz14SendSourceInfoEv");
extern "C" void entry_2186() __asm__("_ZN13CCanToyotaBnrD1Ev");
extern "C" void entry_2187() __asm__("_ZN13CCanToyotaBnrD0Ev");
extern "C" void entry_2188() __asm__("_ZN13CCanToyotaBnr5StartEv");
extern "C" void entry_2189() __asm__("_ZN13CCanToyotaBnr4StopEv");
extern "C" void entry_2190() __asm__("_ZN13CCanToyotaBnr12HandleCanCmdEPh");
extern "C" void entry_2191() __asm__("_ZN13CCanToyotaBnr14SendSourceInfoEv");
extern "C" void entry_2192() __asm__("_ZN12CCanYuTongFlD1Ev");
extern "C" void entry_2193() __asm__("_ZN12CCanYuTongFlD0Ev");
extern "C" void entry_2194() __asm__("_ZN12CCanYuTongFl5StartEv");
extern "C" void entry_2195() __asm__("_ZN12CCanYuTongFl4StopEv");
extern "C" void entry_2196() __asm__("_ZN12CCanYuTongFl12HandleCanCmdEPh");
extern "C" void entry_2197() __asm__("_ZN12CCanYuTongFl14SendSourceInfoEv");
extern "C" void entry_2198() __asm__("_ZN17CCanLandRover_RzcD1Ev");
extern "C" void entry_2199() __asm__("_ZN17CCanLandRover_RzcD0Ev");
extern "C" void entry_2200() __asm__("_ZN17CCanLandRover_Rzc5StartEv");
extern "C" void entry_2201() __asm__("_ZN17CCanLandRover_Rzc4StopEv");
extern "C" void entry_2202() __asm__("_ZN17CCanLandRover_Rzc12HandleCanCmdEPh");
extern "C" void entry_2203() __asm__("_ZN17CCanLandRover_Rzc14SendSourceInfoEv");
extern "C" void entry_2204() __asm__("_ZN12CCanCcTankTsD1Ev");
extern "C" void entry_2205() __asm__("_ZN12CCanCcTankTsD0Ev");
extern "C" void entry_2206() __asm__("_ZN12CCanCcTankTs5StartEv");
extern "C" void entry_2207() __asm__("_ZN12CCanCcTankTs4StopEv");
extern "C" void entry_2208() __asm__("_ZN12CCanCcTankTs12HandleCanCmdEPh");
extern "C" void entry_2209() __asm__("_ZN12CCanCcTankTs14SendSourceInfoEv");
extern "C" void entry_2210() __asm__("_ZN12CCanBzC200LzD1Ev");
extern "C" void entry_2211() __asm__("_ZN12CCanBzC200LzD0Ev");
extern "C" void entry_2212() __asm__("_ZN12CCanBzC200Lz5StartEv");
extern "C" void entry_2213() __asm__("_ZN12CCanBzC200Lz4StopEv");
extern "C" void entry_2214() __asm__("_ZN12CCanBzC200Lz12HandleCanCmdEPh");
extern "C" void entry_2215() __asm__("_ZN12CCanBzC200Lz14SendSourceInfoEv");
extern "C" void entry_2216() __asm__("_ZN17CCanFordTransitOdD1Ev");
extern "C" void entry_2217() __asm__("_ZN17CCanFordTransitOdD0Ev");
extern "C" void entry_2218() __asm__("_ZN17CCanFordTransitOd5StartEv");
extern "C" void entry_2219() __asm__("_ZN17CCanFordTransitOd4StopEv");
extern "C" void entry_2220() __asm__("_ZN17CCanFordTransitOd12HandleCanCmdEPh");
extern "C" void entry_2221() __asm__("_ZN17CCanFordTransitOd14SendSourceInfoEv");
extern "C" void entry_2222() __asm__("_ZN10CCanAudiXpD1Ev");
extern "C" void entry_2223() __asm__("_ZN10CCanAudiXpD0Ev");
extern "C" void entry_2224() __asm__("_ZN10CCanAudiXp5StartEv");
extern "C" void entry_2225() __asm__("_ZN10CCanAudiXp4StopEv");
extern "C" void entry_2226() __asm__("_ZN10CCanAudiXp12HandleCanCmdEPh");
extern "C" void entry_2227() __asm__("_ZN10CCanAudiXp14SendSourceInfoEv");
extern "C" void entry_2228() __asm__("_ZN13CCanFordRp3XpD1Ev");
extern "C" void entry_2229() __asm__("_ZN13CCanFordRp3XpD0Ev");
extern "C" void entry_2230() __asm__("_ZN13CCanFordRp3Xp5StartEv");
extern "C" void entry_2231() __asm__("_ZN13CCanFordRp3Xp4StopEv");
extern "C" void entry_2232() __asm__("_ZN13CCanFordRp3Xp12HandleCanCmdEPh");
extern "C" void entry_2233() __asm__("_ZN13CCanFordRp3Xp14SendSourceInfoEv");
extern "C" void entry_2234() __asm__("_ZN13CCanJnzq24VTSD1Ev");
extern "C" void entry_2235() __asm__("_ZN13CCanJnzq24VTSD0Ev");
extern "C" void entry_2236() __asm__("_ZN13CCanJnzq24VTS5StartEv");
extern "C" void entry_2237() __asm__("_ZN13CCanJnzq24VTS4StopEv");
extern "C" void entry_2238() __asm__("_ZN13CCanJnzq24VTS12HandleCanCmdEPh");
extern "C" void entry_2239() __asm__("_ZN13CCanJnzq24VTS14SendSourceInfoEv");
extern "C" void entry_2240() __asm__("_ZN17CCanBaicYuanbaoFlD1Ev");
extern "C" void entry_2241() __asm__("_ZN17CCanBaicYuanbaoFlD0Ev");
extern "C" void entry_2242() __asm__("_ZN17CCanBaicYuanbaoFl5StartEv");
extern "C" void entry_2243() __asm__("_ZN17CCanBaicYuanbaoFl4StopEv");
extern "C" void entry_2244() __asm__("_ZN17CCanBaicYuanbaoFl12HandleCanCmdEPh");
extern "C" void entry_2245() __asm__("_ZN17CCanBaicYuanbaoFl14SendSourceInfoEv");
extern "C" void entry_2246() __asm__("_ZN18CCanHondaAccord9DjD1Ev");
extern "C" void entry_2247() __asm__("_ZN18CCanHondaAccord9DjD0Ev");
extern "C" void entry_2248() __asm__("_ZN18CCanHondaAccord9Dj5StartEv");
extern "C" void entry_2249() __asm__("_ZN18CCanHondaAccord9Dj4StopEv");
extern "C" void entry_2250() __asm__("_ZN18CCanHondaAccord9Dj12HandleCanCmdEPh");
extern "C" void entry_2251() __asm__("_ZN18CCanHondaAccord9Dj14SendSourceInfoEv");
extern "C" void entry_2252() __asm__("_ZN26CCanLandRoverFreelander_LzD1Ev");
extern "C" void entry_2253() __asm__("_ZN26CCanLandRoverFreelander_LzD0Ev");
extern "C" void entry_2254() __asm__("_ZN26CCanLandRoverFreelander_Lz5StartEv");
extern "C" void entry_2255() __asm__("_ZN26CCanLandRoverFreelander_Lz4StopEv");
extern "C" void entry_2256() __asm__("_ZN26CCanLandRoverFreelander_Lz12HandleCanCmdEPh");
extern "C" void entry_2257() __asm__("_ZN26CCanLandRoverFreelander_Lz14SendSourceInfoEv");
extern "C" void entry_2258() __asm__("_ZN21CCanSubaruForesterXbsD1Ev");
extern "C" void entry_2259() __asm__("_ZN21CCanSubaruForesterXbsD0Ev");
extern "C" void entry_2260() __asm__("_ZN21CCanSubaruForesterXbs5StartEv");
extern "C" void entry_2261() __asm__("_ZN21CCanSubaruForesterXbs4StopEv");
extern "C" void entry_2262() __asm__("_ZN21CCanSubaruForesterXbs12HandleCanCmdEPh");
extern "C" void entry_2263() __asm__("_ZN21CCanSubaruForesterXbs14SendSourceInfoEv");
extern "C" void entry_2264() __asm__("_ZN17CCanToyotaAlphaTyD1Ev");
extern "C" void entry_2265() __asm__("_ZN17CCanToyotaAlphaTyD0Ev");
extern "C" void entry_2266() __asm__("_ZN17CCanToyotaAlphaTy5StartEv");
extern "C" void entry_2267() __asm__("_ZN17CCanToyotaAlphaTy4StopEv");
extern "C" void entry_2268() __asm__("_ZN17CCanToyotaAlphaTy12HandleCanCmdEPh");
extern "C" void entry_2269() __asm__("_ZN17CCanToyotaAlphaTy14SendSourceInfoEv");
extern "C" void entry_2270() __asm__("_ZN11CCanAudi2LzD1Ev");
extern "C" void entry_2271() __asm__("_ZN11CCanAudi2LzD0Ev");
extern "C" void entry_2272() __asm__("_ZN11CCanAudi2Lz5StartEv");
extern "C" void entry_2273() __asm__("_ZN11CCanAudi2Lz4StopEv");
extern "C" void entry_2274() __asm__("_ZN11CCanAudi2Lz12HandleCanCmdEPh");
extern "C" void entry_2275() __asm__("_ZN11CCanAudi2Lz14SendSourceInfoEv");
extern "C" void entry_2276() __asm__("_ZN19CCanMaserati13_19LzD1Ev");
extern "C" void entry_2277() __asm__("_ZN19CCanMaserati13_19LzD0Ev");
extern "C" void entry_2278() __asm__("_ZN19CCanMaserati13_19Lz5StartEv");
extern "C" void entry_2279() __asm__("_ZN19CCanMaserati13_19Lz4StopEv");
extern "C" void entry_2280() __asm__("_ZN19CCanMaserati13_19Lz12HandleCanCmdEPh");
extern "C" void entry_2281() __asm__("_ZN19CCanMaserati13_19Lz14SendSourceInfoEv");
extern "C" void entry_2282() __asm__("_ZN19CCanMaserati04_12LzD1Ev");
extern "C" void entry_2283() __asm__("_ZN19CCanMaserati04_12LzD0Ev");
extern "C" void entry_2284() __asm__("_ZN19CCanMaserati04_12Lz5StartEv");
extern "C" void entry_2285() __asm__("_ZN19CCanMaserati04_12Lz4StopEv");
extern "C" void entry_2286() __asm__("_ZN19CCanMaserati04_12Lz12HandleCanCmdEPh");
extern "C" void entry_2287() __asm__("_ZN19CCanMaserati04_12Lz14SendSourceInfoEv");
extern "C" void entry_2288() __asm__("_ZN14CCanBenzVitoLzD1Ev");
extern "C" void entry_2289() __asm__("_ZN14CCanBenzVitoLzD0Ev");
extern "C" void entry_2290() __asm__("_ZN14CCanBenzVitoLz5StartEv");
extern "C" void entry_2291() __asm__("_ZN14CCanBenzVitoLz4StopEv");
extern "C" void entry_2292() __asm__("_ZN14CCanBenzVitoLz12HandleCanCmdEPh");
extern "C" void entry_2293() __asm__("_ZN14CCanBenzVitoLz14SendSourceInfoEv");
extern "C" void entry_2294() __asm__("_ZN18CCanHondaAccord7WcD1Ev");
extern "C" void entry_2295() __asm__("_ZN18CCanHondaAccord7WcD0Ev");
extern "C" void entry_2296() __asm__("_ZN18CCanHondaAccord7Wc5StartEv");
extern "C" void entry_2297() __asm__("_ZN18CCanHondaAccord7Wc4StopEv");
extern "C" void entry_2298() __asm__("_ZN18CCanHondaAccord7Wc12HandleCanCmdEPh");
extern "C" void entry_2299() __asm__("_ZN18CCanHondaAccord7Wc14SendSourceInfoEv");
extern "C" void entry_2300() __asm__("_ZN15CCanBenzVitoMrwD1Ev");
extern "C" void entry_2301() __asm__("_ZN15CCanBenzVitoMrwD0Ev");
extern "C" void entry_2302() __asm__("_ZN15CCanBenzVitoMrw5StartEv");
extern "C" void entry_2303() __asm__("_ZN15CCanBenzVitoMrw4StopEv");
extern "C" void entry_2304() __asm__("_ZN15CCanBenzVitoMrw12HandleCanCmdEPh");
extern "C" void entry_2305() __asm__("_ZN15CCanBenzVitoMrw14SendSourceInfoEv");
extern "C" void entry_2306() __asm__("_ZN13CCanToyotaMrwD1Ev");
extern "C" void entry_2307() __asm__("_ZN13CCanToyotaMrwD0Ev");
extern "C" void entry_2308() __asm__("_ZN13CCanToyotaMrw5StartEv");
extern "C" void entry_2309() __asm__("_ZN13CCanToyotaMrw4StopEv");
extern "C" void entry_2310() __asm__("_ZN13CCanToyotaMrw12HandleCanCmdEPh");
extern "C" void entry_2311() __asm__("_ZN13CCanToyotaMrw14SendSourceInfoEv");
extern "C" void entry_2312() __asm__("_ZN18CCanBenzSpinterMrwD1Ev");
extern "C" void entry_2313() __asm__("_ZN18CCanBenzSpinterMrwD0Ev");
extern "C" void entry_2314() __asm__("_ZN18CCanBenzSpinterMrw5StartEv");
extern "C" void entry_2315() __asm__("_ZN18CCanBenzSpinterMrw4StopEv");
extern "C" void entry_2316() __asm__("_ZN18CCanBenzSpinterMrw12HandleCanCmdEPh");
extern "C" void entry_2317() __asm__("_ZN18CCanBenzSpinterMrw14SendSourceInfoEv");
extern "C" void entry_2318() __asm__("_ZN14CCanGeelyBoyOdD1Ev");
extern "C" void entry_2319() __asm__("_ZN14CCanGeelyBoyOdD0Ev");
extern "C" void entry_2320() __asm__("_ZN14CCanGeelyBoyOd5StartEv");
extern "C" void entry_2321() __asm__("_ZN14CCanGeelyBoyOd4StopEv");
extern "C" void entry_2322() __asm__("_ZN14CCanGeelyBoyOd12HandleCanCmdEPh");
extern "C" void entry_2323() __asm__("_ZN14CCanGeelyBoyOd14SendSourceInfoEv");
extern "C" void entry_2324() __asm__("_ZN13CCanBaicEleOdD1Ev");
extern "C" void entry_2325() __asm__("_ZN13CCanBaicEleOdD0Ev");
extern "C" void entry_2326() __asm__("_ZN13CCanBaicEleOd5StartEv");
extern "C" void entry_2327() __asm__("_ZN13CCanBaicEleOd4StopEv");
extern "C" void entry_2328() __asm__("_ZN13CCanBaicEleOd12HandleCanCmdEPh");
extern "C" void entry_2329() __asm__("_ZN13CCanBaicEleOd14SendSourceInfoEv");
extern "C" void entry_2330() __asm__("_ZN13CCanLincolnOdD1Ev");
extern "C" void entry_2331() __asm__("_ZN13CCanLincolnOdD0Ev");
extern "C" void entry_2332() __asm__("_ZN13CCanLincolnOd5StartEv");
extern "C" void entry_2333() __asm__("_ZN13CCanLincolnOd4StopEv");
extern "C" void entry_2334() __asm__("_ZN13CCanLincolnOd12HandleCanCmdEPh");
extern "C" void entry_2335() __asm__("_ZN13CCanLincolnOd14SendSourceInfoEv");
extern "C" void entry_2336() __asm__("_ZN13CCanOpelOldXpD1Ev");
extern "C" void entry_2337() __asm__("_ZN13CCanOpelOldXpD0Ev");
extern "C" void entry_2338() __asm__("_ZN13CCanOpelOldXp5StartEv");
extern "C" void entry_2339() __asm__("_ZN13CCanOpelOldXp4StopEv");
extern "C" void entry_2340() __asm__("_ZN13CCanOpelOldXp12HandleCanCmdEPh");
extern "C" void entry_2341() __asm__("_ZN13CCanOpelOldXp14SendSourceInfoEv");
extern "C" void entry_2342() __asm__("_ZN15CCanSailSky32TsD1Ev");
extern "C" void entry_2343() __asm__("_ZN15CCanSailSky32TsD0Ev");
extern "C" void entry_2344() __asm__("_ZN15CCanSailSky32Ts5StartEv");
extern "C" void entry_2345() __asm__("_ZN15CCanSailSky32Ts4StopEv");
extern "C" void entry_2346() __asm__("_ZN15CCanSailSky32Ts12HandleCanCmdEPh");
extern "C" void entry_2347() __asm__("_ZN15CCanSailSky32Ts14SendSourceInfoEv");
extern "C" void entry_2348() __asm__("_ZN20CCan_Iveco_Import_OdD1Ev");
extern "C" void entry_2349() __asm__("_ZN20CCan_Iveco_Import_OdD0Ev");
extern "C" void entry_2350() __asm__("_ZN20CCan_Iveco_Import_Od5StartEv");
extern "C" void entry_2351() __asm__("_ZN20CCan_Iveco_Import_Od4StopEv");
extern "C" void entry_2352() __asm__("_ZN20CCan_Iveco_Import_Od12HandleCanCmdEPh");
extern "C" void entry_2353() __asm__("_ZN20CCan_Iveco_Import_Od14SendSourceInfoEv");
extern "C" void entry_2354() __asm__("_ZN14CCanPorscheMrwD1Ev");
extern "C" void entry_2355() __asm__("_ZN14CCanPorscheMrwD0Ev");
extern "C" void entry_2356() __asm__("_ZN14CCanPorscheMrw5StartEv");
extern "C" void entry_2357() __asm__("_ZN14CCanPorscheMrw4StopEv");
extern "C" void entry_2358() __asm__("_ZN14CCanPorscheMrw12HandleCanCmdEPh");
extern "C" void entry_2359() __asm__("_ZN14CCanPorscheMrw14SendSourceInfoEv");
extern "C" void entry_2360() __asm__("_ZN12CCanNissanByD1Ev");
extern "C" void entry_2361() __asm__("_ZN12CCanNissanByD0Ev");
extern "C" void entry_2362() __asm__("_ZN12CCanNissanBy5StartEv");
extern "C" void entry_2363() __asm__("_ZN12CCanNissanBy4StopEv");
extern "C" void entry_2364() __asm__("_ZN12CCanNissanBy12HandleCanCmdEPh");
extern "C" void entry_2365() __asm__("_ZN12CCanNissanBy14SendSourceInfoEv");
extern "C" void entry_2366() __asm__("_ZN23CCanToyotaLandCruiserLzD1Ev");
extern "C" void entry_2367() __asm__("_ZN23CCanToyotaLandCruiserLzD0Ev");
extern "C" void entry_2368() __asm__("_ZN23CCanToyotaLandCruiserLz5StartEv");
extern "C" void entry_2369() __asm__("_ZN23CCanToyotaLandCruiserLz4StopEv");
extern "C" void entry_2370() __asm__("_ZN23CCanToyotaLandCruiserLz12HandleCanCmdEPh");
extern "C" void entry_2371() __asm__("_ZN23CCanToyotaLandCruiserLz14SendSourceInfoEv");
extern "C" void entry_2372() __asm__("_ZN13CCanJnzqStcTSD1Ev");
extern "C" void entry_2373() __asm__("_ZN13CCanJnzqStcTSD0Ev");
extern "C" void entry_2374() __asm__("_ZN13CCanJnzqStcTS5StartEv");
extern "C" void entry_2375() __asm__("_ZN13CCanJnzqStcTS4StopEv");
extern "C" void entry_2376() __asm__("_ZN13CCanJnzqStcTS12HandleCanCmdEPh");
extern "C" void entry_2377() __asm__("_ZN13CCanJnzqStcTS14SendSourceInfoEv");
extern "C" void entry_2378() __asm__("_ZN13CCanPeroduaWcD1Ev");
extern "C" void entry_2379() __asm__("_ZN13CCanPeroduaWcD0Ev");
extern "C" void entry_2380() __asm__("_ZN13CCanPeroduaWc5StartEv");
extern "C" void entry_2381() __asm__("_ZN13CCanPeroduaWc4StopEv");
extern "C" void entry_2382() __asm__("_ZN13CCanPeroduaWc12HandleCanCmdEPh");
extern "C" void entry_2383() __asm__("_ZN13CCanPeroduaWc14SendSourceInfoEv");
extern "C" void entry_2384() __asm__("_ZN19CCanNissanPatrolMrwD1Ev");
extern "C" void entry_2385() __asm__("_ZN19CCanNissanPatrolMrwD0Ev");
extern "C" void entry_2386() __asm__("_ZN19CCanNissanPatrolMrw5StartEv");
extern "C" void entry_2387() __asm__("_ZN19CCanNissanPatrolMrw4StopEv");
extern "C" void entry_2388() __asm__("_ZN19CCanNissanPatrolMrw12HandleCanCmdEPh");
extern "C" void entry_2389() __asm__("_ZN19CCanNissanPatrolMrw14SendSourceInfoEv");
extern "C" void entry_2390() __asm__("_ZN17CCanFordMustangLzD1Ev");
extern "C" void entry_2391() __asm__("_ZN17CCanFordMustangLzD0Ev");
extern "C" void entry_2392() __asm__("_ZN17CCanFordMustangLz5StartEv");
extern "C" void entry_2393() __asm__("_ZN17CCanFordMustangLz4StopEv");
extern "C" void entry_2394() __asm__("_ZN17CCanFordMustangLz12HandleCanCmdEPh");
extern "C" void entry_2395() __asm__("_ZN17CCanFordMustangLz14SendSourceInfoEv");
extern "C" void entry_2396() __asm__("_ZN11CCanDayunTSD1Ev");
extern "C" void entry_2397() __asm__("_ZN11CCanDayunTSD0Ev");
extern "C" void entry_2398() __asm__("_ZN11CCanDayunTS5StartEv");
extern "C" void entry_2399() __asm__("_ZN11CCanDayunTS4StopEv");
extern "C" void entry_2400() __asm__("_ZN11CCanDayunTS12HandleCanCmdEPh");
extern "C" void entry_2401() __asm__("_ZN11CCanDayunTS14SendSourceInfoEv");
extern "C" void entry_2402() __asm__("_ZN14CCan_BaicQd_FlD1Ev");
extern "C" void entry_2403() __asm__("_ZN14CCan_BaicQd_FlD0Ev");
extern "C" void entry_2404() __asm__("_ZN14CCan_BaicQd_Fl5StartEv");
extern "C" void entry_2405() __asm__("_ZN14CCan_BaicQd_Fl4StopEv");
extern "C" void entry_2406() __asm__("_ZN14CCan_BaicQd_Fl12HandleCanCmdEPh");
extern "C" void entry_2407() __asm__("_ZN14CCan_BaicQd_Fl14SendSourceInfoEv");
extern "C" void entry_2408() __asm__("_ZN15CCanAlfaRomeoLzD1Ev");
extern "C" void entry_2409() __asm__("_ZN15CCanAlfaRomeoLzD0Ev");
extern "C" void entry_2410() __asm__("_ZN15CCanAlfaRomeoLz5StartEv");
extern "C" void entry_2411() __asm__("_ZN15CCanAlfaRomeoLz4StopEv");
extern "C" void entry_2412() __asm__("_ZN15CCanAlfaRomeoLz12HandleCanCmdEPh");
extern "C" void entry_2413() __asm__("_ZN15CCanAlfaRomeoLz14SendSourceInfoEv");
extern "C" void entry_2414() __asm__("_ZN14CCanBaicYxX5TsD1Ev");
extern "C" void entry_2415() __asm__("_ZN14CCanBaicYxX5TsD0Ev");
extern "C" void entry_2416() __asm__("_ZN14CCanBaicYxX5Ts5StartEv");
extern "C" void entry_2417() __asm__("_ZN14CCanBaicYxX5Ts4StopEv");
extern "C" void entry_2418() __asm__("_ZN14CCanBaicYxX5Ts12HandleCanCmdEPh");
extern "C" void entry_2419() __asm__("_ZN14CCanBaicYxX5Ts14SendSourceInfoEv");
extern "C" void entry_2420() __asm__("_ZN16CCan_WanXiang_FlD1Ev");
extern "C" void entry_2421() __asm__("_ZN16CCan_WanXiang_FlD0Ev");
extern "C" void entry_2422() __asm__("_ZN16CCan_WanXiang_Fl5StartEv");
extern "C" void entry_2423() __asm__("_ZN16CCan_WanXiang_Fl4StopEv");
extern "C" void entry_2424() __asm__("_ZN16CCan_WanXiang_Fl12HandleCanCmdEPh");
extern "C" void entry_2425() __asm__("_ZN16CCan_WanXiang_Fl14SendSourceInfoEv");
extern "C" void entry_2426() __asm__("_ZN21CCanNissanInfiniti2LzD1Ev");
extern "C" void entry_2427() __asm__("_ZN21CCanNissanInfiniti2LzD0Ev");
extern "C" void entry_2428() __asm__("_ZN21CCanNissanInfiniti2Lz5StartEv");
extern "C" void entry_2429() __asm__("_ZN21CCanNissanInfiniti2Lz4StopEv");
extern "C" void entry_2430() __asm__("_ZN21CCanNissanInfiniti2Lz12HandleCanCmdEPh");
extern "C" void entry_2431() __asm__("_ZN21CCanNissanInfiniti2Lz14SendSourceInfoEv");
extern "C" void entry_2432() __asm__("_ZN17CCanSLOutLanderYsD1Ev");
extern "C" void entry_2433() __asm__("_ZN17CCanSLOutLanderYsD0Ev");
extern "C" void entry_2434() __asm__("_ZN17CCanSLOutLanderYs5StartEv");
extern "C" void entry_2435() __asm__("_ZN17CCanSLOutLanderYs4StopEv");
extern "C" void entry_2436() __asm__("_ZN17CCanSLOutLanderYs12HandleCanCmdEPh");
extern "C" void entry_2437() __asm__("_ZN17CCanSLOutLanderYs14SendSourceInfoEv");
extern "C" void entry_2438() __asm__("_ZN16CCanLandRover2LzD1Ev");
extern "C" void entry_2439() __asm__("_ZN16CCanLandRover2LzD0Ev");
extern "C" void entry_2440() __asm__("_ZN16CCanLandRover2Lz5StartEv");
extern "C" void entry_2441() __asm__("_ZN16CCanLandRover2Lz4StopEv");
extern "C" void entry_2442() __asm__("_ZN16CCanLandRover2Lz12HandleCanCmdEPh");
extern "C" void entry_2443() __asm__("_ZN16CCanLandRover2Lz14SendSourceInfoEv");
extern "C" void entry_2444() __asm__("_ZN12CCanToyotaTsD1Ev");
extern "C" void entry_2445() __asm__("_ZN12CCanToyotaTsD0Ev");
extern "C" void entry_2446() __asm__("_ZN12CCanToyotaTs5StartEv");
extern "C" void entry_2447() __asm__("_ZN12CCanToyotaTs4StopEv");
extern "C" void entry_2448() __asm__("_ZN12CCanToyotaTs12HandleCanCmdEPh");
extern "C" void entry_2449() __asm__("_ZN12CCanToyotaTs14SendSourceInfoEv");
extern "C" void entry_2450() __asm__("_ZN11CCanDfXnyOdD1Ev");
extern "C" void entry_2451() __asm__("_ZN11CCanDfXnyOdD0Ev");
extern "C" void entry_2452() __asm__("_ZN11CCanDfXnyOd5StartEv");
extern "C" void entry_2453() __asm__("_ZN11CCanDfXnyOd4StopEv");
extern "C" void entry_2454() __asm__("_ZN11CCanDfXnyOd12HandleCanCmdEPh");
extern "C" void entry_2455() __asm__("_ZN11CCanDfXnyOd14SendSourceInfoEv");
extern "C" void entry_2456() __asm__("_ZN14CCanPeroduaRzcD1Ev");
extern "C" void entry_2457() __asm__("_ZN14CCanPeroduaRzcD0Ev");
extern "C" void entry_2458() __asm__("_ZN14CCanPeroduaRzc5StartEv");
extern "C" void entry_2459() __asm__("_ZN14CCanPeroduaRzc4StopEv");
extern "C" void entry_2460() __asm__("_ZN14CCanPeroduaRzc12HandleCanCmdEPh");
extern "C" void entry_2461() __asm__("_ZN14CCanPeroduaRzc14SendSourceInfoEv");
extern "C" void entry_2462() __asm__("_ZN15CCanMahinddaRzcD1Ev");
extern "C" void entry_2463() __asm__("_ZN15CCanMahinddaRzcD0Ev");
extern "C" void entry_2464() __asm__("_ZN15CCanMahinddaRzc5StartEv");
extern "C" void entry_2465() __asm__("_ZN15CCanMahinddaRzc4StopEv");
extern "C" void entry_2466() __asm__("_ZN15CCanMahinddaRzc12HandleCanCmdEPh");
extern "C" void entry_2467() __asm__("_ZN15CCanMahinddaRzc14SendSourceInfoEv");
extern "C" void entry_2468() __asm__("_ZN10CCanAudiWcD1Ev");
extern "C" void entry_2469() __asm__("_ZN10CCanAudiWcD0Ev");
extern "C" void entry_2470() __asm__("_ZN10CCanAudiWc5StartEv");
extern "C" void entry_2471() __asm__("_ZN10CCanAudiWc4StopEv");
extern "C" void entry_2472() __asm__("_ZN10CCanAudiWc12HandleCanCmdEPh");
extern "C" void entry_2473() __asm__("_ZN10CCanAudiWc14SendSourceInfoEv");
extern "C" void entry_2474() __asm__("_ZN16CCan_NewGoNow_FlD1Ev");
extern "C" void entry_2475() __asm__("_ZN16CCan_NewGoNow_FlD0Ev");
extern "C" void entry_2476() __asm__("_ZN16CCan_NewGoNow_Fl5StartEv");
extern "C" void entry_2477() __asm__("_ZN16CCan_NewGoNow_Fl4StopEv");
extern "C" void entry_2478() __asm__("_ZN16CCan_NewGoNow_Fl12HandleCanCmdEPh");
extern "C" void entry_2479() __asm__("_ZN16CCan_NewGoNow_Fl14SendSourceInfoEv");
extern "C" void entry_2480() __asm__("_ZN14CCan_Fl_CommonD1Ev");
extern "C" void entry_2481() __asm__("_ZN14CCan_Fl_CommonD0Ev");
extern "C" void entry_2482() __asm__("_ZN14CCan_Fl_Common5StartEv");
extern "C" void entry_2483() __asm__("_ZN14CCan_Fl_Common4StopEv");
extern "C" void entry_2484() __asm__("_ZN14CCan_Fl_Common12HandleCanCmdEPh");
extern "C" void entry_2485() __asm__("_ZN14CCan_Fl_Common14SendSourceInfoEv");
extern "C" void entry_2486() __asm__("_ZN17CCanNissanTeanaLzD1Ev");
extern "C" void entry_2487() __asm__("_ZN17CCanNissanTeanaLzD0Ev");
extern "C" void entry_2488() __asm__("_ZN17CCanNissanTeanaLz5StartEv");
extern "C" void entry_2489() __asm__("_ZN17CCanNissanTeanaLz4StopEv");
extern "C" void entry_2490() __asm__("_ZN17CCanNissanTeanaLz12HandleCanCmdEPh");
extern "C" void entry_2491() __asm__("_ZN17CCanNissanTeanaLz14SendSourceInfoEv");
extern "C" void entry_2492() __asm__("_ZN13CCanCayenneTdD1Ev");
extern "C" void entry_2493() __asm__("_ZN13CCanCayenneTdD0Ev");
extern "C" void entry_2494() __asm__("_ZN13CCanCayenneTd5StartEv");
extern "C" void entry_2495() __asm__("_ZN13CCanCayenneTd4StopEv");
extern "C" void entry_2496() __asm__("_ZN13CCanCayenneTd12HandleCanCmdEPh");
extern "C" void entry_2497() __asm__("_ZN13CCanCayenneTd14SendSourceInfoEv");
extern "C" void entry_2498() __asm__("_ZN12CCanSubuarWcD1Ev");
extern "C" void entry_2499() __asm__("_ZN12CCanSubuarWcD0Ev");
extern "C" void entry_2500() __asm__("_ZN12CCanSubuarWc5StartEv");
extern "C" void entry_2501() __asm__("_ZN12CCanSubuarWc4StopEv");
extern "C" void entry_2502() __asm__("_ZN12CCanSubuarWc12HandleCanCmdEPh");
extern "C" void entry_2503() __asm__("_ZN12CCanSubuarWc14SendSourceInfoEv");
extern "C" void entry_2504() __asm__("_ZN16CCanHondaCivicLzD1Ev");
extern "C" void entry_2505() __asm__("_ZN16CCanHondaCivicLzD0Ev");
extern "C" void entry_2506() __asm__("_ZN16CCanHondaCivicLz5StartEv");
extern "C" void entry_2507() __asm__("_ZN16CCanHondaCivicLz4StopEv");
extern "C" void entry_2508() __asm__("_ZN16CCanHondaCivicLz12HandleCanCmdEPh");
extern "C" void entry_2509() __asm__("_ZN16CCanHondaCivicLz14SendSourceInfoEv");
extern "C" void entry_2510() __asm__("_ZN14CCan_Naveco_TsD1Ev");
extern "C" void entry_2511() __asm__("_ZN14CCan_Naveco_TsD0Ev");
extern "C" void entry_2512() __asm__("_ZN14CCan_Naveco_Ts5StartEv");
extern "C" void entry_2513() __asm__("_ZN14CCan_Naveco_Ts4StopEv");
extern "C" void entry_2514() __asm__("_ZN14CCan_Naveco_Ts12HandleCanCmdEPh");
extern "C" void entry_2515() __asm__("_ZN14CCan_Naveco_Ts14SendSourceInfoEv");
extern "C" void entry_2516() __asm__("_ZN12CCanToyotaTdD1Ev");
extern "C" void entry_2517() __asm__("_ZN12CCanToyotaTdD0Ev");
extern "C" void entry_2518() __asm__("_ZN12CCanToyotaTd5StartEv");
extern "C" void entry_2519() __asm__("_ZN12CCanToyotaTd4StopEv");
extern "C" void entry_2520() __asm__("_ZN12CCanToyotaTd12HandleCanCmdEPh");
extern "C" void entry_2521() __asm__("_ZN12CCanToyotaTd14SendSourceInfoEv");
extern "C" void entry_2522() __asm__("_ZN13CCanKey5aa5WcD1Ev");
extern "C" void entry_2523() __asm__("_ZN13CCanKey5aa5WcD0Ev");
extern "C" void entry_2524() __asm__("_ZN13CCanKey5aa5Wc5StartEv");
extern "C" void entry_2525() __asm__("_ZN13CCanKey5aa5Wc4StopEv");
extern "C" void entry_2526() __asm__("_ZN13CCanKey5aa5Wc12HandleCanCmdEPh");
extern "C" void entry_2527() __asm__("_ZN13CCanKey5aa5Wc14SendSourceInfoEv");
extern "C" void entry_2528() __asm__("_ZN14CCanShacManRzcD1Ev");
extern "C" void entry_2529() __asm__("_ZN14CCanShacManRzcD0Ev");
extern "C" void entry_2530() __asm__("_ZN14CCanShacManRzc5StartEv");
extern "C" void entry_2531() __asm__("_ZN14CCanShacManRzc4StopEv");
extern "C" void entry_2532() __asm__("_ZN14CCanShacManRzc12HandleCanCmdEPh");
extern "C" void entry_2533() __asm__("_ZN14CCanShacManRzc14SendSourceInfoEv");
extern "C" void entry_2534() __asm__("_ZN15CCanInfinitiRzcD1Ev");
extern "C" void entry_2535() __asm__("_ZN15CCanInfinitiRzcD0Ev");
extern "C" void entry_2536() __asm__("_ZN15CCanInfinitiRzc5StartEv");
extern "C" void entry_2537() __asm__("_ZN15CCanInfinitiRzc4StopEv");
extern "C" void entry_2538() __asm__("_ZN15CCanInfinitiRzc12HandleCanCmdEPh");
extern "C" void entry_2539() __asm__("_ZN15CCanInfinitiRzc14SendSourceInfoEv");
extern "C" void entry_2540() __asm__("_ZN18CCan_Zlzk_Yjy01_TsD1Ev");
extern "C" void entry_2541() __asm__("_ZN18CCan_Zlzk_Yjy01_TsD0Ev");
extern "C" void entry_2542() __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5StartEv");
extern "C" void entry_2543() __asm__("_ZN18CCan_Zlzk_Yjy01_Ts4StopEv");
extern "C" void entry_2544() __asm__("_ZN18CCan_Zlzk_Yjy01_Ts12HandleCanCmdEPh");
extern "C" void entry_2545() __asm__("_ZN18CCan_Zlzk_Yjy01_Ts14SendSourceInfoEv");
extern "C" void entry_2546() __asm__("_ZN12CCanZxAutoODD1Ev");
extern "C" void entry_2547() __asm__("_ZN12CCanZxAutoODD0Ev");
extern "C" void entry_2548() __asm__("_ZN12CCanZxAutoOD5StartEv");
extern "C" void entry_2549() __asm__("_ZN12CCanZxAutoOD4StopEv");
extern "C" void entry_2550() __asm__("_ZN12CCanZxAutoOD12HandleCanCmdEPh");
extern "C" void entry_2551() __asm__("_ZN12CCanZxAutoOD14SendSourceInfoEv");
extern "C" void entry_2552() __asm__("_ZN14CCanDffgSx5XzcD1Ev");
extern "C" void entry_2553() __asm__("_ZN14CCanDffgSx5XzcD0Ev");
extern "C" void entry_2554() __asm__("_ZN14CCanDffgSx5Xzc5StartEv");
extern "C" void entry_2555() __asm__("_ZN14CCanDffgSx5Xzc4StopEv");
extern "C" void entry_2556() __asm__("_ZN14CCanDffgSx5Xzc12HandleCanCmdEPh");
extern "C" void entry_2557() __asm__("_ZN14CCanDffgSx5Xzc14SendSourceInfoEv");
extern "C" void entry_2558() __asm__("_ZN8CCanG2TsD1Ev");
extern "C" void entry_2559() __asm__("_ZN8CCanG2TsD0Ev");
extern "C" void entry_2560() __asm__("_ZN8CCanG2Ts5StartEv");
extern "C" void entry_2561() __asm__("_ZN8CCanG2Ts4StopEv");
extern "C" void entry_2562() __asm__("_ZN8CCanG2Ts12HandleCanCmdEPh");
extern "C" void entry_2563() __asm__("_ZN8CCanG2Ts14SendSourceInfoEv");
extern "C" void entry_2564() __asm__("_ZN16CCanNissanCimaLzD1Ev");
extern "C" void entry_2565() __asm__("_ZN16CCanNissanCimaLzD0Ev");
extern "C" void entry_2566() __asm__("_ZN16CCanNissanCimaLz5StartEv");
extern "C" void entry_2567() __asm__("_ZN16CCanNissanCimaLz4StopEv");
extern "C" void entry_2568() __asm__("_ZN16CCanNissanCimaLz12HandleCanCmdEPh");
extern "C" void entry_2569() __asm__("_ZN16CCanNissanCimaLz14SendSourceInfoEv");
extern "C" void entry_2570() __asm__("_ZN10CCanDaFaWcD1Ev");
extern "C" void entry_2571() __asm__("_ZN10CCanDaFaWcD0Ev");
extern "C" void entry_2572() __asm__("_ZN10CCanDaFaWc5StartEv");
extern "C" void entry_2573() __asm__("_ZN10CCanDaFaWc4StopEv");
extern "C" void entry_2574() __asm__("_ZN10CCanDaFaWc12HandleCanCmdEPh");
extern "C" void entry_2575() __asm__("_ZN10CCanDaFaWc14SendSourceInfoEv");
extern "C" void entry_2576() __asm__("_ZN13CCanBaoTengWcD1Ev");
extern "C" void entry_2577() __asm__("_ZN13CCanBaoTengWcD0Ev");
extern "C" void entry_2578() __asm__("_ZN13CCanBaoTengWc5StartEv");
extern "C" void entry_2579() __asm__("_ZN13CCanBaoTengWc4StopEv");
extern "C" void entry_2580() __asm__("_ZN13CCanBaoTengWc12HandleCanCmdEPh");
extern "C" void entry_2581() __asm__("_ZN13CCanBaoTengWc14SendSourceInfoEv");
extern "C" void entry_2582() __asm__("_ZN19CCan_Beiben_BB94_TsD1Ev");
extern "C" void entry_2583() __asm__("_ZN19CCan_Beiben_BB94_TsD0Ev");
extern "C" void entry_2584() __asm__("_ZN19CCan_Beiben_BB94_Ts5StartEv");
extern "C" void entry_2585() __asm__("_ZN19CCan_Beiben_BB94_Ts4StopEv");
extern "C" void entry_2586() __asm__("_ZN19CCan_Beiben_BB94_Ts12HandleCanCmdEPh");
extern "C" void entry_2587() __asm__("_ZN19CCan_Beiben_BB94_Ts14SendSourceInfoEv");
extern "C" void entry_2588() __asm__("_ZN11CCanFotonOdD1Ev");
extern "C" void entry_2589() __asm__("_ZN11CCanFotonOdD0Ev");
extern "C" void entry_2590() __asm__("_ZN11CCanFotonOd5StartEv");
extern "C" void entry_2591() __asm__("_ZN11CCanFotonOd4StopEv");
extern "C" void entry_2592() __asm__("_ZN11CCanFotonOd12HandleCanCmdEPh");
extern "C" void entry_2593() __asm__("_ZN11CCanFotonOd14SendSourceInfoEv");
extern "C" void entry_2594() __asm__("_ZN18CCan_Shudu_8686_TsD1Ev");
extern "C" void entry_2595() __asm__("_ZN18CCan_Shudu_8686_TsD0Ev");
extern "C" void entry_2596() __asm__("_ZN18CCan_Shudu_8686_Ts5StartEv");
extern "C" void entry_2597() __asm__("_ZN18CCan_Shudu_8686_Ts4StopEv");
extern "C" void entry_2598() __asm__("_ZN18CCan_Shudu_8686_Ts12HandleCanCmdEPh");
extern "C" void entry_2599() __asm__("_ZN18CCan_Shudu_8686_Ts14SendSourceInfoEv");
// 0x248648: CCanVolkswagen
const VirtualEntry vtable_248648[23] = {
    nullptr,  nullptr,
    entry_0, // 0x0 CCanVolkswagen::~CCanVolkswagen()
    entry_1, // 0x4 CCanVolkswagen::~CCanVolkswagen()
    entry_2, // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_3, // 0xc CCanVolkswagen::QuerySpeed()
    entry_4, // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5, // 0x14 CCan::PreHandleCanCmd()
    entry_6, // 0x18 CCan::Connect()
    entry_7, // 0x1c CCanVolkswagen::Start()
    entry_8, // 0x20 CCanVolkswagen::Stop()
    entry_9, // 0x24 CCanVolkswagen::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_17, // 0x44 CCanVolkswagen::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2486a8: CCanGolfBase
const VirtualEntry vtable_2486a8[23] = {
    nullptr,  nullptr,
    entry_21, // 0x0 CCanGolfBase::~CCanGolfBase()
    entry_22, // 0x4 CCanGolfBase::~CCanGolfBase()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_24, // 0x1c CCanGolfBase::Start()
    entry_25, // 0x20 CCanGolfBase::Stop()
    entry_26, // 0x24 CCanGolfBase::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_27, // 0x44 CCanGolfBase::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248708: CCanToyota
const VirtualEntry vtable_248708[23] = {
    nullptr,  nullptr,
    entry_28, // 0x0 CCanToyota::~CCanToyota()
    entry_29, // 0x4 CCanToyota::~CCanToyota()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_30, // 0x1c CCanToyota::Start()
    entry_31, // 0x20 CCanToyota::Stop()
    entry_32, // 0x24 CCanToyota::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_33, // 0x44 CCanToyota::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248768: CCanHondaOldSys
const VirtualEntry vtable_248768[23] = {
    nullptr,  nullptr,
    entry_34, // 0x0 CCanHondaOldSys::~CCanHondaOldSys()
    entry_35, // 0x4 CCanHondaOldSys::~CCanHondaOldSys()
    entry_36, // 0x8 CCanHondaOldSys::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_37, // 0x1c CCanHondaOldSys::Start()
    entry_38, // 0x20 CCanHondaOldSys::Stop()
    entry_39, // 0x24 CCanHondaOldSys::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_40, // 0x44 CCanHondaOldSys::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2487c8: CCanHondaDA
const VirtualEntry vtable_2487c8[23] = {
    nullptr,  nullptr,
    entry_41, // 0x0 CCanHondaDA::~CCanHondaDA()
    entry_42, // 0x4 CCanHondaDA::~CCanHondaDA()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_43, // 0x1c CCanHondaDA::Start()
    entry_44, // 0x20 CCanHondaDA::Stop()
    entry_45, // 0x24 CCanHondaDA::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_46, // 0x44 CCanHondaDA::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248828: CCanNissan
const VirtualEntry vtable_248828[23] = {
    nullptr,  nullptr,
    entry_47, // 0x0 CCanNissan::~CCanNissan()
    entry_48, // 0x4 CCanNissan::~CCanNissan()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_49, // 0x1c CCanNissan::Start()
    entry_50, // 0x20 CCanNissan::Stop()
    entry_51, // 0x24 CCanNissan::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_52, // 0x44 CCanNissan::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248888: CCanGM
const VirtualEntry vtable_248888[23] = {
    nullptr,  nullptr,
    entry_53, // 0x0 CCanGM::~CCanGM()
    entry_54, // 0x4 CCanGM::~CCanGM()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_55, // 0x1c CCanGM::Start()
    entry_56, // 0x20 CCanGM::Stop()
    entry_57, // 0x24 CCanGM::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_58, // 0x44 CCanGM::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2488e8: CCanAccord
const VirtualEntry vtable_2488e8[23] = {
    nullptr,  nullptr,
    entry_59, // 0x0 CCanAccord::~CCanAccord()
    entry_60, // 0x4 CCanAccord::~CCanAccord()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_61, // 0x1c CCanAccord::Start()
    entry_62, // 0x20 CCanAccord::Stop()
    entry_63, // 0x24 CCanAccord::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_64, // 0x44 CCanAccord::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248948: CCanSailWc
const VirtualEntry vtable_248948[23] = {
    nullptr,  nullptr,
    entry_65, // 0x0 CCanSailWc::~CCanSailWc()
    entry_66, // 0x4 CCanSailWc::~CCanSailWc()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_67, // 0x1c CCanSailWc::Start()
    entry_68, // 0x20 CCanSailWc::Stop()
    entry_69, // 0x24 CCanSailWc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_70, // 0x44 CCanSailWc::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2489a8: CCanPSA
const VirtualEntry vtable_2489a8[23] = {
    nullptr,  nullptr,
    entry_71, // 0x0 CCanPSA::~CCanPSA()
    entry_72, // 0x4 CCanPSA::~CCanPSA()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_73, // 0x1c CCanPSA::Start()
    entry_74, // 0x20 CCanPSA::Stop()
    entry_75, // 0x24 CCanPSA::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_76, // 0x44 CCanPSA::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248a08: CCanTS
const VirtualEntry vtable_248a08[23] = {
    nullptr,  nullptr,
    entry_77, // 0x0 CCanTS::~CCanTS()
    entry_78, // 0x4 CCanTS::~CCanTS()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_79, // 0x1c CCanTS::Start()
    entry_80, // 0x20 CCanTS::Stop()
    entry_81, // 0x24 CCanTS::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_82, // 0x44 CCanTS::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248a68: CCanFord
const VirtualEntry vtable_248a68[23] = {
    nullptr,  nullptr,
    entry_83, // 0x0 CCanFord::~CCanFord()
    entry_84, // 0x4 CCanFord::~CCanFord()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_85, // 0x1c CCanFord::Start()
    entry_86, // 0x20 CCanFord::Stop()
    entry_87, // 0x24 CCanFord::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_88, // 0x44 CCanFord::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248ac8: CCanHyundai
const VirtualEntry vtable_248ac8[23] = {
    nullptr,  nullptr,
    entry_89, // 0x0 CCanHyundai::~CCanHyundai()
    entry_90, // 0x4 CCanHyundai::~CCanHyundai()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_91, // 0x1c CCanHyundai::Start()
    entry_92, // 0x20 CCanHyundai::Stop()
    entry_93, // 0x24 CCanHyundai::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_94, // 0x44 CCanHyundai::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248b28: CCanChrysler
const VirtualEntry vtable_248b28[23] = {
    nullptr,   nullptr,
    entry_95, // 0x0 CCanChrysler::~CCanChrysler()
    entry_96, // 0x4 CCanChrysler::~CCanChrysler()
    entry_2,  // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23, // 0xc CCan::QuerySpeed()
    entry_4,  // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,  // 0x14 CCan::PreHandleCanCmd()
    entry_6,  // 0x18 CCan::Connect()
    entry_97, // 0x1c CCanChrysler::Start()
    entry_98, // 0x20 CCanChrysler::Stop()
    entry_99, // 0x24 CCanChrysler::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_100, // 0x44 CCanChrysler::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248b88: CCanBaojun
const VirtualEntry vtable_248b88[23] = {
    nullptr,   nullptr,
    entry_101, // 0x0 CCanBaojun::~CCanBaojun()
    entry_102, // 0x4 CCanBaojun::~CCanBaojun()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_103, // 0x1c CCanBaojun::Start()
    entry_104, // 0x20 CCanBaojun::Stop()
    entry_105, // 0x24 CCanBaojun::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_106, // 0x44 CCanBaojun::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248be8: CCanTrumpchi
const VirtualEntry vtable_248be8[23] = {
    nullptr,   nullptr,
    entry_107, // 0x0 CCanTrumpchi::~CCanTrumpchi()
    entry_108, // 0x4 CCanTrumpchi::~CCanTrumpchi()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_109, // 0x1c CCanTrumpchi::Start()
    entry_110, // 0x20 CCanTrumpchi::Stop()
    entry_111, // 0x24 CCanTrumpchi::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_112, // 0x44 CCanTrumpchi::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248c48: CCanRoewe
const VirtualEntry vtable_248c48[23] = {
    nullptr,   nullptr,
    entry_113, // 0x0 CCanRoewe::~CCanRoewe()
    entry_114, // 0x4 CCanRoewe::~CCanRoewe()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_115, // 0x1c CCanRoewe::Start()
    entry_116, // 0x20 CCanRoewe::Stop()
    entry_117, // 0x24 CCanRoewe::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_118, // 0x44 CCanRoewe::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248ca8: CCanRW550
const VirtualEntry vtable_248ca8[23] = {
    nullptr,   nullptr,
    entry_119, // 0x0 CCanRW550::~CCanRW550()
    entry_120, // 0x4 CCanRW550::~CCanRW550()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_121, // 0x1c CCanRW550::Start()
    entry_122, // 0x20 CCanRW550::Stop()
    entry_123, // 0x24 CCanRW550::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_124, // 0x44 CCanRW550::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248d08: CCanCrosstour14
const VirtualEntry vtable_248d08[23] = {
    nullptr,   nullptr,
    entry_125, // 0x0 CCanCrosstour14::~CCanCrosstour14()
    entry_126, // 0x4 CCanCrosstour14::~CCanCrosstour14()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_127, // 0x1c CCanCrosstour14::Start()
    entry_128, // 0x20 CCanCrosstour14::Stop()
    entry_129, // 0x24 CCanCrosstour14::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_130, // 0x44 CCanCrosstour14::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248d68: CCanTypeFD
const VirtualEntry vtable_248d68[23] = {
    nullptr,   nullptr,
    entry_131, // 0x0 CCanTypeFD::~CCanTypeFD()
    entry_132, // 0x4 CCanTypeFD::~CCanTypeFD()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_134, // 0x1c CCanTypeFD::Start()
    entry_135, // 0x20 CCanTypeFD::Stop()
    entry_136, // 0x24 CCanTypeFD::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_138, // 0x44 CCanTypeFD::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248dc8: CCanMZD
const VirtualEntry vtable_248dc8[23] = {
    nullptr,   nullptr,
    entry_140, // 0x0 CCanMZD::~CCanMZD()
    entry_141, // 0x4 CCanMZD::~CCanMZD()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_142, // 0x1c CCanMZD::Start()
    entry_143, // 0x20 CCanMZD::Stop()
    entry_144, // 0x24 CCanMZD::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_145, // 0x44 CCanMZD::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248e28: CCanRzB70
const VirtualEntry vtable_248e28[23] = {
    nullptr,   nullptr,
    entry_146, // 0x0 CCanRzB70::~CCanRzB70()
    entry_147, // 0x4 CCanRzB70::~CCanRzB70()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_148, // 0x1c CCanRzB70::Start()
    entry_149, // 0x20 CCanRzB70::Stop()
    entry_150, // 0x24 CCanRzB70::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_151, // 0x44 CCanRzB70::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248e88: CCanB70_14
const VirtualEntry vtable_248e88[23] = {
    nullptr,   nullptr,
    entry_152, // 0x0 CCanB70_14::~CCanB70_14()
    entry_153, // 0x4 CCanB70_14::~CCanB70_14()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_154, // 0x1c CCanB70_14::Start()
    entry_155, // 0x20 CCanB70_14::Stop()
    entry_156, // 0x24 CCanB70_14::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_157, // 0x44 CCanB70_14::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248ee8: CCanBX80
const VirtualEntry vtable_248ee8[23] = {
    nullptr,   nullptr,
    entry_158, // 0x0 CCanBX80::~CCanBX80()
    entry_159, // 0x4 CCanBX80::~CCanBX80()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_160, // 0x1c CCanBX80::Start()
    entry_161, // 0x20 CCanBX80::Stop()
    entry_162, // 0x24 CCanBX80::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_163, // 0x44 CCanBX80::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248f48: CCanRoewe950
const VirtualEntry vtable_248f48[23] = {
    nullptr,   nullptr,
    entry_164, // 0x0 CCanRoewe950::~CCanRoewe950()
    entry_165, // 0x4 CCanRoewe950::~CCanRoewe950()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_166, // 0x1c CCanRoewe950::Start()
    entry_167, // 0x20 CCanRoewe950::Stop()
    entry_168, // 0x24 CCanRoewe950::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_169, // 0x44 CCanRoewe950::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x248fa8: CCanMG_GS
const VirtualEntry vtable_248fa8[23] = {
    nullptr,   nullptr,
    entry_170, // 0x0 CCanMG_GS::~CCanMG_GS()
    entry_171, // 0x4 CCanMG_GS::~CCanMG_GS()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_172, // 0x1c CCanMG_GS::Start()
    entry_173, // 0x20 CCanMG_GS::Stop()
    entry_174, // 0x24 CCanMG_GS::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_175, // 0x44 CCanMG_GS::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249008: CCanJACRefine
const VirtualEntry vtable_249008[23] = {
    nullptr,   nullptr,
    entry_176, // 0x0 CCanJACRefine::~CCanJACRefine()
    entry_177, // 0x4 CCanJACRefine::~CCanJACRefine()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_178, // 0x1c CCanJACRefine::Start()
    entry_179, // 0x20 CCanJACRefine::Stop()
    entry_180, // 0x24 CCanJACRefine::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_181, // 0x44 CCanJACRefine::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249068: CCanChryslerOther
const VirtualEntry vtable_249068[28] = {
    nullptr,   nullptr,
    entry_182, // 0x0 CCanChryslerOther::~CCanChryslerOther()
    entry_183, // 0x4 CCanChryslerOther::~CCanChryslerOther()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_184, // 0x1c CCanChryslerOther::Start()
    entry_185, // 0x20 CCanChryslerOther::Stop()
    entry_186, // 0x24 CCanChryslerOther::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_187, // 0x44 CCanChryslerOther::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_188, // 0x54 CCanChryslerOther::ACCtrl(unsigned char, unsigned char)
    entry_189, // 0x58 CCanChryslerOther::Query(unsigned char, unsigned char, unsigned char, unsigned char)
    entry_190, // 0x5c CCanChryslerOther::CarSet(unsigned char, unsigned char)
    entry_191, // 0x60 CCanChryslerOther::CDCtrl(unsigned char, unsigned char, unsigned char)
    entry_192, // 0x64 CCanChryslerOther::AmpCtrl(unsigned char, unsigned char)
};
// 0x2490d8: CCanZTClound100
const VirtualEntry vtable_2490d8[23] = {
    nullptr,   nullptr,
    entry_193, // 0x0 CCanZTClound100::~CCanZTClound100()
    entry_194, // 0x4 CCanZTClound100::~CCanZTClound100()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_195, // 0x1c CCanZTClound100::Start()
    entry_196, // 0x20 CCanZTClound100::Stop()
    entry_197, // 0x24 CCanZTClound100::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_198, // 0x44 CCanZTClound100::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249138: CCanB30_16
const VirtualEntry vtable_249138[23] = {
    nullptr,   nullptr,
    entry_199, // 0x0 CCanB30_16::~CCanB30_16()
    entry_200, // 0x4 CCanB30_16::~CCanB30_16()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_201, // 0x1c CCanB30_16::Start()
    entry_202, // 0x20 CCanB30_16::Stop()
    entry_203, // 0x24 CCanB30_16::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_204, // 0x44 CCanB30_16::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249198: CCanBenzB200
const VirtualEntry vtable_249198[23] = {
    nullptr,   nullptr,
    entry_205, // 0x0 CCanBenzB200::~CCanBenzB200()
    entry_206, // 0x4 CCanBenzB200::~CCanBenzB200()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_207, // 0x1c CCanBenzB200::Start()
    entry_208, // 0x20 CCanBenzB200::Stop()
    entry_209, // 0x24 CCanBenzB200::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_210, // 0x44 CCanBenzB200::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2491f8: CCanHcBZCommon
const VirtualEntry vtable_2491f8[23] = {
    nullptr,   nullptr,
    entry_211, // 0x0 CCanHcBZCommon::~CCanHcBZCommon()
    entry_212, // 0x4 CCanHcBZCommon::~CCanHcBZCommon()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_213, // 0x1c CCanHcBZCommon::Start()
    entry_214, // 0x20 CCanHcBZCommon::Stop()
    entry_215, // 0x24 CCanHcBZCommon::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_216, // 0x44 CCanHcBZCommon::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249258: CCanFIAT
const VirtualEntry vtable_249258[23] = {
    nullptr,   nullptr,
    entry_217, // 0x0 CCanFIAT::~CCanFIAT()
    entry_218, // 0x4 CCanFIAT::~CCanFIAT()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_219, // 0x1c CCanFIAT::Start()
    entry_220, // 0x20 CCanFIAT::Stop()
    entry_221, // 0x24 CCanFIAT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_222, // 0x44 CCanFIAT::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2492b8: CCanBravo
const VirtualEntry vtable_2492b8[23] = {
    nullptr,   nullptr,
    entry_223, // 0x0 CCanBravo::~CCanBravo()
    entry_224, // 0x4 CCanBravo::~CCanBravo()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_225, // 0x1c CCanBravo::Start()
    entry_226, // 0x20 CCanBravo::Stop()
    entry_227, // 0x24 CCanBravo::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_228, // 0x44 CCanBravo::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249318: CCanPg508
const VirtualEntry vtable_249318[23] = {
    nullptr,   nullptr,
    entry_229, // 0x0 CCanPg508::~CCanPg508()
    entry_230, // 0x4 CCanPg508::~CCanPg508()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_231, // 0x1c CCanPg508::Start()
    entry_135, // 0x20 CCanTypeFD::Stop()
    entry_232, // 0x24 CCanPg508::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_138, // 0x44 CCanTypeFD::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249378: CCanFluence
const VirtualEntry vtable_249378[23] = {
    nullptr,   nullptr,
    entry_233, // 0x0 CCanFluence::~CCanFluence()
    entry_234, // 0x4 CCanFluence::~CCanFluence()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_235, // 0x1c CCanFluence::Start()
    entry_236, // 0x20 CCanFluence::Stop()
    entry_237, // 0x24 CCanFluence::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_238, // 0x44 CCanFluence::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2493d8: CCanChrOthBase
const VirtualEntry vtable_2493d8[28] = {
    nullptr,   nullptr,
    entry_239, // 0x0 CCanChrOthBase::~CCanChrOthBase()
    entry_240, // 0x4 CCanChrOthBase::~CCanChrOthBase()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_241, // 0x1c __cxa_pure_virtual
    entry_241, // 0x20 __cxa_pure_virtual
    entry_241, // 0x24 __cxa_pure_virtual
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_241, // 0x44 __cxa_pure_virtual
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_241, // 0x54 __cxa_pure_virtual
    entry_241, // 0x58 __cxa_pure_virtual
    entry_241, // 0x5c __cxa_pure_virtual
    entry_241, // 0x60 __cxa_pure_virtual
    entry_241, // 0x64 __cxa_pure_virtual
};
// 0x249448: CCanChrOthRZ
const VirtualEntry vtable_249448[28] = {
    nullptr,   nullptr,
    entry_242, // 0x0 CCanChrOthRZ::~CCanChrOthRZ()
    entry_243, // 0x4 CCanChrOthRZ::~CCanChrOthRZ()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_244, // 0x1c CCanChrOthRZ::Start()
    entry_245, // 0x20 CCanChrOthRZ::Stop()
    entry_246, // 0x24 CCanChrOthRZ::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_247, // 0x44 CCanChrOthRZ::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_248, // 0x54 CCanChrOthRZ::ACCtrl(unsigned char, unsigned char)
    entry_249, // 0x58 CCanChrOthRZ::Query(unsigned char, unsigned char, unsigned char, unsigned char)
    entry_250, // 0x5c CCanChrOthRZ::CarSet(unsigned char, unsigned char)
    entry_251, // 0x60 CCanChrOthRZ::CDCtrl(unsigned char, unsigned char, unsigned char)
    entry_252, // 0x64 CCanChrOthRZ::AmpCtrl(unsigned char, unsigned char)
};
// 0x2494b8: CCanMZD3_Axela
const VirtualEntry vtable_2494b8[23] = {
    nullptr,   nullptr,
    entry_253, // 0x0 CCanMZD3_Axela::~CCanMZD3_Axela()
    entry_254, // 0x4 CCanMZD3_Axela::~CCanMZD3_Axela()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_255, // 0x1c CCanMZD3_Axela::Start()
    entry_256, // 0x20 CCanMZD3_Axela::Stop()
    entry_257, // 0x24 CCanMZD3_Axela::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_258, // 0x44 CCanMZD3_Axela::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249518: CCanBenzSmart
const VirtualEntry vtable_249518[23] = {
    nullptr,   nullptr,
    entry_259, // 0x0 CCanBenzSmart::~CCanBenzSmart()
    entry_260, // 0x4 CCanBenzSmart::~CCanBenzSmart()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_261, // 0x1c CCanBenzSmart::Start()
    entry_262, // 0x20 CCanBenzSmart::Stop()
    entry_263, // 0x24 CCanBenzSmart::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_264, // 0x44 CCanBenzSmart::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249578: CCanCayenne
const VirtualEntry vtable_249578[23] = {
    nullptr,   nullptr,
    entry_265, // 0x0 CCanCayenne::~CCanCayenne()
    entry_266, // 0x4 CCanCayenne::~CCanCayenne()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_267, // 0x1c CCanCayenne::Start()
    entry_268, // 0x20 CCanCayenne::Stop()
    entry_269, // 0x24 CCanCayenne::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_270, // 0x44 CCanCayenne::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2495d8: CCanBMWHc
const VirtualEntry vtable_2495d8[23] = {
    nullptr,   nullptr,
    entry_271, // 0x0 CCanBMWHc::~CCanBMWHc()
    entry_272, // 0x4 CCanBMWHc::~CCanBMWHc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_273, // 0x1c CCanBMWHc::Start()
    entry_274, // 0x20 CCanBMWHc::Stop()
    entry_275, // 0x24 CCanBMWHc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_276, // 0x44 CCanBMWHc::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249638: CCanTypeXpAA55
const VirtualEntry vtable_249638[24] = {
    nullptr,   nullptr,
    entry_277, // 0x0 CCanTypeXpAA55::~CCanTypeXpAA55()
    entry_278, // 0x4 CCanTypeXpAA55::~CCanTypeXpAA55()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_279, // 0x1c CCanTypeXpAA55::Start()
    entry_280, // 0x20 CCanTypeXpAA55::Stop()
    entry_281, // 0x24 CCanTypeXpAA55::HandleCanCmd(unsigned char*)
    entry_282, // 0x28 CCanTypeXpAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_283, // 0x44 CCanTypeXpAA55::SendSourceInfo()
    entry_284, // 0x48 CCanTypeXpAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_285, // 0x54 CCanTypeXpAA55::DealCmd(unsigned char, unsigned char*, unsigned char)
};
// 0x249698: CCanAudiA3
const VirtualEntry vtable_249698[24] = {
    nullptr,   nullptr,
    entry_286, // 0x0 CCanAudiA3::~CCanAudiA3()
    entry_287, // 0x4 CCanAudiA3::~CCanAudiA3()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_288, // 0x1c CCanAudiA3::Start()
    entry_289, // 0x20 CCanAudiA3::Stop()
    entry_281, // 0x24 CCanTypeXpAA55::HandleCanCmd(unsigned char*)
    entry_282, // 0x28 CCanTypeXpAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_290, // 0x44 CCanAudiA3::SendSourceInfo()
    entry_284, // 0x48 CCanTypeXpAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_291, // 0x54 CCanAudiA3::DealCmd(unsigned char, unsigned char*, unsigned char)
};
// 0x2496f8: CCanBZ
const VirtualEntry vtable_2496f8[23] = {
    nullptr,   nullptr,
    entry_292, // 0x0 CCanBZ::~CCanBZ()
    entry_293, // 0x4 CCanBZ::~CCanBZ()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_294, // 0x1c CCanBZ::Start()
    entry_295, // 0x20 CCanBZ::Stop()
    entry_296, // 0x24 CCanBZ::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_297, // 0x44 CCanBZ::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249758: CCanPg3008Scr
const VirtualEntry vtable_249758[23] = {
    nullptr,   nullptr,
    entry_298, // 0x0 CCanPg3008Scr::~CCanPg3008Scr()
    entry_299, // 0x4 CCanPg3008Scr::~CCanPg3008Scr()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_300, // 0x1c CCanPg3008Scr::Start()
    entry_301, // 0x20 CCanPg3008Scr::Stop()
    entry_302, // 0x24 CCanPg3008Scr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_303, // 0x44 CCanPg3008Scr::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2497b8: CCanHmM3
const VirtualEntry vtable_2497b8[23] = {
    nullptr,   nullptr,
    entry_304, // 0x0 CCanHmM3::~CCanHmM3()
    entry_305, // 0x4 CCanHmM3::~CCanHmM3()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_306, // 0x1c CCanHmM3::Start()
    entry_307, // 0x20 CCanHmM3::Stop()
    entry_308, // 0x24 CCanHmM3::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_309, // 0x44 CCanHmM3::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249818: CCanVenucia
const VirtualEntry vtable_249818[23] = {
    nullptr,   nullptr,
    entry_310, // 0x0 CCanVenucia::~CCanVenucia()
    entry_311, // 0x4 CCanVenucia::~CCanVenucia()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_312, // 0x1c CCanVenucia::Start()
    entry_313, // 0x20 CCanVenucia::Stop()
    entry_314, // 0x24 CCanVenucia::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_315, // 0x44 CCanVenucia::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249878: CCanB50_2013
const VirtualEntry vtable_249878[23] = {
    nullptr,   nullptr,
    entry_316, // 0x0 CCanB50_2013::~CCanB50_2013()
    entry_317, // 0x4 CCanB50_2013::~CCanB50_2013()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_318, // 0x1c CCanB50_2013::Start()
    entry_319, // 0x20 CCanB50_2013::Stop()
    entry_320, // 0x24 CCanB50_2013::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_321, // 0x44 CCanB50_2013::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2498d8: CCanSenova
const VirtualEntry vtable_2498d8[23] = {
    nullptr,   nullptr,
    entry_322, // 0x0 CCanSenova::~CCanSenova()
    entry_323, // 0x4 CCanSenova::~CCanSenova()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_324, // 0x1c CCanSenova::Start()
    entry_325, // 0x20 CCanSenova::Stop()
    entry_326, // 0x24 CCanSenova::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_327, // 0x44 CCanSenova::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249938: CCan_Jiangling
const VirtualEntry vtable_249938[23] = {
    nullptr,   nullptr,
    entry_328, // 0x0 CCan_Jiangling::~CCan_Jiangling()
    entry_329, // 0x4 CCan_Jiangling::~CCan_Jiangling()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_330, // 0x1c CCan_Jiangling::Start()
    entry_331, // 0x20 CCan_Jiangling::Stop()
    entry_332, // 0x24 CCan_Jiangling::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_333, // 0x44 CCan_Jiangling::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249998: CCanHM_M5
const VirtualEntry vtable_249998[23] = {
    nullptr,   nullptr,
    entry_334, // 0x0 CCanHM_M5::~CCanHM_M5()
    entry_335, // 0x4 CCanHM_M5::~CCanHM_M5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_336, // 0x1c CCanHM_M5::Start()
    entry_337, // 0x20 CCanHM_M5::Stop()
    entry_338, // 0x24 CCanHM_M5::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_339, // 0x44 CCanHM_M5::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2499f8: CCanMondeoChiax
const VirtualEntry vtable_2499f8[23] = {
    nullptr,   nullptr,
    entry_340, // 0x0 CCanMondeoChiax::~CCanMondeoChiax()
    entry_341, // 0x4 CCanMondeoChiax::~CCanMondeoChiax()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_3,   // 0xc CCanVolkswagen::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_7,   // 0x1c CCanVolkswagen::Start()
    entry_8,   // 0x20 CCanVolkswagen::Stop()
    entry_342, // 0x24 CCanMondeoChiax::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_17, // 0x44 CCanVolkswagen::SendSourceInfo()
    entry_18, // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19, // 0x4c CCan::SetLongTouchTimes()
    entry_20, // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249a58: CCanFengshenAX7
const VirtualEntry vtable_249a58[23] = {
    nullptr,   nullptr,
    entry_343, // 0x0 CCanFengshenAX7::~CCanFengshenAX7()
    entry_344, // 0x4 CCanFengshenAX7::~CCanFengshenAX7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_345, // 0x1c CCanFengshenAX7::Start()
    entry_346, // 0x20 CCanFengshenAX7::Stop()
    entry_347, // 0x24 CCanFengshenAX7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_348, // 0x44 CCanFengshenAX7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249ab8: CCanOldFiesta
const VirtualEntry vtable_249ab8[23] = {
    nullptr,   nullptr,
    entry_349, // 0x0 CCanOldFiesta::~CCanOldFiesta()
    entry_350, // 0x4 CCanOldFiesta::~CCanOldFiesta()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_351, // 0x1c CCanOldFiesta::Start()
    entry_352, // 0x20 CCanOldFiesta::Stop()
    entry_353, // 0x24 CCanOldFiesta::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_354, // 0x44 CCanOldFiesta::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249b18: CCanCheryTiggo
const VirtualEntry vtable_249b18[23] = {
    nullptr,   nullptr,
    entry_355, // 0x0 CCanCheryTiggo::~CCanCheryTiggo()
    entry_356, // 0x4 CCanCheryTiggo::~CCanCheryTiggo()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_357, // 0x1c CCanCheryTiggo::Start()
    entry_358, // 0x20 CCanCheryTiggo::Stop()
    entry_359, // 0x24 CCanCheryTiggo::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_360, // 0x44 CCanCheryTiggo::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249b78: CCanKadjar
const VirtualEntry vtable_249b78[23] = {
    nullptr,   nullptr,
    entry_361, // 0x0 CCanKadjar::~CCanKadjar()
    entry_362, // 0x4 CCanKadjar::~CCanKadjar()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_363, // 0x1c CCanKadjar::Start()
    entry_364, // 0x20 CCanKadjar::Stop()
    entry_365, // 0x24 CCanKadjar::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_366, // 0x44 CCanKadjar::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249bd8: CCanSLOutLander
const VirtualEntry vtable_249bd8[23] = {
    nullptr,   nullptr,
    entry_367, // 0x0 CCanSLOutLander::~CCanSLOutLander()
    entry_368, // 0x4 CCanSLOutLander::~CCanSLOutLander()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_369, // 0x1c CCanSLOutLander::Start()
    entry_370, // 0x20 CCanSLOutLander::Stop()
    entry_371, // 0x24 CCanSLOutLander::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_372, // 0x44 CCanSLOutLander::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249c38: CCanCheryAiRuize
const VirtualEntry vtable_249c38[23] = {
    nullptr,   nullptr,
    entry_373, // 0x0 CCanCheryAiRuize::~CCanCheryAiRuize()
    entry_374, // 0x4 CCanCheryAiRuize::~CCanCheryAiRuize()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_375, // 0x1c CCanCheryAiRuize::Start()
    entry_376, // 0x20 CCanCheryAiRuize::Stop()
    entry_377, // 0x24 CCanCheryAiRuize::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_378, // 0x44 CCanCheryAiRuize::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249c98: CCanZHV3
const VirtualEntry vtable_249c98[23] = {
    nullptr,   nullptr,
    entry_379, // 0x0 CCanZHV3::~CCanZHV3()
    entry_380, // 0x4 CCanZHV3::~CCanZHV3()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_381, // 0x1c CCanZHV3::Start()
    entry_382, // 0x20 CCanZHV3::Stop()
    entry_383, // 0x24 CCanZHV3::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_384, // 0x44 CCanZHV3::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249cf8: CCanZtDMx5
const VirtualEntry vtable_249cf8[23] = {
    nullptr,   nullptr,
    entry_385, // 0x0 CCanZtDMx5::~CCanZtDMx5()
    entry_386, // 0x4 CCanZtDMx5::~CCanZtDMx5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_387, // 0x1c CCanZtDMx5::Start()
    entry_388, // 0x20 CCanZtDMx5::Stop()
    entry_389, // 0x24 CCanZtDMx5::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_390, // 0x44 CCanZtDMx5::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249db8: CCanBZC200
const VirtualEntry vtable_249db8[23] = {
    nullptr,   nullptr,
    entry_391, // 0x0 CCanBZC200::~CCanBZC200()
    entry_392, // 0x4 CCanBZC200::~CCanBZC200()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_393, // 0x1c CCanBZC200::Start()
    entry_394, // 0x20 CCanBZC200::Stop()
    entry_395, // 0x24 CCanBZC200::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_396, // 0x44 CCanBZC200::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249e18: CCanBenzVito
const VirtualEntry vtable_249e18[23] = {
    nullptr,   nullptr,
    entry_397, // 0x0 CCanBenzVito::~CCanBenzVito()
    entry_398, // 0x4 CCanBenzVito::~CCanBenzVito()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_399, // 0x1c CCanBenzVito::Start()
    entry_400, // 0x20 CCanBenzVito::Stop()
    entry_401, // 0x24 CCanBenzVito::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_402, // 0x44 CCanBenzVito::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249e78: CCanDoblo
const VirtualEntry vtable_249e78[23] = {
    nullptr,   nullptr,
    entry_403, // 0x0 CCanDoblo::~CCanDoblo()
    entry_404, // 0x4 CCanDoblo::~CCanDoblo()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_405, // 0x1c CCanDoblo::Start()
    entry_406, // 0x20 CCanDoblo::Stop()
    entry_407, // 0x24 CCanDoblo::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_408, // 0x44 CCanDoblo::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249ed8: CCanBMW_Mini
const VirtualEntry vtable_249ed8[23] = {
    nullptr,   nullptr,
    entry_409, // 0x0 CCanBMW_Mini::~CCanBMW_Mini()
    entry_410, // 0x4 CCanBMW_Mini::~CCanBMW_Mini()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_411, // 0x1c CCanBMW_Mini::Start()
    entry_412, // 0x20 CCanBMW_Mini::Stop()
    entry_413, // 0x24 CCanBMW_Mini::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_414, // 0x44 CCanBMW_Mini::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249f38: CCanVenuciaEr70
const VirtualEntry vtable_249f38[23] = {
    nullptr,   nullptr,
    entry_415, // 0x0 CCanVenuciaEr70::~CCanVenuciaEr70()
    entry_416, // 0x4 CCanVenuciaEr70::~CCanVenuciaEr70()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_417, // 0x1c CCanVenuciaEr70::Start()
    entry_418, // 0x20 CCanVenuciaEr70::Stop()
    entry_419, // 0x24 CCanVenuciaEr70::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_420, // 0x44 CCanVenuciaEr70::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249f98: CCanType5AA5
const VirtualEntry vtable_249f98[23] = {
    nullptr,   nullptr,
    entry_421, // 0x0 CCanType5AA5::~CCanType5AA5()
    entry_422, // 0x4 CCanType5AA5::~CCanType5AA5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_424, // 0x1c CCanType5AA5::Start()
    entry_425, // 0x20 CCanType5AA5::Stop()
    entry_426, // 0x24 CCanType5AA5::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_428, // 0x44 CCanType5AA5::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x249ff8: CCanDfFg580
const VirtualEntry vtable_249ff8[23] = {
    nullptr,   nullptr,
    entry_430, // 0x0 CCanDfFg580::~CCanDfFg580()
    entry_431, // 0x4 CCanDfFg580::~CCanDfFg580()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_432, // 0x1c CCanDfFg580::Start()
    entry_433, // 0x20 CCanDfFg580::Stop()
    entry_434, // 0x24 CCanDfFg580::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_435, // 0x44 CCanDfFg580::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a058: CCanSLOutLanderOld
const VirtualEntry vtable_24a058[23] = {
    nullptr,   nullptr,
    entry_436, // 0x0 CCanSLOutLanderOld::~CCanSLOutLanderOld()
    entry_437, // 0x4 CCanSLOutLanderOld::~CCanSLOutLanderOld()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_438, // 0x1c CCanSLOutLanderOld::Start()
    entry_439, // 0x20 CCanSLOutLanderOld::Stop()
    entry_440, // 0x24 CCanSLOutLanderOld::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_441, // 0x44 CCanSLOutLanderOld::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a0b8: CCanMZD3_Cx4
const VirtualEntry vtable_24a0b8[23] = {
    nullptr,   nullptr,
    entry_442, // 0x0 CCanMZD3_Cx4::~CCanMZD3_Cx4()
    entry_443, // 0x4 CCanMZD3_Cx4::~CCanMZD3_Cx4()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_444, // 0x1c CCanMZD3_Cx4::Start()
    entry_445, // 0x20 CCanMZD3_Cx4::Stop()
    entry_446, // 0x24 CCanMZD3_Cx4::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_447, // 0x44 CCanMZD3_Cx4::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a118: CCanDffg
const VirtualEntry vtable_24a118[23] = {
    nullptr,   nullptr,
    entry_448, // 0x0 CCanDffg::~CCanDffg()
    entry_449, // 0x4 CCanDffg::~CCanDffg()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_450, // 0x1c CCanDffg::Start()
    entry_451, // 0x20 CCanDffg::Stop()
    entry_452, // 0x24 CCanDffg::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_453, // 0x44 CCanDffg::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a178: CCanB50_2016
const VirtualEntry vtable_24a178[23] = {
    nullptr,   nullptr,
    entry_454, // 0x0 CCanB50_2016::~CCanB50_2016()
    entry_455, // 0x4 CCanB50_2016::~CCanB50_2016()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_456, // 0x1c CCanB50_2016::Start()
    entry_457, // 0x20 CCanB50_2016::Stop()
    entry_458, // 0x24 CCanB50_2016::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_459, // 0x44 CCanB50_2016::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a1d8: CCanGeelyEC7
const VirtualEntry vtable_24a1d8[23] = {
    nullptr,   nullptr,
    entry_460, // 0x0 CCanGeelyEC7::~CCanGeelyEC7()
    entry_461, // 0x4 CCanGeelyEC7::~CCanGeelyEC7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_462, // 0x1c CCanGeelyEC7::Start()
    entry_463, // 0x20 CCanGeelyEC7::Stop()
    entry_464, // 0x24 CCanGeelyEC7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_465, // 0x44 CCanGeelyEC7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a238: CCanCS75
const VirtualEntry vtable_24a238[23] = {
    nullptr,   nullptr,
    entry_466, // 0x0 CCanCS75::~CCanCS75()
    entry_467, // 0x4 CCanCS75::~CCanCS75()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_468, // 0x1c CCanCS75::Start()
    entry_469, // 0x20 CCanCS75::Stop()
    entry_470, // 0x24 CCanCS75::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_471, // 0x44 CCanCS75::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a298: CCanLifanAll
const VirtualEntry vtable_24a298[23] = {
    nullptr,   nullptr,
    entry_472, // 0x0 CCanLifanAll::~CCanLifanAll()
    entry_473, // 0x4 CCanLifanAll::~CCanLifanAll()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_474, // 0x1c CCanLifanAll::Start()
    entry_475, // 0x20 CCanLifanAll::Stop()
    entry_476, // 0x24 CCanLifanAll::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_477, // 0x44 CCanLifanAll::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a2f8: CCanAccord7
const VirtualEntry vtable_24a2f8[23] = {
    nullptr,   nullptr,
    entry_478, // 0x0 CCanAccord7::~CCanAccord7()
    entry_479, // 0x4 CCanAccord7::~CCanAccord7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_480, // 0x1c CCanAccord7::Start()
    entry_481, // 0x20 CCanAccord7::Stop()
    entry_482, // 0x24 CCanAccord7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_483, // 0x44 CCanAccord7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a358: CCanBydAs
const VirtualEntry vtable_24a358[23] = {
    nullptr,   nullptr,
    entry_484, // 0x0 CCanBydAs::~CCanBydAs()
    entry_485, // 0x4 CCanBydAs::~CCanBydAs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_486, // 0x1c CCanBydAs::Start()
    entry_487, // 0x20 CCanBydAs::Stop()
    entry_488, // 0x24 CCanBydAs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_489, // 0x44 CCanBydAs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a3b8: CCanMZD_CX7
const VirtualEntry vtable_24a3b8[23] = {
    nullptr,   nullptr,
    entry_490, // 0x0 CCanMZD_CX7::~CCanMZD_CX7()
    entry_491, // 0x4 CCanMZD_CX7::~CCanMZD_CX7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_492, // 0x1c CCanMZD_CX7::Start()
    entry_143, // 0x20 CCanMZD::Stop()
    entry_144, // 0x24 CCanMZD::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_145, // 0x44 CCanMZD::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a418: CCanCcH2
const VirtualEntry vtable_24a418[23] = {
    nullptr,   nullptr,
    entry_493, // 0x0 CCanCcH2::~CCanCcH2()
    entry_494, // 0x4 CCanCcH2::~CCanCcH2()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_495, // 0x1c CCanCcH2::Start()
    entry_496, // 0x20 CCanCcH2::Stop()
    entry_497, // 0x24 CCanCcH2::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_498, // 0x44 CCanCcH2::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a478: CCanCC_H6
const VirtualEntry vtable_24a478[23] = {
    nullptr,   nullptr,
    entry_499, // 0x0 CCanCC_H6::~CCanCC_H6()
    entry_500, // 0x4 CCanCC_H6::~CCanCC_H6()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_501, // 0x1c CCanCC_H6::Start()
    entry_502, // 0x20 CCanCC_H6::Stop()
    entry_503, // 0x24 CCanCC_H6::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_504, // 0x44 CCanCC_H6::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a4d8: CCanBC_VITO
const VirtualEntry vtable_24a4d8[23] = {
    nullptr,   nullptr,
    entry_505, // 0x0 CCanBC_VITO::~CCanBC_VITO()
    entry_506, // 0x4 CCanBC_VITO::~CCanBC_VITO()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_507, // 0x1c CCanBC_VITO::Start()
    entry_508, // 0x20 CCanBC_VITO::Stop()
    entry_509, // 0x24 CCanBC_VITO::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_510, // 0x44 CCanBC_VITO::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a538: CCanHM_FML
const VirtualEntry vtable_24a538[23] = {
    nullptr,   nullptr,
    entry_511, // 0x0 CCanHM_FML::~CCanHM_FML()
    entry_512, // 0x4 CCanHM_FML::~CCanHM_FML()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_513, // 0x1c CCanHM_FML::Start()
    entry_514, // 0x20 CCanHM_FML::Stop()
    entry_515, // 0x24 CCanHM_FML::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_516, // 0x44 CCanHM_FML::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a598: CCanCytS6
const VirtualEntry vtable_24a598[23] = {
    nullptr,   nullptr,
    entry_517, // 0x0 CCanCytS6::~CCanCytS6()
    entry_518, // 0x4 CCanCytS6::~CCanCytS6()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_519, // 0x1c CCanCytS6::Start()
    entry_520, // 0x20 CCanCytS6::Stop()
    entry_521, // 0x24 CCanCytS6::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_522, // 0x44 CCanCytS6::SendSourceInfo()
    entry_523, // 0x48 CCanCytS6::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a5f8: CCanRwRx5
const VirtualEntry vtable_24a5f8[23] = {
    nullptr,   nullptr,
    entry_524, // 0x0 CCanRwRx5::~CCanRwRx5()
    entry_525, // 0x4 CCanRwRx5::~CCanRwRx5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_526, // 0x1c CCanRwRx5::Start()
    entry_527, // 0x20 CCanRwRx5::Stop()
    entry_528, // 0x24 CCanRwRx5::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_529, // 0x44 CCanRwRx5::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a658: CCanBMW_X1
const VirtualEntry vtable_24a658[23] = {
    nullptr,   nullptr,
    entry_530, // 0x0 CCanBMW_X1::~CCanBMW_X1()
    entry_531, // 0x4 CCanBMW_X1::~CCanBMW_X1()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_532, // 0x1c CCanBMW_X1::Start()
    entry_533, // 0x20 CCanBMW_X1::Stop()
    entry_534, // 0x24 CCanBMW_X1::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_535, // 0x44 CCanBMW_X1::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a6b8: CCanHT_X7
const VirtualEntry vtable_24a6b8[23] = {
    nullptr,   nullptr,
    entry_536, // 0x0 CCanHT_X7::~CCanHT_X7()
    entry_537, // 0x4 CCanHT_X7::~CCanHT_X7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_538, // 0x1c CCanHT_X7::Start()
    entry_539, // 0x20 CCanHT_X7::Stop()
    entry_540, // 0x24 CCanHT_X7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_541, // 0x44 CCanHT_X7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a718: CCanChryslerOne
const VirtualEntry vtable_24a718[23] = {
    nullptr,   nullptr,
    entry_542, // 0x0 CCanChryslerOne::~CCanChryslerOne()
    entry_543, // 0x4 CCanChryslerOne::~CCanChryslerOne()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_544, // 0x1c CCanChryslerOne::Start()
    entry_545, // 0x20 CCanChryslerOne::Stop()
    entry_546, // 0x24 CCanChryslerOne::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_547, // 0x44 CCanChryslerOne::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a778: CCanGmSb
const VirtualEntry vtable_24a778[23] = {
    nullptr,   nullptr,
    entry_548, // 0x0 CCanGmSb::~CCanGmSb()
    entry_549, // 0x4 CCanGmSb::~CCanGmSb()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_550, // 0x1c CCanGmSb::Start()
    entry_551, // 0x20 CCanGmSb::Stop()
    entry_552, // 0x24 CCanGmSb::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_553, // 0x44 CCanGmSb::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a7d8: CCanKaiYi3X
const VirtualEntry vtable_24a7d8[23] = {
    nullptr,   nullptr,
    entry_554, // 0x0 CCanKaiYi3X::~CCanKaiYi3X()
    entry_555, // 0x4 CCanKaiYi3X::~CCanKaiYi3X()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_556, // 0x1c CCanKaiYi3X::Start()
    entry_557, // 0x20 CCanKaiYi3X::Stop()
    entry_558, // 0x24 CCanKaiYi3X::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_559, // 0x44 CCanKaiYi3X::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a838: CCanBydF6
const VirtualEntry vtable_24a838[23] = {
    nullptr,   nullptr,
    entry_560, // 0x0 CCanBydF6::~CCanBydF6()
    entry_561, // 0x4 CCanBydF6::~CCanBydF6()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_562, // 0x1c CCanBydF6::Start()
    entry_563, // 0x20 CCanBydF6::Stop()
    entry_564, // 0x24 CCanBydF6::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_565, // 0x44 CCanBydF6::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a898: CCanGeelyBoy
const VirtualEntry vtable_24a898[23] = {
    nullptr,   nullptr,
    entry_566, // 0x0 CCanGeelyBoy::~CCanGeelyBoy()
    entry_567, // 0x4 CCanGeelyBoy::~CCanGeelyBoy()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_568, // 0x1c CCanGeelyBoy::Start()
    entry_569, // 0x20 CCanGeelyBoy::Stop()
    entry_570, // 0x24 CCanGeelyBoy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_571, // 0x44 CCanGeelyBoy::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a8f8: CCanDfJyX5
const VirtualEntry vtable_24a8f8[23] = {
    nullptr,   nullptr,
    entry_572, // 0x0 CCanDfJyX5::~CCanDfJyX5()
    entry_573, // 0x4 CCanDfJyX5::~CCanDfJyX5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_574, // 0x1c CCanDfJyX5::Start()
    entry_575, // 0x20 CCanDfJyX5::Stop()
    entry_576, // 0x24 CCanDfJyX5::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_577, // 0x44 CCanDfJyX5::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a958: CCanBlsu
const VirtualEntry vtable_24a958[23] = {
    nullptr,   nullptr,
    entry_578, // 0x0 CCanBlsu::~CCanBlsu()
    entry_579, // 0x4 CCanBlsu::~CCanBlsu()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_580, // 0x1c CCanBlsu::Start()
    entry_581, // 0x20 CCanBlsu::Stop()
    entry_582, // 0x24 CCanBlsu::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_583, // 0x44 CCanBlsu::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24a9b8: CCanFawB50
const VirtualEntry vtable_24a9b8[23] = {
    nullptr,   nullptr,
    entry_584, // 0x0 CCanFawB50::~CCanFawB50()
    entry_585, // 0x4 CCanFawB50::~CCanFawB50()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_586, // 0x1c CCanFawB50::Start()
    entry_587, // 0x20 CCanFawB50::Stop()
    entry_588, // 0x24 CCanFawB50::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_589, // 0x44 CCanFawB50::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24aa18: CCanFamily
const VirtualEntry vtable_24aa18[23] = {
    nullptr,   nullptr,
    entry_590, // 0x0 CCanFamily::~CCanFamily()
    entry_591, // 0x4 CCanFamily::~CCanFamily()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_592, // 0x1c CCanFamily::Start()
    entry_593, // 0x20 CCanFamily::Stop()
    entry_594, // 0x24 CCanFamily::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_595, // 0x44 CCanFamily::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24aa78: CCanAccordXbs
const VirtualEntry vtable_24aa78[23] = {
    nullptr,   nullptr,
    entry_596, // 0x0 CCanAccordXbs::~CCanAccordXbs()
    entry_597, // 0x4 CCanAccordXbs::~CCanAccordXbs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_598, // 0x1c CCanAccordXbs::Start()
    entry_599, // 0x20 CCanAccordXbs::Stop()
    entry_600, // 0x24 CCanAccordXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_601, // 0x44 CCanAccordXbs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24aad8: CCanBlsuM3
const VirtualEntry vtable_24aad8[23] = {
    nullptr,   nullptr,
    entry_602, // 0x0 CCanBlsuM3::~CCanBlsuM3()
    entry_603, // 0x4 CCanBlsuM3::~CCanBlsuM3()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_604, // 0x1c CCanBlsuM3::Start()
    entry_605, // 0x20 CCanBlsuM3::Stop()
    entry_606, // 0x24 CCanBlsuM3::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_607, // 0x44 CCanBlsuM3::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ab38: CCanBaicEC180
const VirtualEntry vtable_24ab38[23] = {
    nullptr,   nullptr,
    entry_608, // 0x0 CCanBaicEC180::~CCanBaicEC180()
    entry_609, // 0x4 CCanBaicEC180::~CCanBaicEC180()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_610, // 0x1c CCanBaicEC180::Start()
    entry_611, // 0x20 CCanBaicEC180::Stop()
    entry_612, // 0x24 CCanBaicEC180::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_613, // 0x44 CCanBaicEC180::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ab98: CCanAlsvinV7
const VirtualEntry vtable_24ab98[23] = {
    nullptr,   nullptr,
    entry_614, // 0x0 CCanAlsvinV7::~CCanAlsvinV7()
    entry_615, // 0x4 CCanAlsvinV7::~CCanAlsvinV7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_616, // 0x1c CCanAlsvinV7::Start()
    entry_617, // 0x20 CCanAlsvinV7::Stop()
    entry_618, // 0x24 CCanAlsvinV7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_619, // 0x44 CCanAlsvinV7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24abf8: CCanAccordLowXbs
const VirtualEntry vtable_24abf8[23] = {
    nullptr,   nullptr,
    entry_620, // 0x0 CCanAccordLowXbs::~CCanAccordLowXbs()
    entry_621, // 0x4 CCanAccordLowXbs::~CCanAccordLowXbs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_622, // 0x1c CCanAccordLowXbs::Start()
    entry_623, // 0x20 CCanAccordLowXbs::Stop()
    entry_624, // 0x24 CCanAccordLowXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_625, // 0x44 CCanAccordLowXbs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ac58: CCanPeugeot
const VirtualEntry vtable_24ac58[23] = {
    nullptr,   nullptr,
    entry_626, // 0x0 CCanPeugeot::~CCanPeugeot()
    entry_627, // 0x4 CCanPeugeot::~CCanPeugeot()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_134, // 0x1c CCanTypeFD::Start()
    entry_628, // 0x20 CCanPeugeot::Stop()
    entry_629, // 0x24 CCanPeugeot::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_630, // 0x44 CCanPeugeot::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24acb8: CCanKrSeries
const VirtualEntry vtable_24acb8[23] = {
    nullptr,   nullptr,
    entry_631, // 0x0 CCanKrSeries::~CCanKrSeries()
    entry_632, // 0x4 CCanKrSeries::~CCanKrSeries()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_133, // 0x18 CCanTypeFD::Connect()
    entry_633, // 0x1c CCanKrSeries::Start()
    entry_634, // 0x20 CCanKrSeries::Stop()
    entry_635, // 0x24 CCanKrSeries::HandleCanCmd(unsigned char*)
    entry_137, // 0x28 CCanTypeFD::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_636, // 0x44 CCanKrSeries::SendSourceInfo()
    entry_139, // 0x48 CCanTypeFD::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ad18: CCanPg2x
const VirtualEntry vtable_24ad18[23] = {
    nullptr,   nullptr,
    entry_637, // 0x0 CCanPg2x::~CCanPg2x()
    entry_638, // 0x4 CCanPg2x::~CCanPg2x()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_639, // 0x1c CCanPg2x::Start()
    entry_640, // 0x20 CCanPg2x::Stop()
    entry_641, // 0x24 CCanPg2x::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_642, // 0x44 CCanPg2x::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24add8: CCanPg2xXp
const VirtualEntry vtable_24add8[23] = {
    nullptr,   nullptr,
    entry_643, // 0x0 CCanPg2xXp::~CCanPg2xXp()
    entry_644, // 0x4 CCanPg2xXp::~CCanPg2xXp()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_645, // 0x1c CCanPg2xXp::Start()
    entry_646, // 0x20 CCanPg2xXp::Stop()
    entry_647, // 0x24 CCanPg2xXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_642, // 0x44 CCanPg2x::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ad78: CCanPg2xRZ
const VirtualEntry vtable_24ad78[23] = {
    nullptr,   nullptr,
    entry_648, // 0x0 CCanPg2xRZ::~CCanPg2xRZ()
    entry_649, // 0x4 CCanPg2xRZ::~CCanPg2xRZ()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_650, // 0x1c CCanPg2xRZ::Start()
    entry_651, // 0x20 CCanPg2xRZ::Stop()
    entry_652, // 0x24 CCanPg2xRZ::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_642, // 0x44 CCanPg2x::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ae38: CCanCcWingle
const VirtualEntry vtable_24ae38[23] = {
    nullptr,   nullptr,
    entry_653, // 0x0 CCanCcWingle::~CCanCcWingle()
    entry_654, // 0x4 CCanCcWingle::~CCanCcWingle()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_655, // 0x1c CCanCcWingle::Start()
    entry_656, // 0x20 CCanCcWingle::Stop()
    entry_657, // 0x24 CCanCcWingle::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_658, // 0x44 CCanCcWingle::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ae98: CCanWwM20
const VirtualEntry vtable_24ae98[23] = {
    nullptr,   nullptr,
    entry_659, // 0x0 CCanWwM20::~CCanWwM20()
    entry_660, // 0x4 CCanWwM20::~CCanWwM20()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_661, // 0x1c CCanWwM20::Start()
    entry_662, // 0x20 CCanWwM20::Stop()
    entry_663, // 0x24 CCanWwM20::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_664, // 0x44 CCanWwM20::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24aef8: CCanTeanaOld
const VirtualEntry vtable_24aef8[23] = {
    nullptr,   nullptr,
    entry_665, // 0x0 CCanTeanaOld::~CCanTeanaOld()
    entry_666, // 0x4 CCanTeanaOld::~CCanTeanaOld()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_667, // 0x1c CCanTeanaOld::Start()
    entry_668, // 0x20 CCanTeanaOld::Stop()
    entry_669, // 0x24 CCanTeanaOld::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_670, // 0x44 CCanTeanaOld::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24af58: CCanSailDtT60
const VirtualEntry vtable_24af58[23] = {
    nullptr,   nullptr,
    entry_671, // 0x0 CCanSailDtT60::~CCanSailDtT60()
    entry_672, // 0x4 CCanSailDtT60::~CCanSailDtT60()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_673, // 0x1c CCanSailDtT60::Start()
    entry_674, // 0x20 CCanSailDtT60::Stop()
    entry_675, // 0x24 CCanSailDtT60::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_676, // 0x44 CCanSailDtT60::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24afb8: CCanJACRefineWc
const VirtualEntry vtable_24afb8[23] = {
    nullptr,   nullptr,
    entry_677, // 0x0 CCanJACRefineWc::~CCanJACRefineWc()
    entry_678, // 0x4 CCanJACRefineWc::~CCanJACRefineWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_679, // 0x1c CCanJACRefineWc::Start()
    entry_680, // 0x20 CCanJACRefineWc::Stop()
    entry_681, // 0x24 CCanJACRefineWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_682, // 0x44 CCanJACRefineWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b018: CCanMZD_CX5
const VirtualEntry vtable_24b018[23] = {
    nullptr,   nullptr,
    entry_683, // 0x0 CCanMZD_CX5::~CCanMZD_CX5()
    entry_684, // 0x4 CCanMZD_CX5::~CCanMZD_CX5()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_685, // 0x1c CCanMZD_CX5::Start()
    entry_686, // 0x20 CCanMZD_CX5::Stop()
    entry_687, // 0x24 CCanMZD_CX5::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_688, // 0x44 CCanMZD_CX5::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b078: CCanToyotaSpy
const VirtualEntry vtable_24b078[23] = {
    nullptr,   nullptr,
    entry_689, // 0x0 CCanToyotaSpy::~CCanToyotaSpy()
    entry_690, // 0x4 CCanToyotaSpy::~CCanToyotaSpy()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_691, // 0xc CCanToyotaSpy::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_692, // 0x1c CCanToyotaSpy::Start()
    entry_693, // 0x20 CCanToyotaSpy::Stop()
    entry_694, // 0x24 CCanToyotaSpy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_695, // 0x44 CCanToyotaSpy::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b0d8: CCanChrOthXbs
const VirtualEntry vtable_24b0d8[28] = {
    nullptr,   nullptr,
    entry_696, // 0x0 CCanChrOthXbs::~CCanChrOthXbs()
    entry_697, // 0x4 CCanChrOthXbs::~CCanChrOthXbs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_698, // 0x1c CCanChrOthXbs::Start()
    entry_699, // 0x20 CCanChrOthXbs::Stop()
    entry_700, // 0x24 CCanChrOthXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_701, // 0x44 CCanChrOthXbs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
    entry_702, // 0x54 CCanChrOthXbs::ACCtrl(unsigned char, unsigned char)
    entry_703, // 0x58 CCanChrOthXbs::Query(unsigned char, unsigned char, unsigned char, unsigned char)
    entry_704, // 0x5c CCanChrOthXbs::CarSet(unsigned char, unsigned char)
    entry_705, // 0x60 CCanChrOthXbs::CDCtrl(unsigned char, unsigned char, unsigned char)
    entry_706, // 0x64 CCanChrOthXbs::AmpCtrl(unsigned char, unsigned char)
};
// 0x24b148: CCanLexusIs250
const VirtualEntry vtable_24b148[23] = {
    nullptr,   nullptr,
    entry_707, // 0x0 CCanLexusIs250::~CCanLexusIs250()
    entry_708, // 0x4 CCanLexusIs250::~CCanLexusIs250()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_709, // 0x1c CCanLexusIs250::Start()
    entry_710, // 0x20 CCanLexusIs250::Stop()
    entry_711, // 0x24 CCanLexusIs250::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_712, // 0x44 CCanLexusIs250::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b1a8: CCanAccord8
const VirtualEntry vtable_24b1a8[23] = {
    nullptr,   nullptr,
    entry_713, // 0x0 CCanAccord8::~CCanAccord8()
    entry_714, // 0x4 CCanAccord8::~CCanAccord8()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_715, // 0x1c CCanAccord8::Start()
    entry_716, // 0x20 CCanAccord8::Stop()
    entry_717, // 0x24 CCanAccord8::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_718, // 0x44 CCanAccord8::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b208: CCanRenaul
const VirtualEntry vtable_24b208[23] = {
    nullptr,   nullptr,
    entry_719, // 0x0 CCanRenaul::~CCanRenaul()
    entry_720, // 0x4 CCanRenaul::~CCanRenaul()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_721, // 0x1c CCanRenaul::Start()
    entry_722, // 0x20 CCanRenaul::Stop()
    entry_723, // 0x24 CCanRenaul::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_724, // 0x44 CCanRenaul::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b268: CCanCadillacWithCD
const VirtualEntry vtable_24b268[23] = {
    nullptr,   nullptr,
    entry_725, // 0x0 CCanCadillacWithCD::~CCanCadillacWithCD()
    entry_726, // 0x4 CCanCadillacWithCD::~CCanCadillacWithCD()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_727, // 0x1c CCanCadillacWithCD::Start()
    entry_728, // 0x20 CCanCadillacWithCD::Stop()
    entry_729, // 0x24 CCanCadillacWithCD::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_730, // 0x44 CCanCadillacWithCD::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b2c8: CCanObd
const VirtualEntry vtable_24b2c8[23] = {
    nullptr,   nullptr,
    entry_731, // 0x0 CCanObd::~CCanObd()
    entry_732, // 0x4 CCanObd::~CCanObd()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_733, // 0x1c CCanObd::Start()
    entry_734, // 0x20 CCanObd::Stop()
    entry_735, // 0x24 CCanObd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_736, // 0x44 CCanObd::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b328: CCanVenuciaD60
const VirtualEntry vtable_24b328[23] = {
    nullptr,   nullptr,
    entry_737, // 0x0 CCanVenuciaD60::~CCanVenuciaD60()
    entry_738, // 0x4 CCanVenuciaD60::~CCanVenuciaD60()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_739, // 0x1c CCanVenuciaD60::Start()
    entry_740, // 0x20 CCanVenuciaD60::Stop()
    entry_741, // 0x24 CCanVenuciaD60::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_742, // 0x44 CCanVenuciaD60::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b388: CCanGolfBaseXp
const VirtualEntry vtable_24b388[23] = {
    nullptr,   nullptr,
    entry_743, // 0x0 CCanGolfBaseXp::~CCanGolfBaseXp()
    entry_744, // 0x4 CCanGolfBaseXp::~CCanGolfBaseXp()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_745, // 0x1c CCanGolfBaseXp::Start()
    entry_746, // 0x20 CCanGolfBaseXp::Stop()
    entry_747, // 0x24 CCanGolfBaseXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_748, // 0x44 CCanGolfBaseXp::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b3e8: CCanGeelyGC7
const VirtualEntry vtable_24b3e8[23] = {
    nullptr,   nullptr,
    entry_749, // 0x0 CCanGeelyGC7::~CCanGeelyGC7()
    entry_750, // 0x4 CCanGeelyGC7::~CCanGeelyGC7()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_751, // 0x1c CCanGeelyGC7::Start()
    entry_752, // 0x20 CCanGeelyGC7::Stop()
    entry_753, // 0x24 CCanGeelyGC7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_754, // 0x44 CCanGeelyGC7::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b448: CCanMZD6_Xbs
const VirtualEntry vtable_24b448[23] = {
    nullptr,   nullptr,
    entry_755, // 0x0 CCanMZD6_Xbs::~CCanMZD6_Xbs()
    entry_756, // 0x4 CCanMZD6_Xbs::~CCanMZD6_Xbs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_757, // 0x1c CCanMZD6_Xbs::Start()
    entry_758, // 0x20 CCanMZD6_Xbs::Stop()
    entry_759, // 0x24 CCanMZD6_Xbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_760, // 0x44 CCanMZD6_Xbs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b4a8: CCanGMC
const VirtualEntry vtable_24b4a8[23] = {
    nullptr,   nullptr,
    entry_761, // 0x0 CCanGMC::~CCanGMC()
    entry_762, // 0x4 CCanGMC::~CCanGMC()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_763, // 0x1c CCanGMC::Start()
    entry_764, // 0x20 CCanGMC::Stop()
    entry_765, // 0x24 CCanGMC::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_766, // 0x44 CCanGMC::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b508: CCanSailDtT60Rzc
const VirtualEntry vtable_24b508[23] = {
    nullptr,   nullptr,
    entry_767, // 0x0 CCanSailDtT60Rzc::~CCanSailDtT60Rzc()
    entry_768, // 0x4 CCanSailDtT60Rzc::~CCanSailDtT60Rzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_769, // 0x1c CCanSailDtT60Rzc::Start()
    entry_770, // 0x20 CCanSailDtT60Rzc::Stop()
    entry_771, // 0x24 CCanSailDtT60Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_772, // 0x44 CCanSailDtT60Rzc::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b568: CCanTypeFD2
const VirtualEntry vtable_24b568[23] = {
    nullptr,   nullptr,
    entry_773, // 0x0 CCanTypeFD2::~CCanTypeFD2()
    entry_774, // 0x4 CCanTypeFD2::~CCanTypeFD2()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_775, // 0x18 CCanTypeFD2::Connect()
    entry_776, // 0x1c CCanTypeFD2::Start()
    entry_777, // 0x20 CCanTypeFD2::Stop()
    entry_778, // 0x24 CCanTypeFD2::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_780, // 0x44 CCanTypeFD2::SendSourceInfo()
    entry_781, // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b5c8: CCanPSARzc
const VirtualEntry vtable_24b5c8[23] = {
    nullptr,   nullptr,
    entry_782, // 0x0 CCanPSARzc::~CCanPSARzc()
    entry_783, // 0x4 CCanPSARzc::~CCanPSARzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_775, // 0x18 CCanTypeFD2::Connect()
    entry_784, // 0x1c CCanPSARzc::Start()
    entry_785, // 0x20 CCanPSARzc::Stop()
    entry_786, // 0x24 CCanPSARzc::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_787, // 0x44 CCanPSARzc::SendSourceInfo()
    entry_781, // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b628: CCanToyotaRzc
const VirtualEntry vtable_24b628[23] = {
    nullptr,   nullptr,
    entry_788, // 0x0 CCanToyotaRzc::~CCanToyotaRzc()
    entry_789, // 0x4 CCanToyotaRzc::~CCanToyotaRzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_790, // 0x1c CCanToyotaRzc::Start()
    entry_791, // 0x20 CCanToyotaRzc::Stop()
    entry_792, // 0x24 CCanToyotaRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_793, // 0x44 CCanToyotaRzc::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b688: CCanTouaregWc
const VirtualEntry vtable_24b688[23] = {
    nullptr,   nullptr,
    entry_794, // 0x0 CCanTouaregWc::~CCanTouaregWc()
    entry_795, // 0x4 CCanTouaregWc::~CCanTouaregWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_796, // 0x1c CCanTouaregWc::Start()
    entry_797, // 0x20 CCanTouaregWc::Stop()
    entry_798, // 0x24 CCanTouaregWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_799, // 0x44 CCanTouaregWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b6e8: CCanQorosDj
const VirtualEntry vtable_24b6e8[23] = {
    nullptr,   nullptr,
    entry_800, // 0x0 CCanQorosDj::~CCanQorosDj()
    entry_801, // 0x4 CCanQorosDj::~CCanQorosDj()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_802, // 0x1c CCanQorosDj::Start()
    entry_803, // 0x20 CCanQorosDj::Stop()
    entry_804, // 0x24 CCanQorosDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_805, // 0x44 CCanQorosDj::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b748: CCanAlsvinV7Wc
const VirtualEntry vtable_24b748[23] = {
    nullptr,   nullptr,
    entry_806, // 0x0 CCanAlsvinV7Wc::~CCanAlsvinV7Wc()
    entry_807, // 0x4 CCanAlsvinV7Wc::~CCanAlsvinV7Wc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_808, // 0x1c CCanAlsvinV7Wc::Start()
    entry_809, // 0x20 CCanAlsvinV7Wc::Stop()
    entry_810, // 0x24 CCanAlsvinV7Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_811, // 0x44 CCanAlsvinV7Wc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b7a8: CCanQorosBnr
const VirtualEntry vtable_24b7a8[23] = {
    nullptr,   nullptr,
    entry_812, // 0x0 CCanQorosBnr::~CCanQorosBnr()
    entry_813, // 0x4 CCanQorosBnr::~CCanQorosBnr()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_814, // 0x1c CCanQorosBnr::Start()
    entry_815, // 0x20 CCanQorosBnr::Stop()
    entry_816, // 0x24 CCanQorosBnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_817, // 0x44 CCanQorosBnr::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b808: CCanRenaulKoleos
const VirtualEntry vtable_24b808[23] = {
    nullptr,   nullptr,
    entry_818, // 0x0 CCanRenaulKoleos::~CCanRenaulKoleos()
    entry_819, // 0x4 CCanRenaulKoleos::~CCanRenaulKoleos()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_820, // 0x1c CCanRenaulKoleos::Start()
    entry_821, // 0x20 CCanRenaulKoleos::Stop()
    entry_822, // 0x24 CCanRenaulKoleos::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_823, // 0x44 CCanRenaulKoleos::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b868: CCanHanT_OD
const VirtualEntry vtable_24b868[23] = {
    nullptr,   nullptr,
    entry_824, // 0x0 CCanHanT_OD::~CCanHanT_OD()
    entry_825, // 0x4 CCanHanT_OD::~CCanHanT_OD()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_826, // 0x1c CCanHanT_OD::Start()
    entry_827, // 0x20 CCanHanT_OD::Stop()
    entry_828, // 0x24 CCanHanT_OD::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_829, // 0x44 CCanHanT_OD::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b8c8: CCanBenzHz
const VirtualEntry vtable_24b8c8[23] = {
    nullptr,   nullptr,
    entry_830, // 0x0 CCanBenzHz::~CCanBenzHz()
    entry_831, // 0x4 CCanBenzHz::~CCanBenzHz()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_832, // 0x1c CCanBenzHz::Start()
    entry_833, // 0x20 CCanBenzHz::Stop()
    entry_834, // 0x24 CCanBenzHz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_835, // 0x44 CCanBenzHz::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b928: CCanSailDtG10
const VirtualEntry vtable_24b928[23] = {
    nullptr,   nullptr,
    entry_836, // 0x0 CCanSailDtG10::~CCanSailDtG10()
    entry_837, // 0x4 CCanSailDtG10::~CCanSailDtG10()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_838, // 0x1c CCanSailDtG10::Start()
    entry_839, // 0x20 CCanSailDtG10::Stop()
    entry_840, // 0x24 CCanSailDtG10::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_841, // 0x44 CCanSailDtG10::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b988: CCanType2D
const VirtualEntry vtable_24b988[23] = {
    nullptr,   nullptr,
    entry_842, // 0x0 CCanType2D::~CCanType2D()
    entry_843, // 0x4 CCanType2D::~CCanType2D()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_844, // 0x18 CCanType2D::Connect()
    entry_845, // 0x1c CCanType2D::Start()
    entry_846, // 0x20 CCanType2D::Stop()
    entry_847, // 0x24 CCanType2D::HandleCanCmd(unsigned char*)
    entry_848, // 0x28 CCanType2D::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_849, // 0x44 CCanType2D::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24b9e8: CCanBmwWithCD
const VirtualEntry vtable_24b9e8[23] = {
    nullptr,   nullptr,
    entry_850, // 0x0 CCanBmwWithCD::~CCanBmwWithCD()
    entry_851, // 0x4 CCanBmwWithCD::~CCanBmwWithCD()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_844, // 0x18 CCanType2D::Connect()
    entry_852, // 0x1c CCanBmwWithCD::Start()
    entry_853, // 0x20 CCanBmwWithCD::Stop()
    entry_854, // 0x24 CCanBmwWithCD::HandleCanCmd(unsigned char*)
    entry_848, // 0x28 CCanType2D::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_855, // 0x44 CCanBmwWithCD::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ba48: CCanTypeWcAA55
const VirtualEntry vtable_24ba48[23] = {
    nullptr,   nullptr,
    entry_856, // 0x0 CCanTypeWcAA55::~CCanTypeWcAA55()
    entry_857, // 0x4 CCanTypeWcAA55::~CCanTypeWcAA55()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_858, // 0x18 CCanTypeWcAA55::Connect()
    entry_859, // 0x1c CCanTypeWcAA55::Start()
    entry_860, // 0x20 CCanTypeWcAA55::Stop()
    entry_861, // 0x24 CCanTypeWcAA55::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_863, // 0x44 CCanTypeWcAA55::SendSourceInfo()
    entry_864, // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24baa8: CCanMondeoChiaxWc
const VirtualEntry vtable_24baa8[23] = {
    nullptr,   nullptr,
    entry_865, // 0x0 CCanMondeoChiaxWc::~CCanMondeoChiaxWc()
    entry_866, // 0x4 CCanMondeoChiaxWc::~CCanMondeoChiaxWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_858, // 0x18 CCanTypeWcAA55::Connect()
    entry_867, // 0x1c CCanMondeoChiaxWc::Start()
    entry_868, // 0x20 CCanMondeoChiaxWc::Stop()
    entry_869, // 0x24 CCanMondeoChiaxWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_870, // 0x44 CCanMondeoChiaxWc::SendSourceInfo()
    entry_864, // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bb08: CCanBC_ZMYT
const VirtualEntry vtable_24bb08[23] = {
    nullptr,   nullptr,
    entry_871, // 0x0 CCanBC_ZMYT::~CCanBC_ZMYT()
    entry_872, // 0x4 CCanBC_ZMYT::~CCanBC_ZMYT()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_873, // 0x1c CCanBC_ZMYT::Start()
    entry_874, // 0x20 CCanBC_ZMYT::Stop()
    entry_875, // 0x24 CCanBC_ZMYT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_876, // 0x44 CCanBC_ZMYT::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bb68: CCanHyundaiXbs
const VirtualEntry vtable_24bb68[23] = {
    nullptr,   nullptr,
    entry_877, // 0x0 CCanHyundaiXbs::~CCanHyundaiXbs()
    entry_878, // 0x4 CCanHyundaiXbs::~CCanHyundaiXbs()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_879, // 0x1c CCanHyundaiXbs::Start()
    entry_880, // 0x20 CCanHyundaiXbs::Stop()
    entry_881, // 0x24 CCanHyundaiXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_882, // 0x44 CCanHyundaiXbs::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bbc8: CCanGolfWc
const VirtualEntry vtable_24bbc8[23] = {
    nullptr,   nullptr,
    entry_883, // 0x0 CCanGolfWc::~CCanGolfWc()
    entry_884, // 0x4 CCanGolfWc::~CCanGolfWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_885, // 0x1c CCanGolfWc::Start()
    entry_886, // 0x20 CCanGolfWc::Stop()
    entry_887, // 0x24 CCanGolfWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_888, // 0x44 CCanGolfWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bc28: CCanVwWc
const VirtualEntry vtable_24bc28[23] = {
    nullptr,   nullptr,
    entry_889, // 0x0 CCanVwWc::~CCanVwWc()
    entry_890, // 0x4 CCanVwWc::~CCanVwWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_858, // 0x18 CCanTypeWcAA55::Connect()
    entry_891, // 0x1c CCanVwWc::Start()
    entry_892, // 0x20 CCanVwWc::Stop()
    entry_893, // 0x24 CCanVwWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_894, // 0x44 CCanVwWc::SendSourceInfo()
    entry_864, // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bc88: CCanToyotaWc
const VirtualEntry vtable_24bc88[23] = {
    nullptr,   nullptr,
    entry_895, // 0x0 CCanToyotaWc::~CCanToyotaWc()
    entry_896, // 0x4 CCanToyotaWc::~CCanToyotaWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_897, // 0x1c CCanToyotaWc::Start()
    entry_898, // 0x20 CCanToyotaWc::Stop()
    entry_899, // 0x24 CCanToyotaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_900, // 0x44 CCanToyotaWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bce8: CCanTypeFDFC
const VirtualEntry vtable_24bce8[23] = {
    nullptr,   nullptr,
    entry_901, // 0x0 CCanTypeFDFC::~CCanTypeFDFC()
    entry_902, // 0x4 CCanTypeFDFC::~CCanTypeFDFC()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_903, // 0x18 CCanTypeFDFC::Connect()
    entry_904, // 0x1c CCanTypeFDFC::Start()
    entry_905, // 0x20 CCanTypeFDFC::Stop()
    entry_906, // 0x24 CCanTypeFDFC::HandleCanCmd(unsigned char*)
    entry_907, // 0x28 CCanTypeFDFC::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_908, // 0x44 CCanTypeFDFC::SendSourceInfo()
    entry_909, // 0x48 CCanTypeFDFC::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bd48: CCanSciRzc
const VirtualEntry vtable_24bd48[23] = {
    nullptr,   nullptr,
    entry_910, // 0x0 CCanSciRzc::~CCanSciRzc()
    entry_911, // 0x4 CCanSciRzc::~CCanSciRzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_903, // 0x18 CCanTypeFDFC::Connect()
    entry_912, // 0x1c CCanSciRzc::Start()
    entry_913, // 0x20 CCanSciRzc::Stop()
    entry_914, // 0x24 CCanSciRzc::HandleCanCmd(unsigned char*)
    entry_907, // 0x28 CCanTypeFDFC::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_915, // 0x44 CCanSciRzc::SendSourceInfo()
    entry_909, // 0x48 CCanTypeFDFC::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bda8: CCanFordRzc
const VirtualEntry vtable_24bda8[23] = {
    nullptr,   nullptr,
    entry_916, // 0x0 CCanFordRzc::~CCanFordRzc()
    entry_917, // 0x4 CCanFordRzc::~CCanFordRzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_918, // 0x1c CCanFordRzc::Start()
    entry_919, // 0x20 CCanFordRzc::Stop()
    entry_920, // 0x24 CCanFordRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_921, // 0x44 CCanFordRzc::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24be08: CCanLandWindRzc
const VirtualEntry vtable_24be08[23] = {
    nullptr,   nullptr,
    entry_922, // 0x0 CCanLandWindRzc::~CCanLandWindRzc()
    entry_923, // 0x4 CCanLandWindRzc::~CCanLandWindRzc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_924, // 0x1c CCanLandWindRzc::Start()
    entry_925, // 0x20 CCanLandWindRzc::Stop()
    entry_926, // 0x24 CCanLandWindRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_927, // 0x44 CCanLandWindRzc::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24be68: CCanPsaWc
const VirtualEntry vtable_24be68[23] = {
    nullptr,   nullptr,
    entry_928, // 0x0 CCanPsaWc::~CCanPsaWc()
    entry_929, // 0x4 CCanPsaWc::~CCanPsaWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_930, // 0x1c CCanPsaWc::Start()
    entry_931, // 0x20 CCanPsaWc::Stop()
    entry_932, // 0x24 CCanPsaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_933, // 0x44 CCanPsaWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bec8: CCanNissanWc
const VirtualEntry vtable_24bec8[23] = {
    nullptr,   nullptr,
    entry_934, // 0x0 CCanNissanWc::~CCanNissanWc()
    entry_935, // 0x4 CCanNissanWc::~CCanNissanWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_858, // 0x18 CCanTypeWcAA55::Connect()
    entry_936, // 0x1c CCanNissanWc::Start()
    entry_937, // 0x20 CCanNissanWc::Stop()
    entry_938, // 0x24 CCanNissanWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_939, // 0x44 CCanNissanWc::SendSourceInfo()
    entry_864, // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bf28: CCanJACRefineOd
const VirtualEntry vtable_24bf28[23] = {
    nullptr,   nullptr,
    entry_940, // 0x0 CCanJACRefineOd::~CCanJACRefineOd()
    entry_941, // 0x4 CCanJACRefineOd::~CCanJACRefineOd()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_942, // 0x1c CCanJACRefineOd::Start()
    entry_943, // 0x20 CCanJACRefineOd::Stop()
    entry_944, // 0x24 CCanJACRefineOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_945, // 0x44 CCanJACRefineOd::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bf88: CCanGmWc
const VirtualEntry vtable_24bf88[23] = {
    nullptr,   nullptr,
    entry_946, // 0x0 CCanGmWc::~CCanGmWc()
    entry_947, // 0x4 CCanGmWc::~CCanGmWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_948, // 0x1c CCanGmWc::Start()
    entry_949, // 0x20 CCanGmWc::Stop()
    entry_950, // 0x24 CCanGmWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_951, // 0x44 CCanGmWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24bfe8: CCanAudi_ZMYT
const VirtualEntry vtable_24bfe8[23] = {
    nullptr,   nullptr,
    entry_952, // 0x0 CCanAudi_ZMYT::~CCanAudi_ZMYT()
    entry_953, // 0x4 CCanAudi_ZMYT::~CCanAudi_ZMYT()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_954, // 0x1c CCanAudi_ZMYT::Start()
    entry_955, // 0x20 CCanAudi_ZMYT::Stop()
    entry_956, // 0x24 CCanAudi_ZMYT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_957, // 0x44 CCanAudi_ZMYT::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c048: CCanHyundaiWc
const VirtualEntry vtable_24c048[23] = {
    nullptr,   nullptr,
    entry_958, // 0x0 CCanHyundaiWc::~CCanHyundaiWc()
    entry_959, // 0x4 CCanHyundaiWc::~CCanHyundaiWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_960, // 0x1c CCanHyundaiWc::Start()
    entry_961, // 0x20 CCanHyundaiWc::Stop()
    entry_962, // 0x24 CCanHyundaiWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_963, // 0x44 CCanHyundaiWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c0a8: CCanCCWc
const VirtualEntry vtable_24c0a8[23] = {
    nullptr,   nullptr,
    entry_964, // 0x0 CCanCCWc::~CCanCCWc()
    entry_965, // 0x4 CCanCCWc::~CCanCCWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_966, // 0x1c CCanCCWc::Start()
    entry_967, // 0x20 CCanCCWc::Stop()
    entry_968, // 0x24 CCanCCWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_969, // 0x44 CCanCCWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c108: CCanDffgS560
const VirtualEntry vtable_24c108[23] = {
    nullptr,   nullptr,
    entry_970, // 0x0 CCanDffgS560::~CCanDffgS560()
    entry_971, // 0x4 CCanDffgS560::~CCanDffgS560()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_6,   // 0x18 CCan::Connect()
    entry_972, // 0x1c CCanDffgS560::Start()
    entry_973, // 0x20 CCanDffgS560::Stop()
    entry_974, // 0x24 CCanDffgS560::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_975, // 0x44 CCanDffgS560::SendSourceInfo()
    entry_18,  // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c168: CCanHondaWc
const VirtualEntry vtable_24c168[23] = {
    nullptr,   nullptr,
    entry_976, // 0x0 CCanHondaWc::~CCanHondaWc()
    entry_977, // 0x4 CCanHondaWc::~CCanHondaWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_978, // 0x1c CCanHondaWc::Start()
    entry_979, // 0x20 CCanHondaWc::Stop()
    entry_980, // 0x24 CCanHondaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_981, // 0x44 CCanHondaWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c1c8: CCanFordWc
const VirtualEntry vtable_24c1c8[23] = {
    nullptr,   nullptr,
    entry_982, // 0x0 CCanFordWc::~CCanFordWc()
    entry_983, // 0x4 CCanFordWc::~CCanFordWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_984, // 0x1c CCanFordWc::Start()
    entry_985, // 0x20 CCanFordWc::Stop()
    entry_986, // 0x24 CCanFordWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_987, // 0x44 CCanFordWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c228: CCanBJ20Wc
const VirtualEntry vtable_24c228[23] = {
    nullptr,   nullptr,
    entry_988, // 0x0 CCanBJ20Wc::~CCanBJ20Wc()
    entry_989, // 0x4 CCanBJ20Wc::~CCanBJ20Wc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_990, // 0x1c CCanBJ20Wc::Start()
    entry_991, // 0x20 CCanBJ20Wc::Stop()
    entry_992, // 0x24 CCanBJ20Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_993, // 0x44 CCanBJ20Wc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c288: CCanDFWc
const VirtualEntry vtable_24c288[23] = {
    nullptr,   nullptr,
    entry_994, // 0x0 CCanDFWc::~CCanDFWc()
    entry_995, // 0x4 CCanDFWc::~CCanDFWc()
    entry_2,   // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,  // 0xc CCan::QuerySpeed()
    entry_4,   // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,   // 0x14 CCan::PreHandleCanCmd()
    entry_423, // 0x18 CCanType5AA5::Connect()
    entry_996, // 0x1c CCanDFWc::Start()
    entry_997, // 0x20 CCanDFWc::Stop()
    entry_998, // 0x24 CCanDFWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_999, // 0x44 CCanDFWc::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c2e8: CCanChanACs75Wc
const VirtualEntry vtable_24c2e8[23] = {
    nullptr,    nullptr,
    entry_1000, // 0x0 CCanChanACs75Wc::~CCanChanACs75Wc()
    entry_1001, // 0x4 CCanChanACs75Wc::~CCanChanACs75Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1002, // 0x1c CCanChanACs75Wc::Start()
    entry_1003, // 0x20 CCanChanACs75Wc::Stop()
    entry_1004, // 0x24 CCanChanACs75Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1005, // 0x44 CCanChanACs75Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c348: CCanTrumpchiWc
const VirtualEntry vtable_24c348[23] = {
    nullptr,    nullptr,
    entry_1006, // 0x0 CCanTrumpchiWc::~CCanTrumpchiWc()
    entry_1007, // 0x4 CCanTrumpchiWc::~CCanTrumpchiWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1008, // 0x1c CCanTrumpchiWc::Start()
    entry_1009, // 0x20 CCanTrumpchiWc::Stop()
    entry_1010, // 0x24 CCanTrumpchiWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1011, // 0x44 CCanTrumpchiWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c3a8: CCanChryslerWc
const VirtualEntry vtable_24c3a8[23] = {
    nullptr,    nullptr,
    entry_1012, // 0x0 CCanChryslerWc::~CCanChryslerWc()
    entry_1013, // 0x4 CCanChryslerWc::~CCanChryslerWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1014, // 0x1c CCanChryslerWc::Start()
    entry_1015, // 0x20 CCanChryslerWc::Stop()
    entry_1016, // 0x24 CCanChryslerWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1017, // 0x44 CCanChryslerWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c408: CCanBmwX1Wc
const VirtualEntry vtable_24c408[23] = {
    nullptr,    nullptr,
    entry_1018, // 0x0 CCanBmwX1Wc::~CCanBmwX1Wc()
    entry_1019, // 0x4 CCanBmwX1Wc::~CCanBmwX1Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1020, // 0x1c CCanBmwX1Wc::Start()
    entry_1021, // 0x20 CCanBmwX1Wc::Stop()
    entry_1022, // 0x24 CCanBmwX1Wc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1023, // 0x44 CCanBmwX1Wc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c468: CCanMzdWc
const VirtualEntry vtable_24c468[23] = {
    nullptr,    nullptr,
    entry_1024, // 0x0 CCanMzdWc::~CCanMzdWc()
    entry_1025, // 0x4 CCanMzdWc::~CCanMzdWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1026, // 0x1c CCanMzdWc::Start()
    entry_1027, // 0x20 CCanMzdWc::Stop()
    entry_1028, // 0x24 CCanMzdWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1029, // 0x44 CCanMzdWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c4c8: CCanBenzWc
const VirtualEntry vtable_24c4c8[23] = {
    nullptr,    nullptr,
    entry_1030, // 0x0 CCanBenzWc::~CCanBenzWc()
    entry_1031, // 0x4 CCanBenzWc::~CCanBenzWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1032, // 0x1c CCanBenzWc::Start()
    entry_1033, // 0x20 CCanBenzWc::Stop()
    entry_1034, // 0x24 CCanBenzWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1035, // 0x44 CCanBenzWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c528: CCanVenuciaWc
const VirtualEntry vtable_24c528[23] = {
    nullptr,    nullptr,
    entry_1036, // 0x0 CCanVenuciaWc::~CCanVenuciaWc()
    entry_1037, // 0x4 CCanVenuciaWc::~CCanVenuciaWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1038, // 0x1c CCanVenuciaWc::Start()
    entry_1039, // 0x20 CCanVenuciaWc::Stop()
    entry_1040, // 0x24 CCanVenuciaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1041, // 0x44 CCanVenuciaWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c588: CCanDtV80
const VirtualEntry vtable_24c588[23] = {
    nullptr,    nullptr,
    entry_1042, // 0x0 CCanDtV80::~CCanDtV80()
    entry_1043, // 0x4 CCanDtV80::~CCanDtV80()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1044, // 0x1c CCanDtV80::Start()
    entry_1045, // 0x20 CCanDtV80::Stop()
    entry_1046, // 0x24 CCanDtV80::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1047, // 0x44 CCanDtV80::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c5e8: CCanCrownWc
const VirtualEntry vtable_24c5e8[23] = {
    nullptr,    nullptr,
    entry_1048, // 0x0 CCanCrownWc::~CCanCrownWc()
    entry_1049, // 0x4 CCanCrownWc::~CCanCrownWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1050, // 0x1c CCanCrownWc::Start()
    entry_1051, // 0x20 CCanCrownWc::Stop()
    entry_1052, // 0x24 CCanCrownWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1053, // 0x44 CCanCrownWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c648: CCanJeepWc
const VirtualEntry vtable_24c648[23] = {
    nullptr,    nullptr,
    entry_1054, // 0x0 CCanJeepWc::~CCanJeepWc()
    entry_1055, // 0x4 CCanJeepWc::~CCanJeepWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1056, // 0x1c CCanJeepWc::Start()
    entry_1057, // 0x20 CCanJeepWc::Stop()
    entry_1058, // 0x24 CCanJeepWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1059, // 0x44 CCanJeepWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c6a8: CCanElysionWc
const VirtualEntry vtable_24c6a8[23] = {
    nullptr,    nullptr,
    entry_1060, // 0x0 CCanElysionWc::~CCanElysionWc()
    entry_1061, // 0x4 CCanElysionWc::~CCanElysionWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1062, // 0x1c CCanElysionWc::Start()
    entry_1063, // 0x20 CCanElysionWc::Stop()
    entry_1064, // 0x24 CCanElysionWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1065, // 0x44 CCanElysionWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c708: CCanHondaOldSysWc
const VirtualEntry vtable_24c708[23] = {
    nullptr,    nullptr,
    entry_1066, // 0x0 CCanHondaOldSysWc::~CCanHondaOldSysWc()
    entry_1067, // 0x4 CCanHondaOldSysWc::~CCanHondaOldSysWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1068, // 0x1c CCanHondaOldSysWc::Start()
    entry_1069, // 0x20 CCanHondaOldSysWc::Stop()
    entry_1070, // 0x24 CCanHondaOldSysWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1071, // 0x44 CCanHondaOldSysWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c768: CCanCcH6Wc
const VirtualEntry vtable_24c768[23] = {
    nullptr,    nullptr,
    entry_1072, // 0x0 CCanCcH6Wc::~CCanCcH6Wc()
    entry_1073, // 0x4 CCanCcH6Wc::~CCanCcH6Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1074, // 0x1c CCanCcH6Wc::Start()
    entry_1075, // 0x20 CCanCcH6Wc::Stop()
    entry_1076, // 0x24 CCanCcH6Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1077, // 0x44 CCanCcH6Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c7c8: CCanChryslerCompassWc
const VirtualEntry vtable_24c7c8[23] = {
    nullptr,    nullptr,
    entry_1078, // 0x0 CCanChryslerCompassWc::~CCanChryslerCompassWc()
    entry_1079, // 0x4 CCanChryslerCompassWc::~CCanChryslerCompassWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1080, // 0x1c CCanChryslerCompassWc::Start()
    entry_1081, // 0x20 CCanChryslerCompassWc::Stop()
    entry_1082, // 0x24 CCanChryslerCompassWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1083, // 0x44 CCanChryslerCompassWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c828: CCanCcH2Wc
const VirtualEntry vtable_24c828[23] = {
    nullptr,    nullptr,
    entry_1084, // 0x0 CCanCcH2Wc::~CCanCcH2Wc()
    entry_1085, // 0x4 CCanCcH2Wc::~CCanCcH2Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1086, // 0x1c CCanCcH2Wc::Start()
    entry_1087, // 0x20 CCanCcH2Wc::Stop()
    entry_1088, // 0x24 CCanCcH2Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1089, // 0x44 CCanCcH2Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c888: CCanVolvoLz
const VirtualEntry vtable_24c888[23] = {
    nullptr,    nullptr,
    entry_1090, // 0x0 CCanVolvoLz::~CCanVolvoLz()
    entry_1091, // 0x4 CCanVolvoLz::~CCanVolvoLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1092, // 0x1c CCanVolvoLz::Start()
    entry_1093, // 0x20 CCanVolvoLz::Stop()
    entry_1094, // 0x24 CCanVolvoLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1095, // 0x44 CCanVolvoLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c8e8: CCanBMW_ZMYT
const VirtualEntry vtable_24c8e8[23] = {
    nullptr,    nullptr,
    entry_1096, // 0x0 CCanBMW_ZMYT::~CCanBMW_ZMYT()
    entry_1097, // 0x4 CCanBMW_ZMYT::~CCanBMW_ZMYT()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1098, // 0x1c CCanBMW_ZMYT::Start()
    entry_1099, // 0x20 CCanBMW_ZMYT::Stop()
    entry_1100, // 0x24 CCanBMW_ZMYT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1101, // 0x44 CCanBMW_ZMYT::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c948: CCanSailRwMgWc
const VirtualEntry vtable_24c948[23] = {
    nullptr,    nullptr,
    entry_1102, // 0x0 CCanSailRwMgWc::~CCanSailRwMgWc()
    entry_1103, // 0x4 CCanSailRwMgWc::~CCanSailRwMgWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1104, // 0x1c CCanSailRwMgWc::Start()
    entry_1105, // 0x20 CCanSailRwMgWc::Stop()
    entry_1106, // 0x24 CCanSailRwMgWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1107, // 0x44 CCanSailRwMgWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24c9a8: CCanB50OldWc
const VirtualEntry vtable_24c9a8[23] = {
    nullptr,    nullptr,
    entry_1108, // 0x0 CCanB50OldWc::~CCanB50OldWc()
    entry_1109, // 0x4 CCanB50OldWc::~CCanB50OldWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1110, // 0x1c CCanB50OldWc::Start()
    entry_1111, // 0x20 CCanB50OldWc::Stop()
    entry_1112, // 0x24 CCanB50OldWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1113, // 0x44 CCanB50OldWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ca08: CCanBydWc
const VirtualEntry vtable_24ca08[23] = {
    nullptr,    nullptr,
    entry_1114, // 0x0 CCanBydWc::~CCanBydWc()
    entry_1115, // 0x4 CCanBydWc::~CCanBydWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1116, // 0x1c CCanBydWc::Start()
    entry_1117, // 0x20 CCanBydWc::Stop()
    entry_1118, // 0x24 CCanBydWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1119, // 0x44 CCanBydWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ca68: CCanCheryWc
const VirtualEntry vtable_24ca68[23] = {
    nullptr,    nullptr,
    entry_1120, // 0x0 CCanCheryWc::~CCanCheryWc()
    entry_1121, // 0x4 CCanCheryWc::~CCanCheryWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1122, // 0x1c CCanCheryWc::Start()
    entry_1123, // 0x20 CCanCheryWc::Stop()
    entry_1124, // 0x24 CCanCheryWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1125, // 0x44 CCanCheryWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cac8: CCanHondaOd
const VirtualEntry vtable_24cac8[23] = {
    nullptr,    nullptr,
    entry_1126, // 0x0 CCanHondaOd::~CCanHondaOd()
    entry_1127, // 0x4 CCanHondaOd::~CCanHondaOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1128, // 0x1c CCanHondaOd::Start()
    entry_1129, // 0x20 CCanHondaOd::Stop()
    entry_1130, // 0x24 CCanHondaOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1131, // 0x44 CCanHondaOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cb28: CCanBaoJunWc
const VirtualEntry vtable_24cb28[23] = {
    nullptr,    nullptr,
    entry_1132, // 0x0 CCanBaoJunWc::~CCanBaoJunWc()
    entry_1133, // 0x4 CCanBaoJunWc::~CCanBaoJunWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1134, // 0x1c CCanBaoJunWc::Start()
    entry_1135, // 0x20 CCanBaoJunWc::Stop()
    entry_1136, // 0x24 CCanBaoJunWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1137, // 0x44 CCanBaoJunWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cb88: CCanTeanaOldWc
const VirtualEntry vtable_24cb88[23] = {
    nullptr,    nullptr,
    entry_1138, // 0x0 CCanTeanaOldWc::~CCanTeanaOldWc()
    entry_1139, // 0x4 CCanTeanaOldWc::~CCanTeanaOldWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1140, // 0x1c CCanTeanaOldWc::Start()
    entry_1141, // 0x20 CCanTeanaOldWc::Stop()
    entry_1142, // 0x24 CCanTeanaOldWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1143, // 0x44 CCanTeanaOldWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cbe8: CCanCcH1Wc
const VirtualEntry vtable_24cbe8[23] = {
    nullptr,    nullptr,
    entry_1144, // 0x0 CCanCcH1Wc::~CCanCcH1Wc()
    entry_1145, // 0x4 CCanCcH1Wc::~CCanCcH1Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1146, // 0x1c CCanCcH1Wc::Start()
    entry_1147, // 0x20 CCanCcH1Wc::Stop()
    entry_1148, // 0x24 CCanCcH1Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1149, // 0x44 CCanCcH1Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cc48: CCanGeelyVisionWc
const VirtualEntry vtable_24cc48[23] = {
    nullptr,    nullptr,
    entry_1150, // 0x0 CCanGeelyVisionWc::~CCanGeelyVisionWc()
    entry_1151, // 0x4 CCanGeelyVisionWc::~CCanGeelyVisionWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1152, // 0x1c CCanGeelyVisionWc::Start()
    entry_1153, // 0x20 CCanGeelyVisionWc::Stop()
    entry_1154, // 0x24 CCanGeelyVisionWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1155, // 0x44 CCanGeelyVisionWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cca8: CCanB502013Wc
const VirtualEntry vtable_24cca8[23] = {
    nullptr,    nullptr,
    entry_1156, // 0x0 CCanB502013Wc::~CCanB502013Wc()
    entry_1157, // 0x4 CCanB502013Wc::~CCanB502013Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1158, // 0x1c CCanB502013Wc::Start()
    entry_1159, // 0x20 CCanB502013Wc::Stop()
    entry_1160, // 0x24 CCanB502013Wc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1161, // 0x44 CCanB502013Wc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cd08: CCanX802013Wc
const VirtualEntry vtable_24cd08[23] = {
    nullptr,    nullptr,
    entry_1162, // 0x0 CCanX802013Wc::~CCanX802013Wc()
    entry_1163, // 0x4 CCanX802013Wc::~CCanX802013Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1164, // 0x1c CCanX802013Wc::Start()
    entry_1165, // 0x20 CCanX802013Wc::Stop()
    entry_1166, // 0x24 CCanX802013Wc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1167, // 0x44 CCanX802013Wc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cd68: CCanX40Wc
const VirtualEntry vtable_24cd68[23] = {
    nullptr,    nullptr,
    entry_1168, // 0x0 CCanX40Wc::~CCanX40Wc()
    entry_1169, // 0x4 CCanX40Wc::~CCanX40Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1170, // 0x1c CCanX40Wc::Start()
    entry_1171, // 0x20 CCanX40Wc::Stop()
    entry_1172, // 0x24 CCanX40Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1173, // 0x44 CCanX40Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cdc8: CCanB502016Wc
const VirtualEntry vtable_24cdc8[23] = {
    nullptr,    nullptr,
    entry_1174, // 0x0 CCanB502016Wc::~CCanB502016Wc()
    entry_1175, // 0x4 CCanB502016Wc::~CCanB502016Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1176, // 0x1c CCanB502016Wc::Start()
    entry_1177, // 0x20 CCanB502016Wc::Stop()
    entry_1178, // 0x24 CCanB502016Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1179, // 0x44 CCanB502016Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ce28: CCanX802017Wc
const VirtualEntry vtable_24ce28[23] = {
    nullptr,    nullptr,
    entry_1180, // 0x0 CCanX802017Wc::~CCanX802017Wc()
    entry_1181, // 0x4 CCanX802017Wc::~CCanX802017Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1182, // 0x1c CCanX802017Wc::Start()
    entry_1183, // 0x20 CCanX802017Wc::Stop()
    entry_1184, // 0x24 CCanX802017Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1185, // 0x44 CCanX802017Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ce88: CCanZtDmX5Wc
const VirtualEntry vtable_24ce88[23] = {
    nullptr,    nullptr,
    entry_1186, // 0x0 CCanZtDmX5Wc::~CCanZtDmX5Wc()
    entry_1187, // 0x4 CCanZtDmX5Wc::~CCanZtDmX5Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1188, // 0x1c CCanZtDmX5Wc::Start()
    entry_1189, // 0x20 CCanZtDmX5Wc::Stop()
    entry_1190, // 0x24 CCanZtDmX5Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1191, // 0x44 CCanZtDmX5Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cee8: CCanHmV70Wc
const VirtualEntry vtable_24cee8[23] = {
    nullptr,    nullptr,
    entry_1192, // 0x0 CCanHmV70Wc::~CCanHmV70Wc()
    entry_1193, // 0x4 CCanHmV70Wc::~CCanHmV70Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1194, // 0x1c CCanHmV70Wc::Start()
    entry_1195, // 0x20 CCanHmV70Wc::Stop()
    entry_1196, // 0x24 CCanHmV70Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1197, // 0x44 CCanHmV70Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cf48: CCanHmFmlWc
const VirtualEntry vtable_24cf48[23] = {
    nullptr,    nullptr,
    entry_1198, // 0x0 CCanHmFmlWc::~CCanHmFmlWc()
    entry_1199, // 0x4 CCanHmFmlWc::~CCanHmFmlWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1200, // 0x1c CCanHmFmlWc::Start()
    entry_1201, // 0x20 CCanHmFmlWc::Stop()
    entry_1202, // 0x24 CCanHmFmlWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1203, // 0x44 CCanHmFmlWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24cfa8: CCanFordMondeo2013Wc
const VirtualEntry vtable_24cfa8[23] = {
    nullptr,    nullptr,
    entry_1204, // 0x0 CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc()
    entry_1205, // 0x4 CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1206, // 0x1c CCanFordMondeo2013Wc::Start()
    entry_1207, // 0x20 CCanFordMondeo2013Wc::Stop()
    entry_1208, // 0x24 CCanFordMondeo2013Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1209, // 0x44 CCanFordMondeo2013Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d008: CCanHmM3S7Wc
const VirtualEntry vtable_24d008[23] = {
    nullptr,    nullptr,
    entry_1210, // 0x0 CCanHmM3S7Wc::~CCanHmM3S7Wc()
    entry_1211, // 0x4 CCanHmM3S7Wc::~CCanHmM3S7Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_903,  // 0x18 CCanTypeFDFC::Connect()
    entry_1212, // 0x1c CCanHmM3S7Wc::Start()
    entry_1213, // 0x20 CCanHmM3S7Wc::Stop()
    entry_1214, // 0x24 CCanHmM3S7Wc::HandleCanCmd(unsigned char*)
    entry_907, // 0x28 CCanTypeFDFC::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1215, // 0x44 CCanHmM3S7Wc::SendSourceInfo()
    entry_909,  // 0x48 CCanTypeFDFC::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d068: CCanHondaAccord9Wc
const VirtualEntry vtable_24d068[23] = {
    nullptr,    nullptr,
    entry_1216, // 0x0 CCanHondaAccord9Wc::~CCanHondaAccord9Wc()
    entry_1217, // 0x4 CCanHondaAccord9Wc::~CCanHondaAccord9Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1218, // 0x1c CCanHondaAccord9Wc::Start()
    entry_1219, // 0x20 CCanHondaAccord9Wc::Stop()
    entry_1220, // 0x24 CCanHondaAccord9Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1221, // 0x44 CCanHondaAccord9Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d0c8: CCanBaicHsS6Wc
const VirtualEntry vtable_24d0c8[23] = {
    nullptr,    nullptr,
    entry_1222, // 0x0 CCanBaicHsS6Wc::~CCanBaicHsS6Wc()
    entry_1223, // 0x4 CCanBaicHsS6Wc::~CCanBaicHsS6Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1224, // 0x1c CCanBaicHsS6Wc::Start()
    entry_1225, // 0x20 CCanBaicHsS6Wc::Stop()
    entry_1226, // 0x24 CCanBaicHsS6Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1227, // 0x44 CCanBaicHsS6Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d128: CCanProscheOd
const VirtualEntry vtable_24d128[23] = {
    nullptr,    nullptr,
    entry_1228, // 0x0 CCanProscheOd::~CCanProscheOd()
    entry_1229, // 0x4 CCanProscheOd::~CCanProscheOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1230, // 0x1c CCanProscheOd::Start()
    entry_1231, // 0x20 CCanProscheOd::Stop()
    entry_1232, // 0x24 CCanProscheOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1233, // 0x44 CCanProscheOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d188: CCanNissanRzc
const VirtualEntry vtable_24d188[23] = {
    nullptr,    nullptr,
    entry_1234, // 0x0 CCanNissanRzc::~CCanNissanRzc()
    entry_1235, // 0x4 CCanNissanRzc::~CCanNissanRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1236, // 0x1c CCanNissanRzc::Start()
    entry_1237, // 0x20 CCanNissanRzc::Stop()
    entry_1238, // 0x24 CCanNissanRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1239, // 0x44 CCanNissanRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d1e8: CCanBydS6Sr
const VirtualEntry vtable_24d1e8[23] = {
    nullptr,    nullptr,
    entry_1240, // 0x0 CCanBydS6Sr::~CCanBydS6Sr()
    entry_1241, // 0x4 CCanBydS6Sr::~CCanBydS6Sr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1242, // 0x1c CCanBydS6Sr::Start()
    entry_1243, // 0x20 CCanBydS6Sr::Stop()
    entry_1244, // 0x24 CCanBydS6Sr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1245, // 0x44 CCanBydS6Sr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d248: CCanHondaAccord7Cyt
const VirtualEntry vtable_24d248[23] = {
    nullptr,    nullptr,
    entry_1246, // 0x0 CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt()
    entry_1247, // 0x4 CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1248, // 0x1c CCanHondaAccord7Cyt::Start()
    entry_1249, // 0x20 CCanHondaAccord7Cyt::Stop()
    entry_1250, // 0x24 CCanHondaAccord7Cyt::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1251, // 0x44 CCanHondaAccord7Cyt::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d2a8: CCanBYDS6
const VirtualEntry vtable_24d2a8[23] = {
    nullptr,    nullptr,
    entry_1252, // 0x0 CCanBYDS6::~CCanBYDS6()
    entry_1253, // 0x4 CCanBYDS6::~CCanBYDS6()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_775,  // 0x18 CCanTypeFD2::Connect()
    entry_776,  // 0x1c CCanTypeFD2::Start()
    entry_777,  // 0x20 CCanTypeFD2::Stop()
    entry_1254, // 0x24 CCanBYDS6::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_780, // 0x44 CCanTypeFD2::SendSourceInfo()
    entry_781, // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d308: CCanSciDst
const VirtualEntry vtable_24d308[23] = {
    nullptr,    nullptr,
    entry_1255, // 0x0 CCanSciDst::~CCanSciDst()
    entry_1256, // 0x4 CCanSciDst::~CCanSciDst()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1257, // 0x1c CCanSciDst::Start()
    entry_1258, // 0x20 CCanSciDst::Stop()
    entry_1259, // 0x24 CCanSciDst::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1260, // 0x44 CCanSciDst::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d368: CCanSciLz
const VirtualEntry vtable_24d368[23] = {
    nullptr,    nullptr,
    entry_1261, // 0x0 CCanSciLz::~CCanSciLz()
    entry_1262, // 0x4 CCanSciLz::~CCanSciLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_775,  // 0x18 CCanTypeFD2::Connect()
    entry_1263, // 0x1c CCanSciLz::Start()
    entry_1264, // 0x20 CCanSciLz::Stop()
    entry_1265, // 0x24 CCanSciLz::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1266, // 0x44 CCanSciLz::SendSourceInfo()
    entry_781,  // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d3c8: CCanLexusLz
const VirtualEntry vtable_24d3c8[23] = {
    nullptr,    nullptr,
    entry_1267, // 0x0 CCanLexusLz::~CCanLexusLz()
    entry_1268, // 0x4 CCanLexusLz::~CCanLexusLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1269, // 0x1c CCanLexusLz::Start()
    entry_1270, // 0x20 CCanLexusLz::Stop()
    entry_1271, // 0x24 CCanLexusLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1272, // 0x44 CCanLexusLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d428: CCanRw550Wc
const VirtualEntry vtable_24d428[23] = {
    nullptr,    nullptr,
    entry_1273, // 0x0 CCanRw550Wc::~CCanRw550Wc()
    entry_1274, // 0x4 CCanRw550Wc::~CCanRw550Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1275, // 0x1c CCanRw550Wc::Start()
    entry_1276, // 0x20 CCanRw550Wc::Stop()
    entry_1277, // 0x24 CCanRw550Wc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1278, // 0x44 CCanRw550Wc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d488: CCanLexus_ZMYT
const VirtualEntry vtable_24d488[23] = {
    nullptr,    nullptr,
    entry_1279, // 0x0 CCanLexus_ZMYT::~CCanLexus_ZMYT()
    entry_1280, // 0x4 CCanLexus_ZMYT::~CCanLexus_ZMYT()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1281, // 0x1c CCanLexus_ZMYT::Start()
    entry_1282, // 0x20 CCanLexus_ZMYT::Stop()
    entry_1283, // 0x24 CCanLexus_ZMYT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1284, // 0x44 CCanLexus_ZMYT::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d4e8: CCanObdBnr
const VirtualEntry vtable_24d4e8[23] = {
    nullptr,    nullptr,
    entry_1285, // 0x0 CCanObdBnr::~CCanObdBnr()
    entry_1286, // 0x4 CCanObdBnr::~CCanObdBnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1287, // 0x1c CCanObdBnr::Start()
    entry_1288, // 0x20 CCanObdBnr::Stop()
    entry_1289, // 0x24 CCanObdBnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1290, // 0x44 CCanObdBnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d548: CCanGM_Rzc
const VirtualEntry vtable_24d548[23] = {
    nullptr,    nullptr,
    entry_1291, // 0x0 CCanGM_Rzc::~CCanGM_Rzc()
    entry_1292, // 0x4 CCanGM_Rzc::~CCanGM_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1293, // 0x1c CCanGM_Rzc::Start()
    entry_1294, // 0x20 CCanGM_Rzc::Stop()
    entry_1295, // 0x24 CCanGM_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1296, // 0x44 CCanGM_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d5a8: CCanBydS_Od
const VirtualEntry vtable_24d5a8[23] = {
    nullptr,    nullptr,
    entry_1297, // 0x0 CCanBydS_Od::~CCanBydS_Od()
    entry_1298, // 0x4 CCanBydS_Od::~CCanBydS_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1299, // 0x1c CCanBydS_Od::Start()
    entry_1300, // 0x20 CCanBydS_Od::Stop()
    entry_1301, // 0x24 CCanBydS_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1302, // 0x44 CCanBydS_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d608: CCanHanTang_ElectCar
const VirtualEntry vtable_24d608[23] = {
    nullptr,    nullptr,
    entry_1303, // 0x0 CCanHanTang_ElectCar::~CCanHanTang_ElectCar()
    entry_1304, // 0x4 CCanHanTang_ElectCar::~CCanHanTang_ElectCar()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1305, // 0x1c CCanHanTang_ElectCar::Start()
    entry_1306, // 0x20 CCanHanTang_ElectCar::Stop()
    entry_1307, // 0x24 CCanHanTang_ElectCar::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1308, // 0x44 CCanHanTang_ElectCar::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d668: CCanBencRzc
const VirtualEntry vtable_24d668[23] = {
    nullptr,    nullptr,
    entry_1309, // 0x0 CCanBencRzc::~CCanBencRzc()
    entry_1310, // 0x4 CCanBencRzc::~CCanBencRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1311, // 0x1c CCanBencRzc::Start()
    entry_1312, // 0x20 CCanBencRzc::Stop()
    entry_1313, // 0x24 CCanBencRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1314, // 0x44 CCanBencRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d6c8: CCanChanAWc
const VirtualEntry vtable_24d6c8[23] = {
    nullptr,    nullptr,
    entry_1315, // 0x0 CCanChanAWc::~CCanChanAWc()
    entry_1316, // 0x4 CCanChanAWc::~CCanChanAWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1317, // 0x1c CCanChanAWc::Start()
    entry_1318, // 0x20 CCanChanAWc::Stop()
    entry_1319, // 0x24 CCanChanAWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1320, // 0x44 CCanChanAWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d728: CCanDffg_Od
const VirtualEntry vtable_24d728[23] = {
    nullptr,    nullptr,
    entry_1321, // 0x0 CCanDffg_Od::~CCanDffg_Od()
    entry_1322, // 0x4 CCanDffg_Od::~CCanDffg_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1323, // 0x1c CCanDffg_Od::Start()
    entry_1324, // 0x20 CCanDffg_Od::Stop()
    entry_1325, // 0x24 CCanDffg_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1326, // 0x44 CCanDffg_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d788: CCanRenaultWc
const VirtualEntry vtable_24d788[23] = {
    nullptr,    nullptr,
    entry_1327, // 0x0 CCanRenaultWc::~CCanRenaultWc()
    entry_1328, // 0x4 CCanRenaultWc::~CCanRenaultWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1329, // 0x1c CCanRenaultWc::Start()
    entry_1330, // 0x20 CCanRenaultWc::Stop()
    entry_1331, // 0x24 CCanRenaultWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1332, // 0x44 CCanRenaultWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d7e8: CCanLuxgen_Od
const VirtualEntry vtable_24d7e8[23] = {
    nullptr,    nullptr,
    entry_1333, // 0x0 CCanLuxgen_Od::~CCanLuxgen_Od()
    entry_1334, // 0x4 CCanLuxgen_Od::~CCanLuxgen_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1335, // 0x1c CCanLuxgen_Od::Start()
    entry_1336, // 0x20 CCanLuxgen_Od::Stop()
    entry_1337, // 0x24 CCanLuxgen_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1338, // 0x44 CCanLuxgen_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d848: CCanVenuciaM50vWc
const VirtualEntry vtable_24d848[23] = {
    nullptr,    nullptr,
    entry_1339, // 0x0 CCanVenuciaM50vWc::~CCanVenuciaM50vWc()
    entry_1340, // 0x4 CCanVenuciaM50vWc::~CCanVenuciaM50vWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1341, // 0x1c CCanVenuciaM50vWc::Start()
    entry_1342, // 0x20 CCanVenuciaM50vWc::Stop()
    entry_1343, // 0x24 CCanVenuciaM50vWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1344, // 0x44 CCanVenuciaM50vWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d8a8: CCanVenuciaM50fWc
const VirtualEntry vtable_24d8a8[23] = {
    nullptr,    nullptr,
    entry_1345, // 0x0 CCanVenuciaM50fWc::~CCanVenuciaM50fWc()
    entry_1346, // 0x4 CCanVenuciaM50fWc::~CCanVenuciaM50fWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1347, // 0x1c CCanVenuciaM50fWc::Start()
    entry_1348, // 0x20 CCanVenuciaM50fWc::Stop()
    entry_1349, // 0x24 CCanVenuciaM50fWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1350, // 0x44 CCanVenuciaM50fWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d908: CCanChanACx70Wc
const VirtualEntry vtable_24d908[23] = {
    nullptr,    nullptr,
    entry_1351, // 0x0 CCanChanACx70Wc::~CCanChanACx70Wc()
    entry_1352, // 0x4 CCanChanACx70Wc::~CCanChanACx70Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1353, // 0x1c CCanChanACx70Wc::Start()
    entry_1354, // 0x20 CCanChanACx70Wc::Stop()
    entry_1355, // 0x24 CCanChanACx70Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1356, // 0x44 CCanChanACx70Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d968: CCanPorsCheLz
const VirtualEntry vtable_24d968[23] = {
    nullptr,    nullptr,
    entry_1357, // 0x0 CCanPorsCheLz::~CCanPorsCheLz()
    entry_1358, // 0x4 CCanPorsCheLz::~CCanPorsCheLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1359, // 0x1c CCanPorsCheLz::Start()
    entry_1360, // 0x20 CCanPorsCheLz::Stop()
    entry_1361, // 0x24 CCanPorsCheLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1362, // 0x44 CCanPorsCheLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24d9c8: CCanSenovaOd
const VirtualEntry vtable_24d9c8[23] = {
    nullptr,    nullptr,
    entry_1363, // 0x0 CCanSenovaOd::~CCanSenovaOd()
    entry_1364, // 0x4 CCanSenovaOd::~CCanSenovaOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1365, // 0x1c CCanSenovaOd::Start()
    entry_1366, // 0x20 CCanSenovaOd::Stop()
    entry_1367, // 0x24 CCanSenovaOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1368, // 0x44 CCanSenovaOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24da28: CCanX80Rzc
const VirtualEntry vtable_24da28[23] = {
    nullptr,    nullptr,
    entry_1369, // 0x0 CCanX80Rzc::~CCanX80Rzc()
    entry_1370, // 0x4 CCanX80Rzc::~CCanX80Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_775,  // 0x18 CCanTypeFD2::Connect()
    entry_1371, // 0x1c CCanX80Rzc::Start()
    entry_1372, // 0x20 CCanX80Rzc::Stop()
    entry_1373, // 0x24 CCanX80Rzc::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1374, // 0x44 CCanX80Rzc::SendSourceInfo()
    entry_781,  // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24da88: CCanZH_H530
const VirtualEntry vtable_24da88[23] = {
    nullptr,    nullptr,
    entry_1375, // 0x0 CCanZH_H530::~CCanZH_H530()
    entry_1376, // 0x4 CCanZH_H530::~CCanZH_H530()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1377, // 0x1c CCanZH_H530::Start()
    entry_1378, // 0x20 CCanZH_H530::Stop()
    entry_1379, // 0x24 CCanZH_H530::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1380, // 0x44 CCanZH_H530::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dae8: CCanBenzSmartOd
const VirtualEntry vtable_24dae8[23] = {
    nullptr,    nullptr,
    entry_1381, // 0x0 CCanBenzSmartOd::~CCanBenzSmartOd()
    entry_1382, // 0x4 CCanBenzSmartOd::~CCanBenzSmartOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1383, // 0x1c CCanBenzSmartOd::Start()
    entry_1384, // 0x20 CCanBenzSmartOd::Stop()
    entry_1385, // 0x24 CCanBenzSmartOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1386, // 0x44 CCanBenzSmartOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24db48: CCanJiangling_Myx
const VirtualEntry vtable_24db48[23] = {
    nullptr,    nullptr,
    entry_1387, // 0x0 CCanJiangling_Myx::~CCanJiangling_Myx()
    entry_1388, // 0x4 CCanJiangling_Myx::~CCanJiangling_Myx()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1389, // 0x1c CCanJiangling_Myx::Start()
    entry_1390, // 0x20 CCanJiangling_Myx::Stop()
    entry_1391, // 0x24 CCanJiangling_Myx::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1392, // 0x44 CCanJiangling_Myx::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dba8: CCanTeanaOldDj
const VirtualEntry vtable_24dba8[23] = {
    nullptr,    nullptr,
    entry_1393, // 0x0 CCanTeanaOldDj::~CCanTeanaOldDj()
    entry_1394, // 0x4 CCanTeanaOldDj::~CCanTeanaOldDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1395, // 0x1c CCanTeanaOldDj::Start()
    entry_1396, // 0x20 CCanTeanaOldDj::Stop()
    entry_1397, // 0x24 CCanTeanaOldDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1398, // 0x44 CCanTeanaOldDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dc08: CCanVolvoXfy
const VirtualEntry vtable_24dc08[23] = {
    nullptr,    nullptr,
    entry_1399, // 0x0 CCanVolvoXfy::~CCanVolvoXfy()
    entry_1400, // 0x4 CCanVolvoXfy::~CCanVolvoXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1401, // 0x1c CCanVolvoXfy::Start()
    entry_1402, // 0x20 CCanVolvoXfy::Stop()
    entry_1403, // 0x24 CCanVolvoXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1404, // 0x44 CCanVolvoXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dc68: CCanCcHfDj
const VirtualEntry vtable_24dc68[23] = {
    nullptr,    nullptr,
    entry_1405, // 0x0 CCanCcHfDj::~CCanCcHfDj()
    entry_1406, // 0x4 CCanCcHfDj::~CCanCcHfDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1407, // 0x1c CCanCcHfDj::Start()
    entry_1408, // 0x20 CCanCcHfDj::Stop()
    entry_1409, // 0x24 CCanCcHfDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1410, // 0x44 CCanCcHfDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dcc8: CCanBYDS6S7
const VirtualEntry vtable_24dcc8[23] = {
    nullptr,    nullptr,
    entry_1411, // 0x0 CCanBYDS6S7::~CCanBYDS6S7()
    entry_1412, // 0x4 CCanBYDS6S7::~CCanBYDS6S7()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1413, // 0x1c CCanBYDS6S7::Start()
    entry_1414, // 0x20 CCanBYDS6S7::Stop()
    entry_1415, // 0x24 CCanBYDS6S7::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1416, // 0x44 CCanBYDS6S7::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dd28: CCanFlatWc
const VirtualEntry vtable_24dd28[23] = {
    nullptr,    nullptr,
    entry_1417, // 0x0 CCanFlatWc::~CCanFlatWc()
    entry_1418, // 0x4 CCanFlatWc::~CCanFlatWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1419, // 0x1c CCanFlatWc::Start()
    entry_1420, // 0x20 CCanFlatWc::Stop()
    entry_1421, // 0x24 CCanFlatWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1422, // 0x44 CCanFlatWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dd88: CCan_SGMW_Wc
const VirtualEntry vtable_24dd88[23] = {
    nullptr,    nullptr,
    entry_1423, // 0x0 CCan_SGMW_Wc::~CCan_SGMW_Wc()
    entry_1424, // 0x4 CCan_SGMW_Wc::~CCan_SGMW_Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1425, // 0x1c CCan_SGMW_Wc::Start()
    entry_1426, // 0x20 CCan_SGMW_Wc::Stop()
    entry_1427, // 0x24 CCan_SGMW_Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1428, // 0x44 CCan_SGMW_Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dde8: CCanLieBaoWc
const VirtualEntry vtable_24dde8[23] = {
    nullptr,    nullptr,
    entry_1429, // 0x0 CCanLieBaoWc::~CCanLieBaoWc()
    entry_1430, // 0x4 CCanLieBaoWc::~CCanLieBaoWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1431, // 0x1c CCanLieBaoWc::Start()
    entry_1432, // 0x20 CCanLieBaoWc::Stop()
    entry_1433, // 0x24 CCanLieBaoWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1434, // 0x44 CCanLieBaoWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24de48: CCanZHWc
const VirtualEntry vtable_24de48[23] = {
    nullptr,    nullptr,
    entry_1435, // 0x0 CCanZHWc::~CCanZHWc()
    entry_1436, // 0x4 CCanZHWc::~CCanZHWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1437, // 0x1c CCanZHWc::Start()
    entry_1438, // 0x20 CCanZHWc::Stop()
    entry_1439, // 0x24 CCanZHWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1440, // 0x44 CCanZHWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dea8: CCanChryslerOneHc
const VirtualEntry vtable_24dea8[23] = {
    nullptr,    nullptr,
    entry_1441, // 0x0 CCanChryslerOneHc::~CCanChryslerOneHc()
    entry_1442, // 0x4 CCanChryslerOneHc::~CCanChryslerOneHc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1443, // 0x1c CCanChryslerOneHc::Start()
    entry_1444, // 0x20 CCanChryslerOneHc::Stop()
    entry_1445, // 0x24 CCanChryslerOneHc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1446, // 0x44 CCanChryslerOneHc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24df08: CCanNissanRich6Wc
const VirtualEntry vtable_24df08[23] = {
    nullptr,    nullptr,
    entry_1447, // 0x0 CCanNissanRich6Wc::~CCanNissanRich6Wc()
    entry_1448, // 0x4 CCanNissanRich6Wc::~CCanNissanRich6Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1449, // 0x1c CCanNissanRich6Wc::Start()
    entry_1450, // 0x20 CCanNissanRich6Wc::Stop()
    entry_1451, // 0x24 CCanNissanRich6Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1452, // 0x44 CCanNissanRich6Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24df68: CCanSeDx7Rzc
const VirtualEntry vtable_24df68[23] = {
    nullptr,    nullptr,
    entry_1453, // 0x0 CCanSeDx7Rzc::~CCanSeDx7Rzc()
    entry_1454, // 0x4 CCanSeDx7Rzc::~CCanSeDx7Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1455, // 0x1c CCanSeDx7Rzc::Start()
    entry_1456, // 0x20 CCanSeDx7Rzc::Stop()
    entry_1457, // 0x24 CCanSeDx7Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1458, // 0x44 CCanSeDx7Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24dfc8: CCanGmCaptivaOd
const VirtualEntry vtable_24dfc8[23] = {
    nullptr,    nullptr,
    entry_1459, // 0x0 CCanGmCaptivaOd::~CCanGmCaptivaOd()
    entry_1460, // 0x4 CCanGmCaptivaOd::~CCanGmCaptivaOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1461, // 0x1c CCanGmCaptivaOd::Start()
    entry_1462, // 0x20 CCanGmCaptivaOd::Stop()
    entry_1463, // 0x24 CCanGmCaptivaOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1464, // 0x44 CCanGmCaptivaOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e028: CCanSitechDevCw
const VirtualEntry vtable_24e028[23] = {
    nullptr,    nullptr,
    entry_1465, // 0x0 CCanSitechDevCw::~CCanSitechDevCw()
    entry_1466, // 0x4 CCanSitechDevCw::~CCanSitechDevCw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1467, // 0x1c CCanSitechDevCw::Start()
    entry_1468, // 0x20 CCanSitechDevCw::Stop()
    entry_1469, // 0x24 CCanSitechDevCw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1470, // 0x44 CCanSitechDevCw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e088: CCanBydM6Dj
const VirtualEntry vtable_24e088[23] = {
    nullptr,    nullptr,
    entry_1471, // 0x0 CCanBydM6Dj::~CCanBydM6Dj()
    entry_1472, // 0x4 CCanBydM6Dj::~CCanBydM6Dj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1473, // 0x1c CCanBydM6Dj::Start()
    entry_1474, // 0x20 CCanBydM6Dj::Stop()
    entry_1475, // 0x24 CCanBydM6Dj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1476, // 0x44 CCanBydM6Dj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e0e8: CCanFordMondeoXfy
const VirtualEntry vtable_24e0e8[23] = {
    nullptr,    nullptr,
    entry_1477, // 0x0 CCanFordMondeoXfy::~CCanFordMondeoXfy()
    entry_1478, // 0x4 CCanFordMondeoXfy::~CCanFordMondeoXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1479, // 0x1c CCanFordMondeoXfy::Start()
    entry_1480, // 0x20 CCanFordMondeoXfy::Stop()
    entry_1481, // 0x24 CCanFordMondeoXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1482, // 0x44 CCanFordMondeoXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e148: CCanChryslerTxb
const VirtualEntry vtable_24e148[23] = {
    nullptr,    nullptr,
    entry_1483, // 0x0 CCanChryslerTxb::~CCanChryslerTxb()
    entry_1484, // 0x4 CCanChryslerTxb::~CCanChryslerTxb()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1485, // 0x1c CCanChryslerTxb::Start()
    entry_1486, // 0x20 CCanChryslerTxb::Stop()
    entry_1487, // 0x24 CCanChryslerTxb::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1488, // 0x44 CCanChryslerTxb::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e1a8: CCanFordEdgeXfy
const VirtualEntry vtable_24e1a8[23] = {
    nullptr,    nullptr,
    entry_1489, // 0x0 CCanFordEdgeXfy::~CCanFordEdgeXfy()
    entry_1490, // 0x4 CCanFordEdgeXfy::~CCanFordEdgeXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1491, // 0x1c CCanFordEdgeXfy::Start()
    entry_1492, // 0x20 CCanFordEdgeXfy::Stop()
    entry_1493, // 0x24 CCanFordEdgeXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1494, // 0x44 CCanFordEdgeXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e208: CCanRenaulKoleosXfy
const VirtualEntry vtable_24e208[23] = {
    nullptr,    nullptr,
    entry_1495, // 0x0 CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy()
    entry_1496, // 0x4 CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1497, // 0x1c CCanRenaulKoleosXfy::Start()
    entry_1498, // 0x20 CCanRenaulKoleosXfy::Stop()
    entry_1499, // 0x24 CCanRenaulKoleosXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1500, // 0x44 CCanRenaulKoleosXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e268: CCanLuxgenWc
const VirtualEntry vtable_24e268[23] = {
    nullptr,    nullptr,
    entry_1501, // 0x0 CCanLuxgenWc::~CCanLuxgenWc()
    entry_1502, // 0x4 CCanLuxgenWc::~CCanLuxgenWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1503, // 0x1c CCanLuxgenWc::Start()
    entry_1504, // 0x20 CCanLuxgenWc::Stop()
    entry_1505, // 0x24 CCanLuxgenWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1506, // 0x44 CCanLuxgenWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e2c8: CCanNissanXfy
const VirtualEntry vtable_24e2c8[23] = {
    nullptr,    nullptr,
    entry_1507, // 0x0 CCanNissanXfy::~CCanNissanXfy()
    entry_1508, // 0x4 CCanNissanXfy::~CCanNissanXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1509, // 0x1c CCanNissanXfy::Start()
    entry_1510, // 0x20 CCanNissanXfy::Stop()
    entry_1511, // 0x24 CCanNissanXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1512, // 0x44 CCanNissanXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e328: CCanMgZsWc
const VirtualEntry vtable_24e328[23] = {
    nullptr,    nullptr,
    entry_1513, // 0x0 CCanMgZsWc::~CCanMgZsWc()
    entry_1514, // 0x4 CCanMgZsWc::~CCanMgZsWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1515, // 0x1c CCanMgZsWc::Start()
    entry_1516, // 0x20 CCanMgZsWc::Stop()
    entry_1517, // 0x24 CCanMgZsWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1518, // 0x44 CCanMgZsWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e388: CCanFordEscortLy
const VirtualEntry vtable_24e388[23] = {
    nullptr,    nullptr,
    entry_1519, // 0x0 CCanFordEscortLy::~CCanFordEscortLy()
    entry_1520, // 0x4 CCanFordEscortLy::~CCanFordEscortLy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1521, // 0x1c CCanFordEscortLy::Start()
    entry_1522, // 0x20 CCanFordEscortLy::Stop()
    entry_1523, // 0x24 CCanFordEscortLy::HandleCanCmd(unsigned char*)
    entry_1524, // 0x28 CCanType2E_S::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,   // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,   // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,   // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,   // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1525, // 0x44 CCanFordEscortLy::SendSourceInfo()
    entry_1526, // 0x48 CCanType2E_S::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e3e8: CCanFlatRzc
const VirtualEntry vtable_24e3e8[23] = {
    nullptr,    nullptr,
    entry_1527, // 0x0 CCanFlatRzc::~CCanFlatRzc()
    entry_1528, // 0x4 CCanFlatRzc::~CCanFlatRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1529, // 0x1c CCanFlatRzc::Start()
    entry_1530, // 0x20 CCanFlatRzc::Stop()
    entry_1531, // 0x24 CCanFlatRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1532, // 0x44 CCanFlatRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e448: CCanChanACos1Wc
const VirtualEntry vtable_24e448[23] = {
    nullptr,    nullptr,
    entry_1533, // 0x0 CCanChanACos1Wc::~CCanChanACos1Wc()
    entry_1534, // 0x4 CCanChanACos1Wc::~CCanChanACos1Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1535, // 0x1c CCanChanACos1Wc::Start()
    entry_1536, // 0x20 CCanChanACos1Wc::Stop()
    entry_1537, // 0x24 CCanChanACos1Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1538, // 0x44 CCanChanACos1Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e4a8: CCanType2E_S
const VirtualEntry vtable_24e4a8[23] = {
    nullptr,    nullptr,
    entry_1539, // 0x0 CCanType2E_S::~CCanType2E_S()
    entry_1540, // 0x4 CCanType2E_S::~CCanType2E_S()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1541, // 0x1c CCanType2E_S::Start()
    entry_1542, // 0x20 CCanType2E_S::Stop()
    entry_1543, // 0x24 CCanType2E_S::HandleCanCmd(unsigned char*)
    entry_1524, // 0x28 CCanType2E_S::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,   // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,   // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,   // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,   // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1544, // 0x44 CCanType2E_S::SendSourceInfo()
    entry_1526, // 0x48 CCanType2E_S::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e508: CCanMZD3_Cx4_Bnr
const VirtualEntry vtable_24e508[23] = {
    nullptr,    nullptr,
    entry_1545, // 0x0 CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr()
    entry_1546, // 0x4 CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1547, // 0x1c CCanMZD3_Cx4_Bnr::Start()
    entry_1548, // 0x20 CCanMZD3_Cx4_Bnr::Stop()
    entry_1549, // 0x24 CCanMZD3_Cx4_Bnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1550, // 0x44 CCanMZD3_Cx4_Bnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e568: CCanVolvoXc60Lz
const VirtualEntry vtable_24e568[23] = {
    nullptr,    nullptr,
    entry_1551, // 0x0 CCanVolvoXc60Lz::~CCanVolvoXc60Lz()
    entry_1552, // 0x4 CCanVolvoXc60Lz::~CCanVolvoXc60Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1553, // 0x1c CCanVolvoXc60Lz::Start()
    entry_1554, // 0x20 CCanVolvoXc60Lz::Stop()
    entry_1555, // 0x24 CCanVolvoXc60Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1556, // 0x44 CCanVolvoXc60Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e5c8: CCanDfJyX5Wc
const VirtualEntry vtable_24e5c8[23] = {
    nullptr,    nullptr,
    entry_1557, // 0x0 CCanDfJyX5Wc::~CCanDfJyX5Wc()
    entry_1558, // 0x4 CCanDfJyX5Wc::~CCanDfJyX5Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1559, // 0x1c CCanDfJyX5Wc::Start()
    entry_1560, // 0x20 CCanDfJyX5Wc::Stop()
    entry_1561, // 0x24 CCanDfJyX5Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1562, // 0x44 CCanDfJyX5Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e628: CCanBlsuOd
const VirtualEntry vtable_24e628[23] = {
    nullptr,    nullptr,
    entry_1563, // 0x0 CCanBlsuOd::~CCanBlsuOd()
    entry_1564, // 0x4 CCanBlsuOd::~CCanBlsuOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1565, // 0x1c CCanBlsuOd::Start()
    entry_1566, // 0x20 CCanBlsuOd::Stop()
    entry_1567, // 0x24 CCanBlsuOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1568, // 0x44 CCanBlsuOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e688: CCanMZD_Rzc
const VirtualEntry vtable_24e688[23] = {
    nullptr,    nullptr,
    entry_1569, // 0x0 CCanMZD_Rzc::~CCanMZD_Rzc()
    entry_1570, // 0x4 CCanMZD_Rzc::~CCanMZD_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1571, // 0x1c CCanMZD_Rzc::Start()
    entry_1572, // 0x20 CCanMZD_Rzc::Stop()
    entry_1573, // 0x24 CCanMZD_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1574, // 0x44 CCanMZD_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e6e8: CCanAccord8_Xbs
const VirtualEntry vtable_24e6e8[23] = {
    nullptr,    nullptr,
    entry_1575, // 0x0 CCanAccord8_Xbs::~CCanAccord8_Xbs()
    entry_1576, // 0x4 CCanAccord8_Xbs::~CCanAccord8_Xbs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1577, // 0x1c CCanAccord8_Xbs::Start()
    entry_1578, // 0x20 CCanAccord8_Xbs::Stop()
    entry_1579, // 0x24 CCanAccord8_Xbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1580, // 0x44 CCanAccord8_Xbs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e748: CCanOldFiestaWc
const VirtualEntry vtable_24e748[23] = {
    nullptr,    nullptr,
    entry_1581, // 0x0 CCanOldFiestaWc::~CCanOldFiestaWc()
    entry_1582, // 0x4 CCanOldFiestaWc::~CCanOldFiestaWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1583, // 0x1c CCanOldFiestaWc::Start()
    entry_1584, // 0x20 CCanOldFiestaWc::Stop()
    entry_1585, // 0x24 CCanOldFiestaWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1586, // 0x44 CCanOldFiestaWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e7a8: CCanFiatAllWc
const VirtualEntry vtable_24e7a8[23] = {
    nullptr,    nullptr,
    entry_1587, // 0x0 CCanFiatAllWc::~CCanFiatAllWc()
    entry_1588, // 0x4 CCanFiatAllWc::~CCanFiatAllWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1589, // 0x1c CCanFiatAllWc::Start()
    entry_1590, // 0x20 CCanFiatAllWc::Stop()
    entry_1591, // 0x24 CCanFiatAllWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1592, // 0x44 CCanFiatAllWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e808: CCanMitSubishiRzc
const VirtualEntry vtable_24e808[23] = {
    nullptr,    nullptr,
    entry_1593, // 0x0 CCanMitSubishiRzc::~CCanMitSubishiRzc()
    entry_1594, // 0x4 CCanMitSubishiRzc::~CCanMitSubishiRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1595, // 0x1c CCanMitSubishiRzc::Start()
    entry_1596, // 0x20 CCanMitSubishiRzc::Stop()
    entry_1597, // 0x24 CCanMitSubishiRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1598, // 0x44 CCanMitSubishiRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e868: CCanToyotaDj
const VirtualEntry vtable_24e868[23] = {
    nullptr,    nullptr,
    entry_1599, // 0x0 CCanToyotaDj::~CCanToyotaDj()
    entry_1600, // 0x4 CCanToyotaDj::~CCanToyotaDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1601, // 0x1c CCanToyotaDj::Start()
    entry_1602, // 0x20 CCanToyotaDj::Stop()
    entry_1603, // 0x24 CCanToyotaDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1604, // 0x44 CCanToyotaDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e8c8: CCanFengshenAX7_Od
const VirtualEntry vtable_24e8c8[23] = {
    nullptr,    nullptr,
    entry_1605, // 0x0 CCanFengshenAX7_Od::~CCanFengshenAX7_Od()
    entry_1606, // 0x4 CCanFengshenAX7_Od::~CCanFengshenAX7_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1607, // 0x1c CCanFengshenAX7_Od::Start()
    entry_1608, // 0x20 CCanFengshenAX7_Od::Stop()
    entry_1609, // 0x24 CCanFengshenAX7_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1610, // 0x44 CCanFengshenAX7_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e928: CCanBydRsw
const VirtualEntry vtable_24e928[23] = {
    nullptr,    nullptr,
    entry_1611, // 0x0 CCanBydRsw::~CCanBydRsw()
    entry_1612, // 0x4 CCanBydRsw::~CCanBydRsw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1613, // 0x1c CCanBydRsw::Start()
    entry_1614, // 0x20 CCanBydRsw::Stop()
    entry_1615, // 0x24 CCanBydRsw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1616, // 0x44 CCanBydRsw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e988: CCanChanAOd
const VirtualEntry vtable_24e988[23] = {
    nullptr,    nullptr,
    entry_1617, // 0x0 CCanChanAOd::~CCanChanAOd()
    entry_1618, // 0x4 CCanChanAOd::~CCanChanAOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1619, // 0x1c CCanChanAOd::Start()
    entry_1620, // 0x20 CCanChanAOd::Stop()
    entry_1621, // 0x24 CCanChanAOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1622, // 0x44 CCanChanAOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24e9e8: CCanAccord_Bnr
const VirtualEntry vtable_24e9e8[23] = {
    nullptr,    nullptr,
    entry_1623, // 0x0 CCanAccord_Bnr::~CCanAccord_Bnr()
    entry_1624, // 0x4 CCanAccord_Bnr::~CCanAccord_Bnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1625, // 0x1c CCanAccord_Bnr::Start()
    entry_1626, // 0x20 CCanAccord_Bnr::Stop()
    entry_1627, // 0x24 CCanAccord_Bnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1628, // 0x44 CCanAccord_Bnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ea48: CCanAlfaRomeo
const VirtualEntry vtable_24ea48[23] = {
    nullptr,    nullptr,
    entry_1629, // 0x0 CCanAlfaRomeo::~CCanAlfaRomeo()
    entry_1630, // 0x4 CCanAlfaRomeo::~CCanAlfaRomeo()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1631, // 0x1c CCanAlfaRomeo::Start()
    entry_1632, // 0x20 CCanAlfaRomeo::Stop()
    entry_1633, // 0x24 CCanAlfaRomeo::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1634, // 0x44 CCanAlfaRomeo::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24eaa8: CCanRenaulBg
const VirtualEntry vtable_24eaa8[23] = {
    nullptr,    nullptr,
    entry_1635, // 0x0 CCanRenaulBg::~CCanRenaulBg()
    entry_1636, // 0x4 CCanRenaulBg::~CCanRenaulBg()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1637, // 0x1c CCanRenaulBg::Start()
    entry_1638, // 0x20 CCanRenaulBg::Stop()
    entry_1639, // 0x24 CCanRenaulBg::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1640, // 0x44 CCanRenaulBg::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24eb08: CCanMzdHc
const VirtualEntry vtable_24eb08[23] = {
    nullptr,    nullptr,
    entry_1641, // 0x0 CCanMzdHc::~CCanMzdHc()
    entry_1642, // 0x4 CCanMzdHc::~CCanMzdHc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1643, // 0x1c CCanMzdHc::Start()
    entry_1644, // 0x20 CCanMzdHc::Stop()
    entry_1645, // 0x24 CCanMzdHc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1646, // 0x44 CCanMzdHc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24eb68: CCanBMW_LZ
const VirtualEntry vtable_24eb68[23] = {
    nullptr,    nullptr,
    entry_1647, // 0x0 CCanBMW_LZ::~CCanBMW_LZ()
    entry_1648, // 0x4 CCanBMW_LZ::~CCanBMW_LZ()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1649, // 0x1c CCanBMW_LZ::Start()
    entry_1650, // 0x20 CCanBMW_LZ::Stop()
    entry_1651, // 0x24 CCanBMW_LZ::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1652, // 0x44 CCanBMW_LZ::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ebc8: CCanLandWind_OD
const VirtualEntry vtable_24ebc8[23] = {
    nullptr,    nullptr,
    entry_1653, // 0x0 CCanLandWind_OD::~CCanLandWind_OD()
    entry_1654, // 0x4 CCanLandWind_OD::~CCanLandWind_OD()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1655, // 0x1c CCanLandWind_OD::Start()
    entry_1656, // 0x20 CCanLandWind_OD::Stop()
    entry_1657, // 0x24 CCanLandWind_OD::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1658, // 0x44 CCanLandWind_OD::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ec28: CCanLexusH_ZMYT
const VirtualEntry vtable_24ec28[23] = {
    nullptr,    nullptr,
    entry_1659, // 0x0 CCanLexusH_ZMYT::~CCanLexusH_ZMYT()
    entry_1660, // 0x4 CCanLexusH_ZMYT::~CCanLexusH_ZMYT()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1661, // 0x1c CCanLexusH_ZMYT::Start()
    entry_1662, // 0x20 CCanLexusH_ZMYT::Stop()
    entry_1663, // 0x24 CCanLexusH_ZMYT::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1664, // 0x44 CCanLexusH_ZMYT::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ec88: CCanBmw2_Lz
const VirtualEntry vtable_24ec88[23] = {
    nullptr,    nullptr,
    entry_1665, // 0x0 CCanBmw2_Lz::~CCanBmw2_Lz()
    entry_1666, // 0x4 CCanBmw2_Lz::~CCanBmw2_Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_844,  // 0x18 CCanType2D::Connect()
    entry_1667, // 0x1c CCanBmw2_Lz::Start()
    entry_1668, // 0x20 CCanBmw2_Lz::Stop()
    entry_1669, // 0x24 CCanBmw2_Lz::HandleCanCmd(unsigned char*)
    entry_848, // 0x28 CCanType2D::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1670, // 0x44 CCanBmw2_Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ece8: CCanTaTaWc
const VirtualEntry vtable_24ece8[23] = {
    nullptr,    nullptr,
    entry_1671, // 0x0 CCanTaTaWc::~CCanTaTaWc()
    entry_1672, // 0x4 CCanTaTaWc::~CCanTaTaWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1673, // 0x1c CCanTaTaWc::Start()
    entry_1674, // 0x20 CCanTaTaWc::Stop()
    entry_1675, // 0x24 CCanTaTaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1676, // 0x44 CCanTaTaWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ed48: CCanEhs3T3
const VirtualEntry vtable_24ed48[23] = {
    nullptr,    nullptr,
    entry_1677, // 0x0 CCanEhs3T3::~CCanEhs3T3()
    entry_1678, // 0x4 CCanEhs3T3::~CCanEhs3T3()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1679, // 0x1c CCanEhs3T3::Start()
    entry_1680, // 0x20 CCanEhs3T3::Stop()
    entry_1681, // 0x24 CCanEhs3T3::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1682, // 0x44 CCanEhs3T3::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24eda8: CCanMahindraWc
const VirtualEntry vtable_24eda8[23] = {
    nullptr,    nullptr,
    entry_1683, // 0x0 CCanMahindraWc::~CCanMahindraWc()
    entry_1684, // 0x4 CCanMahindraWc::~CCanMahindraWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1685, // 0x1c CCanMahindraWc::Start()
    entry_1686, // 0x20 CCanMahindraWc::Stop()
    entry_1687, // 0x24 CCanMahindraWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_428, // 0x44 CCanType5AA5::SendSourceInfo()
    entry_429, // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,  // 0x4c CCan::SetLongTouchTimes()
    entry_20,  // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ee08: CCan_Iveco_Rzc
const VirtualEntry vtable_24ee08[23] = {
    nullptr,    nullptr,
    entry_1688, // 0x0 CCan_Iveco_Rzc::~CCan_Iveco_Rzc()
    entry_1689, // 0x4 CCan_Iveco_Rzc::~CCan_Iveco_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1690, // 0x1c CCan_Iveco_Rzc::Start()
    entry_1691, // 0x20 CCan_Iveco_Rzc::Stop()
    entry_1692, // 0x24 CCan_Iveco_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1693, // 0x44 CCan_Iveco_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ee68: CCanSwmRzc
const VirtualEntry vtable_24ee68[23] = {
    nullptr,    nullptr,
    entry_1694, // 0x0 CCanSwmRzc::~CCanSwmRzc()
    entry_1695, // 0x4 CCanSwmRzc::~CCanSwmRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1696, // 0x1c CCanSwmRzc::Start()
    entry_1697, // 0x20 CCanSwmRzc::Stop()
    entry_1698, // 0x24 CCanSwmRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1699, // 0x44 CCanSwmRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24eec8: CCanPsaScrRzc
const VirtualEntry vtable_24eec8[23] = {
    nullptr,    nullptr,
    entry_1700, // 0x0 CCanPsaScrRzc::~CCanPsaScrRzc()
    entry_1701, // 0x4 CCanPsaScrRzc::~CCanPsaScrRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_775,  // 0x18 CCanTypeFD2::Connect()
    entry_1702, // 0x1c CCanPsaScrRzc::Start()
    entry_1703, // 0x20 CCanPsaScrRzc::Stop()
    entry_1704, // 0x24 CCanPsaScrRzc::HandleCanCmd(unsigned char*)
    entry_779, // 0x28 CCanTypeFD2::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1705, // 0x44 CCanPsaScrRzc::SendSourceInfo()
    entry_781,  // 0x48 CCanTypeFD2::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ef28: CCanSubuarXp
const VirtualEntry vtable_24ef28[23] = {
    nullptr,    nullptr,
    entry_1706, // 0x0 CCanSubuarXp::~CCanSubuarXp()
    entry_1707, // 0x4 CCanSubuarXp::~CCanSubuarXp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1708, // 0x1c CCanSubuarXp::Start()
    entry_1709, // 0x20 CCanSubuarXp::Stop()
    entry_1710, // 0x24 CCanSubuarXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1711, // 0x44 CCanSubuarXp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ef88: CCanB30T3
const VirtualEntry vtable_24ef88[23] = {
    nullptr,    nullptr,
    entry_1712, // 0x0 CCanB30T3::~CCanB30T3()
    entry_1713, // 0x4 CCanB30T3::~CCanB30T3()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1714, // 0x1c CCanB30T3::Start()
    entry_1715, // 0x20 CCanB30T3::Stop()
    entry_1716, // 0x24 CCanB30T3::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1717, // 0x44 CCanB30T3::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24efe8: CCanKaWeiWc
const VirtualEntry vtable_24efe8[23] = {
    nullptr,    nullptr,
    entry_1718, // 0x0 CCanKaWeiWc::~CCanKaWeiWc()
    entry_1719, // 0x4 CCanKaWeiWc::~CCanKaWeiWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1720, // 0x1c CCanKaWeiWc::Start()
    entry_1721, // 0x20 CCanKaWeiWc::Stop()
    entry_1722, // 0x24 CCanKaWeiWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1723, // 0x44 CCanKaWeiWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f048: CCanHondaDARzc
const VirtualEntry vtable_24f048[23] = {
    nullptr,    nullptr,
    entry_1724, // 0x0 CCanHondaDARzc::~CCanHondaDARzc()
    entry_1725, // 0x4 CCanHondaDARzc::~CCanHondaDARzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1726, // 0x1c CCanHondaDARzc::Start()
    entry_1727, // 0x20 CCanHondaDARzc::Stop()
    entry_1728, // 0x24 CCanHondaDARzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1729, // 0x44 CCanHondaDARzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f0a8: CCanLandRoverZmyt
const VirtualEntry vtable_24f0a8[23] = {
    nullptr,    nullptr,
    entry_1730, // 0x0 CCanLandRoverZmyt::~CCanLandRoverZmyt()
    entry_1731, // 0x4 CCanLandRoverZmyt::~CCanLandRoverZmyt()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1732, // 0x1c CCanLandRoverZmyt::Start()
    entry_1733, // 0x20 CCanLandRoverZmyt::Stop()
    entry_1734, // 0x24 CCanLandRoverZmyt::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1735, // 0x44 CCanLandRoverZmyt::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f108: CCanWeiChaiWc
const VirtualEntry vtable_24f108[23] = {
    nullptr,    nullptr,
    entry_1736, // 0x0 CCanWeiChaiWc::~CCanWeiChaiWc()
    entry_1737, // 0x4 CCanWeiChaiWc::~CCanWeiChaiWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1738, // 0x1c CCanWeiChaiWc::Start()
    entry_1739, // 0x20 CCanWeiChaiWc::Stop()
    entry_1740, // 0x24 CCanWeiChaiWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1741, // 0x44 CCanWeiChaiWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f168: CCanIsuzuXp
const VirtualEntry vtable_24f168[23] = {
    nullptr,    nullptr,
    entry_1742, // 0x0 CCanIsuzuXp::~CCanIsuzuXp()
    entry_1743, // 0x4 CCanIsuzuXp::~CCanIsuzuXp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1744, // 0x1c CCanIsuzuXp::Start()
    entry_1745, // 0x20 CCanIsuzuXp::Stop()
    entry_1746, // 0x24 CCanIsuzuXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1747, // 0x44 CCanIsuzuXp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f1c8: CCanFordDj
const VirtualEntry vtable_24f1c8[23] = {
    nullptr,    nullptr,
    entry_1748, // 0x0 CCanFordDj::~CCanFordDj()
    entry_1749, // 0x4 CCanFordDj::~CCanFordDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1750, // 0x1c CCanFordDj::Start()
    entry_1751, // 0x20 CCanFordDj::Stop()
    entry_1752, // 0x24 CCanFordDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1753, // 0x44 CCanFordDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f228: CCanB70_DJ
const VirtualEntry vtable_24f228[23] = {
    nullptr,    nullptr,
    entry_1754, // 0x0 CCanB70_DJ::~CCanB70_DJ()
    entry_1755, // 0x4 CCanB70_DJ::~CCanB70_DJ()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1756, // 0x1c CCanB70_DJ::Start()
    entry_1757, // 0x20 CCanB70_DJ::Stop()
    entry_1758, // 0x24 CCanB70_DJ::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1759, // 0x44 CCanB70_DJ::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f288: CCanTeanaOldXc
const VirtualEntry vtable_24f288[23] = {
    nullptr,    nullptr,
    entry_1760, // 0x0 CCanTeanaOldXc::~CCanTeanaOldXc()
    entry_1761, // 0x4 CCanTeanaOldXc::~CCanTeanaOldXc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1762, // 0x1c CCanTeanaOldXc::Start()
    entry_1763, // 0x20 CCanTeanaOldXc::Stop()
    entry_1764, // 0x24 CCanTeanaOldXc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1765, // 0x44 CCanTeanaOldXc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f2e8: CCanAudiRzc
const VirtualEntry vtable_24f2e8[23] = {
    nullptr,    nullptr,
    entry_1766, // 0x0 CCanAudiRzc::~CCanAudiRzc()
    entry_1767, // 0x4 CCanAudiRzc::~CCanAudiRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1768, // 0x1c CCanAudiRzc::Start()
    entry_1769, // 0x20 CCanAudiRzc::Stop()
    entry_1770, // 0x24 CCanAudiRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1771, // 0x44 CCanAudiRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f348: CCan_Iveco2_Rzc
const VirtualEntry vtable_24f348[23] = {
    nullptr,    nullptr,
    entry_1772, // 0x0 CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc()
    entry_1773, // 0x4 CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1774, // 0x1c CCan_Iveco2_Rzc::Start()
    entry_1775, // 0x20 CCan_Iveco2_Rzc::Stop()
    entry_1776, // 0x24 CCan_Iveco2_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1777, // 0x44 CCan_Iveco2_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f3a8: CCanGmExcelleWc
const VirtualEntry vtable_24f3a8[23] = {
    nullptr,    nullptr,
    entry_1778, // 0x0 CCanGmExcelleWc::~CCanGmExcelleWc()
    entry_1779, // 0x4 CCanGmExcelleWc::~CCanGmExcelleWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1780, // 0x1c CCanGmExcelleWc::Start()
    entry_1781, // 0x20 CCanGmExcelleWc::Stop()
    entry_1782, // 0x24 CCanGmExcelleWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1783, // 0x44 CCanGmExcelleWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f408: CCanAudiWithCd_Lz
const VirtualEntry vtable_24f408[23] = {
    nullptr,    nullptr,
    entry_1784, // 0x0 CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz()
    entry_1785, // 0x4 CCanAudiWithCd_Lz::~CCanAudiWithCd_Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1786, // 0x1c CCanAudiWithCd_Lz::Start()
    entry_1787, // 0x20 CCanAudiWithCd_Lz::Stop()
    entry_1788, // 0x24 CCanAudiWithCd_Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1789, // 0x44 CCanAudiWithCd_Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f468: CCanT3Fl
const VirtualEntry vtable_24f468[23] = {
    nullptr,    nullptr,
    entry_1790, // 0x0 CCanT3Fl::~CCanT3Fl()
    entry_1791, // 0x4 CCanT3Fl::~CCanT3Fl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1792, // 0x1c CCanT3Fl::Start()
    entry_1793, // 0x20 CCanT3Fl::Stop()
    entry_1794, // 0x24 CCanT3Fl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1795, // 0x44 CCanT3Fl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f4c8: CCanGmEnclaveWc
const VirtualEntry vtable_24f4c8[23] = {
    nullptr,    nullptr,
    entry_1796, // 0x0 CCanGmEnclaveWc::~CCanGmEnclaveWc()
    entry_1797, // 0x4 CCanGmEnclaveWc::~CCanGmEnclaveWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1798, // 0x1c CCanGmEnclaveWc::Start()
    entry_1799, // 0x20 CCanGmEnclaveWc::Stop()
    entry_1800, // 0x24 CCanGmEnclaveWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1801, // 0x44 CCanGmEnclaveWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f528: CCanCheryTiggoXp
const VirtualEntry vtable_24f528[23] = {
    nullptr,    nullptr,
    entry_1802, // 0x0 CCanCheryTiggoXp::~CCanCheryTiggoXp()
    entry_1803, // 0x4 CCanCheryTiggoXp::~CCanCheryTiggoXp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1804, // 0x1c CCanCheryTiggoXp::Start()
    entry_1805, // 0x20 CCanCheryTiggoXp::Stop()
    entry_1806, // 0x24 CCanCheryTiggoXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1807, // 0x44 CCanCheryTiggoXp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f588: CCanCrownhWc
const VirtualEntry vtable_24f588[23] = {
    nullptr,    nullptr,
    entry_1808, // 0x0 CCanCrownhWc::~CCanCrownhWc()
    entry_1809, // 0x4 CCanCrownhWc::~CCanCrownhWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1810, // 0x1c CCanCrownhWc::Start()
    entry_1811, // 0x20 CCanCrownhWc::Stop()
    entry_1812, // 0x24 CCanCrownhWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1813, // 0x44 CCanCrownhWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f5e8: CCanAudiWithCdXbs
const VirtualEntry vtable_24f5e8[23] = {
    nullptr,    nullptr,
    entry_1814, // 0x0 CCanAudiWithCdXbs::~CCanAudiWithCdXbs()
    entry_1815, // 0x4 CCanAudiWithCdXbs::~CCanAudiWithCdXbs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1816, // 0x1c CCanAudiWithCdXbs::Start()
    entry_1817, // 0x20 CCanAudiWithCdXbs::Stop()
    entry_1818, // 0x24 CCanAudiWithCdXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1819, // 0x44 CCanAudiWithCdXbs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f648: CCanMitSubishiOutLanderWc
const VirtualEntry vtable_24f648[23] = {
    nullptr,    nullptr,
    entry_1820, // 0x0 CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc()
    entry_1821, // 0x4 CCanMitSubishiOutLanderWc::~CCanMitSubishiOutLanderWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1822, // 0x1c CCanMitSubishiOutLanderWc::Start()
    entry_1823, // 0x20 CCanMitSubishiOutLanderWc::Stop()
    entry_1824, // 0x24 CCanMitSubishiOutLanderWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1825, // 0x44 CCanMitSubishiOutLanderWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f6a8: CCanVolvoRzc
const VirtualEntry vtable_24f6a8[23] = {
    nullptr,    nullptr,
    entry_1826, // 0x0 CCanVolvoRzc::~CCanVolvoRzc()
    entry_1827, // 0x4 CCanVolvoRzc::~CCanVolvoRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1828, // 0x1c CCanVolvoRzc::Start()
    entry_1829, // 0x20 CCanVolvoRzc::Stop()
    entry_1830, // 0x24 CCanVolvoRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1831, // 0x44 CCanVolvoRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f708: CCanRenaulKoleosBaogu
const VirtualEntry vtable_24f708[23] = {
    nullptr,    nullptr,
    entry_1832, // 0x0 CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu()
    entry_1833, // 0x4 CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1834, // 0x1c CCanRenaulKoleosBaogu::Start()
    entry_1835, // 0x20 CCanRenaulKoleosBaogu::Stop()
    entry_1836, // 0x24 CCanRenaulKoleosBaogu::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1837, // 0x44 CCanRenaulKoleosBaogu::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f768: CCanTaTaLz
const VirtualEntry vtable_24f768[23] = {
    nullptr,    nullptr,
    entry_1838, // 0x0 CCanTaTaLz::~CCanTaTaLz()
    entry_1839, // 0x4 CCanTaTaLz::~CCanTaTaLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1840, // 0x1c CCanTaTaLz::Start()
    entry_1841, // 0x20 CCanTaTaLz::Stop()
    entry_1842, // 0x24 CCanTaTaLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1843, // 0x44 CCanTaTaLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f7c8: CCanHmmerOd
const VirtualEntry vtable_24f7c8[23] = {
    nullptr,    nullptr,
    entry_1844, // 0x0 CCanHmmerOd::~CCanHmmerOd()
    entry_1845, // 0x4 CCanHmmerOd::~CCanHmmerOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1846, // 0x1c CCanHmmerOd::Start()
    entry_1847, // 0x20 CCanHmmerOd::Stop()
    entry_1848, // 0x24 CCanHmmerOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1849, // 0x44 CCanHmmerOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f828: CCanBmwRzc
const VirtualEntry vtable_24f828[23] = {
    nullptr,    nullptr,
    entry_1850, // 0x0 CCanBmwRzc::~CCanBmwRzc()
    entry_1851, // 0x4 CCanBmwRzc::~CCanBmwRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1852, // 0x1c CCanBmwRzc::Start()
    entry_1853, // 0x20 CCanBmwRzc::Stop()
    entry_1854, // 0x24 CCanBmwRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1855, // 0x44 CCanBmwRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f888: CCanMjbFl
const VirtualEntry vtable_24f888[23] = {
    nullptr,    nullptr,
    entry_1856, // 0x0 CCanMjbFl::~CCanMjbFl()
    entry_1857, // 0x4 CCanMjbFl::~CCanMjbFl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1858, // 0x1c CCanMjbFl::Start()
    entry_1859, // 0x20 CCanMjbFl::Stop()
    entry_1860, // 0x24 CCanMjbFl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1861, // 0x44 CCanMjbFl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f8e8: CCanInfinitiWc
const VirtualEntry vtable_24f8e8[23] = {
    nullptr,    nullptr,
    entry_1862, // 0x0 CCanInfinitiWc::~CCanInfinitiWc()
    entry_1863, // 0x4 CCanInfinitiWc::~CCanInfinitiWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1864, // 0x1c CCanInfinitiWc::Start()
    entry_1865, // 0x20 CCanInfinitiWc::Stop()
    entry_1866, // 0x24 CCanInfinitiWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1867, // 0x44 CCanInfinitiWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f948: CCanSubuarRzc
const VirtualEntry vtable_24f948[23] = {
    nullptr,    nullptr,
    entry_1868, // 0x0 CCanSubuarRzc::~CCanSubuarRzc()
    entry_1869, // 0x4 CCanSubuarRzc::~CCanSubuarRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1870, // 0x1c CCanSubuarRzc::Start()
    entry_1871, // 0x20 CCanSubuarRzc::Stop()
    entry_1872, // 0x24 CCanSubuarRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1873, // 0x44 CCanSubuarRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24f9a8: CCan_Iveco_Xbs
const VirtualEntry vtable_24f9a8[23] = {
    nullptr,    nullptr,
    entry_1874, // 0x0 CCan_Iveco_Xbs::~CCan_Iveco_Xbs()
    entry_1875, // 0x4 CCan_Iveco_Xbs::~CCan_Iveco_Xbs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1876, // 0x1c CCan_Iveco_Xbs::Start()
    entry_1877, // 0x20 CCan_Iveco_Xbs::Stop()
    entry_1878, // 0x24 CCan_Iveco_Xbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1879, // 0x44 CCan_Iveco_Xbs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fa08: CCanOpelAntaraOd
const VirtualEntry vtable_24fa08[23] = {
    nullptr,    nullptr,
    entry_1880, // 0x0 CCanOpelAntaraOd::~CCanOpelAntaraOd()
    entry_1881, // 0x4 CCanOpelAntaraOd::~CCanOpelAntaraOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1882, // 0x1c CCanOpelAntaraOd::Start()
    entry_1883, // 0x20 CCanOpelAntaraOd::Stop()
    entry_1884, // 0x24 CCanOpelAntaraOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1885, // 0x44 CCanOpelAntaraOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fa68: CCanAcuraOd
const VirtualEntry vtable_24fa68[23] = {
    nullptr,    nullptr,
    entry_1886, // 0x0 CCanAcuraOd::~CCanAcuraOd()
    entry_1887, // 0x4 CCanAcuraOd::~CCanAcuraOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1888, // 0x1c CCanAcuraOd::Start()
    entry_1889, // 0x20 CCanAcuraOd::Stop()
    entry_1890, // 0x24 CCanAcuraOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1891, // 0x44 CCanAcuraOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fac8: CCanSaicAllWc
const VirtualEntry vtable_24fac8[23] = {
    nullptr,    nullptr,
    entry_1892, // 0x0 CCanSaicAllWc::~CCanSaicAllWc()
    entry_1893, // 0x4 CCanSaicAllWc::~CCanSaicAllWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1894, // 0x1c CCanSaicAllWc::Start()
    entry_1895, // 0x20 CCanSaicAllWc::Stop()
    entry_1896, // 0x24 CCanSaicAllWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1897, // 0x44 CCanSaicAllWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fb28: CCanMzdTs
const VirtualEntry vtable_24fb28[23] = {
    nullptr,    nullptr,
    entry_1898, // 0x0 CCanMzdTs::~CCanMzdTs()
    entry_1899, // 0x4 CCanMzdTs::~CCanMzdTs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1900, // 0x1c CCanMzdTs::Start()
    entry_1901, // 0x20 CCanMzdTs::Stop()
    entry_1902, // 0x24 CCanMzdTs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1903, // 0x44 CCanMzdTs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fb88: CCanSuzukiOd
const VirtualEntry vtable_24fb88[23] = {
    nullptr,    nullptr,
    entry_1904, // 0x0 CCanSuzukiOd::~CCanSuzukiOd()
    entry_1905, // 0x4 CCanSuzukiOd::~CCanSuzukiOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1906, // 0x1c CCanSuzukiOd::Start()
    entry_1907, // 0x20 CCanSuzukiOd::Stop()
    entry_1908, // 0x24 CCanSuzukiOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1909, // 0x44 CCanSuzukiOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fbe8: CCanTeanaOld5Xc
const VirtualEntry vtable_24fbe8[23] = {
    nullptr,    nullptr,
    entry_1910, // 0x0 CCanTeanaOld5Xc::~CCanTeanaOld5Xc()
    entry_1911, // 0x4 CCanTeanaOld5Xc::~CCanTeanaOld5Xc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1912, // 0x1c CCanTeanaOld5Xc::Start()
    entry_1913, // 0x20 CCanTeanaOld5Xc::Stop()
    entry_1914, // 0x24 CCanTeanaOld5Xc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1915, // 0x44 CCanTeanaOld5Xc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fc48: CCanChryslerCnbt
const VirtualEntry vtable_24fc48[23] = {
    nullptr,    nullptr,
    entry_1916, // 0x0 CCanChryslerCnbt::~CCanChryslerCnbt()
    entry_1917, // 0x4 CCanChryslerCnbt::~CCanChryslerCnbt()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1918, // 0x1c CCanChryslerCnbt::Start()
    entry_1919, // 0x20 CCanChryslerCnbt::Stop()
    entry_1920, // 0x24 CCanChryslerCnbt::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1921, // 0x44 CCanChryslerCnbt::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fca8: CCanFordXc
const VirtualEntry vtable_24fca8[23] = {
    nullptr,    nullptr,
    entry_1922, // 0x0 CCanFordXc::~CCanFordXc()
    entry_1923, // 0x4 CCanFordXc::~CCanFordXc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1924, // 0x1c CCanFordXc::Start()
    entry_1925, // 0x20 CCanFordXc::Stop()
    entry_1926, // 0x24 CCanFordXc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1927, // 0x44 CCanFordXc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fd08: CCan_SGMW_Rzc
const VirtualEntry vtable_24fd08[23] = {
    nullptr,    nullptr,
    entry_1928, // 0x0 CCan_SGMW_Rzc::~CCan_SGMW_Rzc()
    entry_1929, // 0x4 CCan_SGMW_Rzc::~CCan_SGMW_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1930, // 0x1c CCan_SGMW_Rzc::Start()
    entry_1931, // 0x20 CCan_SGMW_Rzc::Stop()
    entry_1932, // 0x24 CCan_SGMW_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1933, // 0x44 CCan_SGMW_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fd68: CCanVolvoOd
const VirtualEntry vtable_24fd68[23] = {
    nullptr,    nullptr,
    entry_1934, // 0x0 CCanVolvoOd::~CCanVolvoOd()
    entry_1935, // 0x4 CCanVolvoOd::~CCanVolvoOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1936, // 0x1c CCanVolvoOd::Start()
    entry_1937, // 0x20 CCanVolvoOd::Stop()
    entry_1938, // 0x24 CCanVolvoOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1939, // 0x44 CCanVolvoOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fdc8: CCanNeZaFl
const VirtualEntry vtable_24fdc8[23] = {
    nullptr,    nullptr,
    entry_1940, // 0x0 CCanNeZaFl::~CCanNeZaFl()
    entry_1941, // 0x4 CCanNeZaFl::~CCanNeZaFl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1942, // 0x1c CCanNeZaFl::Start()
    entry_1943, // 0x20 CCanNeZaFl::Stop()
    entry_1944, // 0x24 CCanNeZaFl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1945, // 0x44 CCanNeZaFl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fe28: CCanBmwE39Od
const VirtualEntry vtable_24fe28[23] = {
    nullptr,    nullptr,
    entry_1946, // 0x0 CCanBmwE39Od::~CCanBmwE39Od()
    entry_1947, // 0x4 CCanBmwE39Od::~CCanBmwE39Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1948, // 0x1c CCanBmwE39Od::Start()
    entry_1949, // 0x20 CCanBmwE39Od::Stop()
    entry_1950, // 0x24 CCanBmwE39Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1951, // 0x44 CCanBmwE39Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fe88: CCanNissanQuestOd
const VirtualEntry vtable_24fe88[23] = {
    nullptr,    nullptr,
    entry_1952, // 0x0 CCanNissanQuestOd::~CCanNissanQuestOd()
    entry_1953, // 0x4 CCanNissanQuestOd::~CCanNissanQuestOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1954, // 0x1c CCanNissanQuestOd::Start()
    entry_1955, // 0x20 CCanNissanQuestOd::Stop()
    entry_1956, // 0x24 CCanNissanQuestOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1957, // 0x44 CCanNissanQuestOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24fee8: CCanLexushLz
const VirtualEntry vtable_24fee8[23] = {
    nullptr,    nullptr,
    entry_1958, // 0x0 CCanLexushLz::~CCanLexushLz()
    entry_1959, // 0x4 CCanLexushLz::~CCanLexushLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1960, // 0x1c CCanLexushLz::Start()
    entry_1961, // 0x20 CCanLexushLz::Stop()
    entry_1962, // 0x24 CCanLexushLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1963, // 0x44 CCanLexushLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ff48: CCanOpelWc
const VirtualEntry vtable_24ff48[23] = {
    nullptr,    nullptr,
    entry_1964, // 0x0 CCanOpelWc::~CCanOpelWc()
    entry_1965, // 0x4 CCanOpelWc::~CCanOpelWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_1966, // 0x1c CCanOpelWc::Start()
    entry_1967, // 0x20 CCanOpelWc::Stop()
    entry_1968, // 0x24 CCanOpelWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1969, // 0x44 CCanOpelWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x24ffa8: CCanFordEdgeExplorerWc
const VirtualEntry vtable_24ffa8[23] = {
    nullptr,    nullptr,
    entry_1970, // 0x0 CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc()
    entry_1971, // 0x4 CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_1972, // 0x1c CCanFordEdgeExplorerWc::Start()
    entry_1973, // 0x20 CCanFordEdgeExplorerWc::Stop()
    entry_1974, // 0x24 CCanFordEdgeExplorerWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1975, // 0x44 CCanFordEdgeExplorerWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250008: CCanToyotaXfy
const VirtualEntry vtable_250008[23] = {
    nullptr,    nullptr,
    entry_1976, // 0x0 CCanToyotaXfy::~CCanToyotaXfy()
    entry_1977, // 0x4 CCanToyotaXfy::~CCanToyotaXfy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1978, // 0x1c CCanToyotaXfy::Start()
    entry_1979, // 0x20 CCanToyotaXfy::Stop()
    entry_1980, // 0x24 CCanToyotaXfy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1981, // 0x44 CCanToyotaXfy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250068: CCanLuxgen_Rzc
const VirtualEntry vtable_250068[23] = {
    nullptr,    nullptr,
    entry_1982, // 0x0 CCanLuxgen_Rzc::~CCanLuxgen_Rzc()
    entry_1983, // 0x4 CCanLuxgen_Rzc::~CCanLuxgen_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1984, // 0x1c CCanLuxgen_Rzc::Start()
    entry_1985, // 0x20 CCanLuxgen_Rzc::Stop()
    entry_1986, // 0x24 CCanLuxgen_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1987, // 0x44 CCanLuxgen_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2500c8: CCanBmwE39E46Xp
const VirtualEntry vtable_2500c8[23] = {
    nullptr,    nullptr,
    entry_1988, // 0x0 CCanBmwE39E46Xp::~CCanBmwE39E46Xp()
    entry_1989, // 0x4 CCanBmwE39E46Xp::~CCanBmwE39E46Xp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1990, // 0x1c CCanBmwE39E46Xp::Start()
    entry_1991, // 0x20 CCanBmwE39E46Xp::Stop()
    entry_1992, // 0x24 CCanBmwE39E46Xp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1993, // 0x44 CCanBmwE39E46Xp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250128: CCanBenzVitoKx
const VirtualEntry vtable_250128[23] = {
    nullptr,    nullptr,
    entry_1994, // 0x0 CCanBenzVitoKx::~CCanBenzVitoKx()
    entry_1995, // 0x4 CCanBenzVitoKx::~CCanBenzVitoKx()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_1996, // 0x1c CCanBenzVitoKx::Start()
    entry_1997, // 0x20 CCanBenzVitoKx::Stop()
    entry_1998, // 0x24 CCanBenzVitoKx::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_1999, // 0x44 CCanBenzVitoKx::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250188: CCanPorsCheDj
const VirtualEntry vtable_250188[23] = {
    nullptr,    nullptr,
    entry_2000, // 0x0 CCanPorsCheDj::~CCanPorsCheDj()
    entry_2001, // 0x4 CCanPorsCheDj::~CCanPorsCheDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2002, // 0x1c CCanPorsCheDj::Start()
    entry_2003, // 0x20 CCanPorsCheDj::Stop()
    entry_2004, // 0x24 CCanPorsCheDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2005, // 0x44 CCanPorsCheDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2501e8: CCanVolvoWc
const VirtualEntry vtable_2501e8[23] = {
    nullptr,    nullptr,
    entry_2006, // 0x0 CCanVolvoWc::~CCanVolvoWc()
    entry_2007, // 0x4 CCanVolvoWc::~CCanVolvoWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2008, // 0x1c CCanVolvoWc::Start()
    entry_2009, // 0x20 CCanVolvoWc::Stop()
    entry_2010, // 0x24 CCanVolvoWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2011, // 0x44 CCanVolvoWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250248: CCanNissanBnr
const VirtualEntry vtable_250248[23] = {
    nullptr,    nullptr,
    entry_2012, // 0x0 CCanNissanBnr::~CCanNissanBnr()
    entry_2013, // 0x4 CCanNissanBnr::~CCanNissanBnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2014, // 0x1c CCanNissanBnr::Start()
    entry_2015, // 0x20 CCanNissanBnr::Stop()
    entry_2016, // 0x24 CCanNissanBnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2017, // 0x44 CCanNissanBnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2502a8: CCanBenzLht
const VirtualEntry vtable_2502a8[23] = {
    nullptr,    nullptr,
    entry_2018, // 0x0 CCanBenzLht::~CCanBenzLht()
    entry_2019, // 0x4 CCanBenzLht::~CCanBenzLht()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2020, // 0x1c CCanBenzLht::Start()
    entry_2021, // 0x20 CCanBenzLht::Stop()
    entry_2022, // 0x24 CCanBenzLht::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2023, // 0x44 CCanBenzLht::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250308: CCanOpelAntaraLz
const VirtualEntry vtable_250308[23] = {
    nullptr,    nullptr,
    entry_2024, // 0x0 CCanOpelAntaraLz::~CCanOpelAntaraLz()
    entry_2025, // 0x4 CCanOpelAntaraLz::~CCanOpelAntaraLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2026, // 0x1c CCanOpelAntaraLz::Start()
    entry_2027, // 0x20 CCanOpelAntaraLz::Stop()
    entry_2028, // 0x24 CCanOpelAntaraLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2029, // 0x44 CCanOpelAntaraLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250368: CCanLexusBnr
const VirtualEntry vtable_250368[23] = {
    nullptr,    nullptr,
    entry_2030, // 0x0 CCanLexusBnr::~CCanLexusBnr()
    entry_2031, // 0x4 CCanLexusBnr::~CCanLexusBnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2032, // 0x1c CCanLexusBnr::Start()
    entry_2033, // 0x20 CCanLexusBnr::Stop()
    entry_2034, // 0x24 CCanLexusBnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2035, // 0x44 CCanLexusBnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2503c8: CCanLandRover_Lz
const VirtualEntry vtable_2503c8[23] = {
    nullptr,    nullptr,
    entry_2036, // 0x0 CCanLandRover_Lz::~CCanLandRover_Lz()
    entry_2037, // 0x4 CCanLandRover_Lz::~CCanLandRover_Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2038, // 0x1c CCanLandRover_Lz::Start()
    entry_2039, // 0x20 CCanLandRover_Lz::Stop()
    entry_2040, // 0x24 CCanLandRover_Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2041, // 0x44 CCanLandRover_Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250428: CCanNissanInfinitiLz
const VirtualEntry vtable_250428[23] = {
    nullptr,    nullptr,
    entry_2042, // 0x0 CCanNissanInfinitiLz::~CCanNissanInfinitiLz()
    entry_2043, // 0x4 CCanNissanInfinitiLz::~CCanNissanInfinitiLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2044, // 0x1c CCanNissanInfinitiLz::Start()
    entry_2045, // 0x20 CCanNissanInfinitiLz::Stop()
    entry_2046, // 0x24 CCanNissanInfinitiLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2047, // 0x44 CCanNissanInfinitiLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250488: CCanWingle6_Od
const VirtualEntry vtable_250488[23] = {
    nullptr,    nullptr,
    entry_2048, // 0x0 CCanWingle6_Od::~CCanWingle6_Od()
    entry_2049, // 0x4 CCanWingle6_Od::~CCanWingle6_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2050, // 0x1c CCanWingle6_Od::Start()
    entry_2051, // 0x20 CCanWingle6_Od::Stop()
    entry_2052, // 0x24 CCanWingle6_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2053, // 0x44 CCanWingle6_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2504e8: CCanFreemontXc
const VirtualEntry vtable_2504e8[23] = {
    nullptr,    nullptr,
    entry_2054, // 0x0 CCanFreemontXc::~CCanFreemontXc()
    entry_2055, // 0x4 CCanFreemontXc::~CCanFreemontXc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2056, // 0x1c CCanFreemontXc::Start()
    entry_2057, // 0x20 CCanFreemontXc::Stop()
    entry_2058, // 0x24 CCanFreemontXc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2059, // 0x44 CCanFreemontXc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250548: CCanSAABWc
const VirtualEntry vtable_250548[23] = {
    nullptr,    nullptr,
    entry_2060, // 0x0 CCanSAABWc::~CCanSAABWc()
    entry_2061, // 0x4 CCanSAABWc::~CCanSAABWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2062, // 0x1c CCanSAABWc::Start()
    entry_2063, // 0x20 CCanSAABWc::Stop()
    entry_2064, // 0x24 CCanSAABWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2065, // 0x44 CCanSAABWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2505a8: CCanBwmMiniLz
const VirtualEntry vtable_2505a8[23] = {
    nullptr,    nullptr,
    entry_2066, // 0x0 CCanBwmMiniLz::~CCanBwmMiniLz()
    entry_2067, // 0x4 CCanBwmMiniLz::~CCanBwmMiniLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2068, // 0x1c CCanBwmMiniLz::Start()
    entry_2069, // 0x20 CCanBwmMiniLz::Stop()
    entry_2070, // 0x24 CCanBwmMiniLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2071, // 0x44 CCanBwmMiniLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250608: CCanToyotaXc
const VirtualEntry vtable_250608[23] = {
    nullptr,    nullptr,
    entry_2072, // 0x0 CCanToyotaXc::~CCanToyotaXc()
    entry_2073, // 0x4 CCanToyotaXc::~CCanToyotaXc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2074, // 0x1c CCanToyotaXc::Start()
    entry_2075, // 0x20 CCanToyotaXc::Stop()
    entry_2076, // 0x24 CCanToyotaXc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2077, // 0x44 CCanToyotaXc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250668: CCanJaguarLz
const VirtualEntry vtable_250668[23] = {
    nullptr,    nullptr,
    entry_2078, // 0x0 CCanJaguarLz::~CCanJaguarLz()
    entry_2079, // 0x4 CCanJaguarLz::~CCanJaguarLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2080, // 0x1c CCanJaguarLz::Start()
    entry_2081, // 0x20 CCanJaguarLz::Stop()
    entry_2082, // 0x24 CCanJaguarLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2083, // 0x44 CCanJaguarLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2506c8: CCanSubuarLz
const VirtualEntry vtable_2506c8[23] = {
    nullptr,    nullptr,
    entry_2084, // 0x0 CCanSubuarLz::~CCanSubuarLz()
    entry_2085, // 0x4 CCanSubuarLz::~CCanSubuarLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2086, // 0x1c CCanSubuarLz::Start()
    entry_2087, // 0x20 CCanSubuarLz::Stop()
    entry_2088, // 0x24 CCanSubuarLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2089, // 0x44 CCanSubuarLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250728: CCanUazWc
const VirtualEntry vtable_250728[23] = {
    nullptr,    nullptr,
    entry_2090, // 0x0 CCanUazWc::~CCanUazWc()
    entry_2091, // 0x4 CCanUazWc::~CCanUazWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2092, // 0x1c CCanUazWc::Start()
    entry_2093, // 0x20 CCanUazWc::Stop()
    entry_2094, // 0x24 CCanUazWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2095, // 0x44 CCanUazWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250788: CCanCadillacEscaladeOd
const VirtualEntry vtable_250788[23] = {
    nullptr,    nullptr,
    entry_2096, // 0x0 CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd()
    entry_2097, // 0x4 CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2098, // 0x1c CCanCadillacEscaladeOd::Start()
    entry_2099, // 0x20 CCanCadillacEscaladeOd::Stop()
    entry_2100, // 0x24 CCanCadillacEscaladeOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2101, // 0x44 CCanCadillacEscaladeOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2507e8: CCan_CCPoer_Lz
const VirtualEntry vtable_2507e8[23] = {
    nullptr,    nullptr,
    entry_2102, // 0x0 CCan_CCPoer_Lz::~CCan_CCPoer_Lz()
    entry_2103, // 0x4 CCan_CCPoer_Lz::~CCan_CCPoer_Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2104, // 0x1c CCan_CCPoer_Lz::Start()
    entry_2105, // 0x20 CCan_CCPoer_Lz::Stop()
    entry_2106, // 0x24 CCan_CCPoer_Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2107, // 0x44 CCan_CCPoer_Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250848: CCanSkyWorthRzc
const VirtualEntry vtable_250848[23] = {
    nullptr,    nullptr,
    entry_2108, // 0x0 CCanSkyWorthRzc::~CCanSkyWorthRzc()
    entry_2109, // 0x4 CCanSkyWorthRzc::~CCanSkyWorthRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2110, // 0x1c CCanSkyWorthRzc::Start()
    entry_2111, // 0x20 CCanSkyWorthRzc::Stop()
    entry_2112, // 0x24 CCanSkyWorthRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2113, // 0x44 CCanSkyWorthRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2508a8: CCanBmwMiniOd
const VirtualEntry vtable_2508a8[23] = {
    nullptr,    nullptr,
    entry_2114, // 0x0 CCanBmwMiniOd::~CCanBmwMiniOd()
    entry_2115, // 0x4 CCanBmwMiniOd::~CCanBmwMiniOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2116, // 0x1c CCanBmwMiniOd::Start()
    entry_2117, // 0x20 CCanBmwMiniOd::Stop()
    entry_2118, // 0x24 CCanBmwMiniOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2119, // 0x44 CCanBmwMiniOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250908: CCanSsangYongRzc
const VirtualEntry vtable_250908[23] = {
    nullptr,    nullptr,
    entry_2120, // 0x0 CCanSsangYongRzc::~CCanSsangYongRzc()
    entry_2121, // 0x4 CCanSsangYongRzc::~CCanSsangYongRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2122, // 0x1c CCanSsangYongRzc::Start()
    entry_2123, // 0x20 CCanSsangYongRzc::Stop()
    entry_2124, // 0x24 CCanSsangYongRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2125, // 0x44 CCanSsangYongRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250968: CCanJiMaiFl
const VirtualEntry vtable_250968[23] = {
    nullptr,    nullptr,
    entry_2126, // 0x0 CCanJiMaiFl::~CCanJiMaiFl()
    entry_2127, // 0x4 CCanJiMaiFl::~CCanJiMaiFl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2128, // 0x1c CCanJiMaiFl::Start()
    entry_2129, // 0x20 CCanJiMaiFl::Stop()
    entry_2130, // 0x24 CCanJiMaiFl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2131, // 0x44 CCanJiMaiFl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2509c8: CCanBusESSE
const VirtualEntry vtable_2509c8[23] = {
    nullptr,    nullptr,
    entry_2132, // 0x0 CCanBusESSE::~CCanBusESSE()
    entry_2133, // 0x4 CCanBusESSE::~CCanBusESSE()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2134, // 0x1c CCanBusESSE::Start()
    entry_2135, // 0x20 CCanBusESSE::Stop()
    entry_2136, // 0x24 CCanBusESSE::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2137, // 0x44 CCanBusESSE::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250a28: CCanJaguar2Lz
const VirtualEntry vtable_250a28[23] = {
    nullptr,    nullptr,
    entry_2138, // 0x0 CCanJaguar2Lz::~CCanJaguar2Lz()
    entry_2139, // 0x4 CCanJaguar2Lz::~CCanJaguar2Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2140, // 0x1c CCanJaguar2Lz::Start()
    entry_2141, // 0x20 CCanJaguar2Lz::Stop()
    entry_2142, // 0x24 CCanJaguar2Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2143, // 0x44 CCanJaguar2Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250a88: CCanIvecoOs48vRzc
const VirtualEntry vtable_250a88[23] = {
    nullptr,    nullptr,
    entry_2144, // 0x0 CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc()
    entry_2145, // 0x4 CCanIvecoOs48vRzc::~CCanIvecoOs48vRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2146, // 0x1c CCanIvecoOs48vRzc::Start()
    entry_2147, // 0x20 CCanIvecoOs48vRzc::Stop()
    entry_2148, // 0x24 CCanIvecoOs48vRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2149, // 0x44 CCanIvecoOs48vRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250ae8: CCanToyotaRdw
const VirtualEntry vtable_250ae8[23] = {
    nullptr,    nullptr,
    entry_2150, // 0x0 CCanToyotaRdw::~CCanToyotaRdw()
    entry_2151, // 0x4 CCanToyotaRdw::~CCanToyotaRdw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2152, // 0x1c CCanToyotaRdw::Start()
    entry_2153, // 0x20 CCanToyotaRdw::Stop()
    entry_2154, // 0x24 CCanToyotaRdw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2155, // 0x44 CCanToyotaRdw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250b48: CCan_SGMW_Fl
const VirtualEntry vtable_250b48[23] = {
    nullptr,    nullptr,
    entry_2156, // 0x0 CCan_SGMW_Fl::~CCan_SGMW_Fl()
    entry_2157, // 0x4 CCan_SGMW_Fl::~CCan_SGMW_Fl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2158, // 0x1c CCan_SGMW_Fl::Start()
    entry_2159, // 0x20 CCan_SGMW_Fl::Stop()
    entry_2160, // 0x24 CCan_SGMW_Fl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2161, // 0x44 CCan_SGMW_Fl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250ba8: CCanFiatDj
const VirtualEntry vtable_250ba8[23] = {
    nullptr,    nullptr,
    entry_2162, // 0x0 CCanFiatDj::~CCanFiatDj()
    entry_2163, // 0x4 CCanFiatDj::~CCanFiatDj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2164, // 0x1c CCanFiatDj::Start()
    entry_2165, // 0x20 CCanFiatDj::Stop()
    entry_2166, // 0x24 CCanFiatDj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2167, // 0x44 CCanFiatDj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250c08: CCanToyotaPriusLz
const VirtualEntry vtable_250c08[23] = {
    nullptr,    nullptr,
    entry_2168, // 0x0 CCanToyotaPriusLz::~CCanToyotaPriusLz()
    entry_2169, // 0x4 CCanToyotaPriusLz::~CCanToyotaPriusLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2170, // 0x1c CCanToyotaPriusLz::Start()
    entry_2171, // 0x20 CCanToyotaPriusLz::Stop()
    entry_2172, // 0x24 CCanToyotaPriusLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2173, // 0x44 CCanToyotaPriusLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250c68: CCanNissanQrvLz
const VirtualEntry vtable_250c68[23] = {
    nullptr,    nullptr,
    entry_2174, // 0x0 CCanNissanQrvLz::~CCanNissanQrvLz()
    entry_2175, // 0x4 CCanNissanQrvLz::~CCanNissanQrvLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2176, // 0x1c CCanNissanQrvLz::Start()
    entry_2177, // 0x20 CCanNissanQrvLz::Stop()
    entry_2178, // 0x24 CCanNissanQrvLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2179, // 0x44 CCanNissanQrvLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250cc8: CCanHondaSpiriorLz
const VirtualEntry vtable_250cc8[23] = {
    nullptr,    nullptr,
    entry_2180, // 0x0 CCanHondaSpiriorLz::~CCanHondaSpiriorLz()
    entry_2181, // 0x4 CCanHondaSpiriorLz::~CCanHondaSpiriorLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2182, // 0x1c CCanHondaSpiriorLz::Start()
    entry_2183, // 0x20 CCanHondaSpiriorLz::Stop()
    entry_2184, // 0x24 CCanHondaSpiriorLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2185, // 0x44 CCanHondaSpiriorLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250d28: CCanToyotaBnr
const VirtualEntry vtable_250d28[23] = {
    nullptr,    nullptr,
    entry_2186, // 0x0 CCanToyotaBnr::~CCanToyotaBnr()
    entry_2187, // 0x4 CCanToyotaBnr::~CCanToyotaBnr()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2188, // 0x1c CCanToyotaBnr::Start()
    entry_2189, // 0x20 CCanToyotaBnr::Stop()
    entry_2190, // 0x24 CCanToyotaBnr::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2191, // 0x44 CCanToyotaBnr::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250d88: CCanYuTongFl
const VirtualEntry vtable_250d88[23] = {
    nullptr,    nullptr,
    entry_2192, // 0x0 CCanYuTongFl::~CCanYuTongFl()
    entry_2193, // 0x4 CCanYuTongFl::~CCanYuTongFl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2194, // 0x1c CCanYuTongFl::Start()
    entry_2195, // 0x20 CCanYuTongFl::Stop()
    entry_2196, // 0x24 CCanYuTongFl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2197, // 0x44 CCanYuTongFl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250de8: CCanLandRover_Rzc
const VirtualEntry vtable_250de8[23] = {
    nullptr,    nullptr,
    entry_2198, // 0x0 CCanLandRover_Rzc::~CCanLandRover_Rzc()
    entry_2199, // 0x4 CCanLandRover_Rzc::~CCanLandRover_Rzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2200, // 0x1c CCanLandRover_Rzc::Start()
    entry_2201, // 0x20 CCanLandRover_Rzc::Stop()
    entry_2202, // 0x24 CCanLandRover_Rzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2203, // 0x44 CCanLandRover_Rzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250e48: CCanCcTankTs
const VirtualEntry vtable_250e48[23] = {
    nullptr,    nullptr,
    entry_2204, // 0x0 CCanCcTankTs::~CCanCcTankTs()
    entry_2205, // 0x4 CCanCcTankTs::~CCanCcTankTs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2206, // 0x1c CCanCcTankTs::Start()
    entry_2207, // 0x20 CCanCcTankTs::Stop()
    entry_2208, // 0x24 CCanCcTankTs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2209, // 0x44 CCanCcTankTs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250ea8: CCanBzC200Lz
const VirtualEntry vtable_250ea8[23] = {
    nullptr,    nullptr,
    entry_2210, // 0x0 CCanBzC200Lz::~CCanBzC200Lz()
    entry_2211, // 0x4 CCanBzC200Lz::~CCanBzC200Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2212, // 0x1c CCanBzC200Lz::Start()
    entry_2213, // 0x20 CCanBzC200Lz::Stop()
    entry_2214, // 0x24 CCanBzC200Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2215, // 0x44 CCanBzC200Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250f08: CCanFordTransitOd
const VirtualEntry vtable_250f08[23] = {
    nullptr,    nullptr,
    entry_2216, // 0x0 CCanFordTransitOd::~CCanFordTransitOd()
    entry_2217, // 0x4 CCanFordTransitOd::~CCanFordTransitOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2218, // 0x1c CCanFordTransitOd::Start()
    entry_2219, // 0x20 CCanFordTransitOd::Stop()
    entry_2220, // 0x24 CCanFordTransitOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2221, // 0x44 CCanFordTransitOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250f68: CCanAudiXp
const VirtualEntry vtable_250f68[23] = {
    nullptr,    nullptr,
    entry_2222, // 0x0 CCanAudiXp::~CCanAudiXp()
    entry_2223, // 0x4 CCanAudiXp::~CCanAudiXp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2224, // 0x1c CCanAudiXp::Start()
    entry_2225, // 0x20 CCanAudiXp::Stop()
    entry_2226, // 0x24 CCanAudiXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2227, // 0x44 CCanAudiXp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x250fc8: CCanFordRp3Xp
const VirtualEntry vtable_250fc8[23] = {
    nullptr,    nullptr,
    entry_2228, // 0x0 CCanFordRp3Xp::~CCanFordRp3Xp()
    entry_2229, // 0x4 CCanFordRp3Xp::~CCanFordRp3Xp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2230, // 0x1c CCanFordRp3Xp::Start()
    entry_2231, // 0x20 CCanFordRp3Xp::Stop()
    entry_2232, // 0x24 CCanFordRp3Xp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2233, // 0x44 CCanFordRp3Xp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251028: CCanJnzq24VTS
const VirtualEntry vtable_251028[23] = {
    nullptr,    nullptr,
    entry_2234, // 0x0 CCanJnzq24VTS::~CCanJnzq24VTS()
    entry_2235, // 0x4 CCanJnzq24VTS::~CCanJnzq24VTS()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2236, // 0x1c CCanJnzq24VTS::Start()
    entry_2237, // 0x20 CCanJnzq24VTS::Stop()
    entry_2238, // 0x24 CCanJnzq24VTS::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2239, // 0x44 CCanJnzq24VTS::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251088: CCanBaicYuanbaoFl
const VirtualEntry vtable_251088[23] = {
    nullptr,    nullptr,
    entry_2240, // 0x0 CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl()
    entry_2241, // 0x4 CCanBaicYuanbaoFl::~CCanBaicYuanbaoFl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2242, // 0x1c CCanBaicYuanbaoFl::Start()
    entry_2243, // 0x20 CCanBaicYuanbaoFl::Stop()
    entry_2244, // 0x24 CCanBaicYuanbaoFl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2245, // 0x44 CCanBaicYuanbaoFl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2510e8: CCanHondaAccord9Dj
const VirtualEntry vtable_2510e8[23] = {
    nullptr,    nullptr,
    entry_2246, // 0x0 CCanHondaAccord9Dj::~CCanHondaAccord9Dj()
    entry_2247, // 0x4 CCanHondaAccord9Dj::~CCanHondaAccord9Dj()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2248, // 0x1c CCanHondaAccord9Dj::Start()
    entry_2249, // 0x20 CCanHondaAccord9Dj::Stop()
    entry_2250, // 0x24 CCanHondaAccord9Dj::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2251, // 0x44 CCanHondaAccord9Dj::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251148: CCanLandRoverFreelander_Lz
const VirtualEntry vtable_251148[23] = {
    nullptr,    nullptr,
    entry_2252, // 0x0 CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz()
    entry_2253, // 0x4 CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2254, // 0x1c CCanLandRoverFreelander_Lz::Start()
    entry_2255, // 0x20 CCanLandRoverFreelander_Lz::Stop()
    entry_2256, // 0x24 CCanLandRoverFreelander_Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2257, // 0x44 CCanLandRoverFreelander_Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2511a8: CCanSubaruForesterXbs
const VirtualEntry vtable_2511a8[23] = {
    nullptr,    nullptr,
    entry_2258, // 0x0 CCanSubaruForesterXbs::~CCanSubaruForesterXbs()
    entry_2259, // 0x4 CCanSubaruForesterXbs::~CCanSubaruForesterXbs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2260, // 0x1c CCanSubaruForesterXbs::Start()
    entry_2261, // 0x20 CCanSubaruForesterXbs::Stop()
    entry_2262, // 0x24 CCanSubaruForesterXbs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2263, // 0x44 CCanSubaruForesterXbs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251208: CCanToyotaAlphaTy
const VirtualEntry vtable_251208[23] = {
    nullptr,    nullptr,
    entry_2264, // 0x0 CCanToyotaAlphaTy::~CCanToyotaAlphaTy()
    entry_2265, // 0x4 CCanToyotaAlphaTy::~CCanToyotaAlphaTy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2266, // 0x1c CCanToyotaAlphaTy::Start()
    entry_2267, // 0x20 CCanToyotaAlphaTy::Stop()
    entry_2268, // 0x24 CCanToyotaAlphaTy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2269, // 0x44 CCanToyotaAlphaTy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251268: CCanAudi2Lz
const VirtualEntry vtable_251268[23] = {
    nullptr,    nullptr,
    entry_2270, // 0x0 CCanAudi2Lz::~CCanAudi2Lz()
    entry_2271, // 0x4 CCanAudi2Lz::~CCanAudi2Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2272, // 0x1c CCanAudi2Lz::Start()
    entry_2273, // 0x20 CCanAudi2Lz::Stop()
    entry_2274, // 0x24 CCanAudi2Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2275, // 0x44 CCanAudi2Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2512c8: CCanMaserati13_19Lz
const VirtualEntry vtable_2512c8[23] = {
    nullptr,    nullptr,
    entry_2276, // 0x0 CCanMaserati13_19Lz::~CCanMaserati13_19Lz()
    entry_2277, // 0x4 CCanMaserati13_19Lz::~CCanMaserati13_19Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2278, // 0x1c CCanMaserati13_19Lz::Start()
    entry_2279, // 0x20 CCanMaserati13_19Lz::Stop()
    entry_2280, // 0x24 CCanMaserati13_19Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2281, // 0x44 CCanMaserati13_19Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251328: CCanMaserati04_12Lz
const VirtualEntry vtable_251328[23] = {
    nullptr,    nullptr,
    entry_2282, // 0x0 CCanMaserati04_12Lz::~CCanMaserati04_12Lz()
    entry_2283, // 0x4 CCanMaserati04_12Lz::~CCanMaserati04_12Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2284, // 0x1c CCanMaserati04_12Lz::Start()
    entry_2285, // 0x20 CCanMaserati04_12Lz::Stop()
    entry_2286, // 0x24 CCanMaserati04_12Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2287, // 0x44 CCanMaserati04_12Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251388: CCanBenzVitoLz
const VirtualEntry vtable_251388[23] = {
    nullptr,    nullptr,
    entry_2288, // 0x0 CCanBenzVitoLz::~CCanBenzVitoLz()
    entry_2289, // 0x4 CCanBenzVitoLz::~CCanBenzVitoLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2290, // 0x1c CCanBenzVitoLz::Start()
    entry_2291, // 0x20 CCanBenzVitoLz::Stop()
    entry_2292, // 0x24 CCanBenzVitoLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2293, // 0x44 CCanBenzVitoLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2513e8: CCanHondaAccord7Wc
const VirtualEntry vtable_2513e8[23] = {
    nullptr,    nullptr,
    entry_2294, // 0x0 CCanHondaAccord7Wc::~CCanHondaAccord7Wc()
    entry_2295, // 0x4 CCanHondaAccord7Wc::~CCanHondaAccord7Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2296, // 0x1c CCanHondaAccord7Wc::Start()
    entry_2297, // 0x20 CCanHondaAccord7Wc::Stop()
    entry_2298, // 0x24 CCanHondaAccord7Wc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2299, // 0x44 CCanHondaAccord7Wc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251448: CCanBenzVitoMrw
const VirtualEntry vtable_251448[23] = {
    nullptr,    nullptr,
    entry_2300, // 0x0 CCanBenzVitoMrw::~CCanBenzVitoMrw()
    entry_2301, // 0x4 CCanBenzVitoMrw::~CCanBenzVitoMrw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2302, // 0x1c CCanBenzVitoMrw::Start()
    entry_2303, // 0x20 CCanBenzVitoMrw::Stop()
    entry_2304, // 0x24 CCanBenzVitoMrw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2305, // 0x44 CCanBenzVitoMrw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2514a8: CCanToyotaMrw
const VirtualEntry vtable_2514a8[23] = {
    nullptr,    nullptr,
    entry_2306, // 0x0 CCanToyotaMrw::~CCanToyotaMrw()
    entry_2307, // 0x4 CCanToyotaMrw::~CCanToyotaMrw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2308, // 0x1c CCanToyotaMrw::Start()
    entry_2309, // 0x20 CCanToyotaMrw::Stop()
    entry_2310, // 0x24 CCanToyotaMrw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2311, // 0x44 CCanToyotaMrw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251508: CCanBenzSpinterMrw
const VirtualEntry vtable_251508[23] = {
    nullptr,    nullptr,
    entry_2312, // 0x0 CCanBenzSpinterMrw::~CCanBenzSpinterMrw()
    entry_2313, // 0x4 CCanBenzSpinterMrw::~CCanBenzSpinterMrw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2314, // 0x1c CCanBenzSpinterMrw::Start()
    entry_2315, // 0x20 CCanBenzSpinterMrw::Stop()
    entry_2316, // 0x24 CCanBenzSpinterMrw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2317, // 0x44 CCanBenzSpinterMrw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251568: CCanGeelyBoyOd
const VirtualEntry vtable_251568[23] = {
    nullptr,    nullptr,
    entry_2318, // 0x0 CCanGeelyBoyOd::~CCanGeelyBoyOd()
    entry_2319, // 0x4 CCanGeelyBoyOd::~CCanGeelyBoyOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2320, // 0x1c CCanGeelyBoyOd::Start()
    entry_2321, // 0x20 CCanGeelyBoyOd::Stop()
    entry_2322, // 0x24 CCanGeelyBoyOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2323, // 0x44 CCanGeelyBoyOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2515c8: CCanBaicEleOd
const VirtualEntry vtable_2515c8[23] = {
    nullptr,    nullptr,
    entry_2324, // 0x0 CCanBaicEleOd::~CCanBaicEleOd()
    entry_2325, // 0x4 CCanBaicEleOd::~CCanBaicEleOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2326, // 0x1c CCanBaicEleOd::Start()
    entry_2327, // 0x20 CCanBaicEleOd::Stop()
    entry_2328, // 0x24 CCanBaicEleOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2329, // 0x44 CCanBaicEleOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251628: CCanLincolnOd
const VirtualEntry vtable_251628[23] = {
    nullptr,    nullptr,
    entry_2330, // 0x0 CCanLincolnOd::~CCanLincolnOd()
    entry_2331, // 0x4 CCanLincolnOd::~CCanLincolnOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2332, // 0x1c CCanLincolnOd::Start()
    entry_2333, // 0x20 CCanLincolnOd::Stop()
    entry_2334, // 0x24 CCanLincolnOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2335, // 0x44 CCanLincolnOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251688: CCanOpelOldXp
const VirtualEntry vtable_251688[23] = {
    nullptr,    nullptr,
    entry_2336, // 0x0 CCanOpelOldXp::~CCanOpelOldXp()
    entry_2337, // 0x4 CCanOpelOldXp::~CCanOpelOldXp()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2338, // 0x1c CCanOpelOldXp::Start()
    entry_2339, // 0x20 CCanOpelOldXp::Stop()
    entry_2340, // 0x24 CCanOpelOldXp::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2341, // 0x44 CCanOpelOldXp::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2516e8: CCanSailSky32Ts
const VirtualEntry vtable_2516e8[23] = {
    nullptr,    nullptr,
    entry_2342, // 0x0 CCanSailSky32Ts::~CCanSailSky32Ts()
    entry_2343, // 0x4 CCanSailSky32Ts::~CCanSailSky32Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2344, // 0x1c CCanSailSky32Ts::Start()
    entry_2345, // 0x20 CCanSailSky32Ts::Stop()
    entry_2346, // 0x24 CCanSailSky32Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2347, // 0x44 CCanSailSky32Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251748: CCan_Iveco_Import_Od
const VirtualEntry vtable_251748[23] = {
    nullptr,    nullptr,
    entry_2348, // 0x0 CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od()
    entry_2349, // 0x4 CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2350, // 0x1c CCan_Iveco_Import_Od::Start()
    entry_2351, // 0x20 CCan_Iveco_Import_Od::Stop()
    entry_2352, // 0x24 CCan_Iveco_Import_Od::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2353, // 0x44 CCan_Iveco_Import_Od::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2517a8: CCanPorscheMrw
const VirtualEntry vtable_2517a8[23] = {
    nullptr,    nullptr,
    entry_2354, // 0x0 CCanPorscheMrw::~CCanPorscheMrw()
    entry_2355, // 0x4 CCanPorscheMrw::~CCanPorscheMrw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2356, // 0x1c CCanPorscheMrw::Start()
    entry_2357, // 0x20 CCanPorscheMrw::Stop()
    entry_2358, // 0x24 CCanPorscheMrw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2359, // 0x44 CCanPorscheMrw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251808: CCanNissanBy
const VirtualEntry vtable_251808[23] = {
    nullptr,    nullptr,
    entry_2360, // 0x0 CCanNissanBy::~CCanNissanBy()
    entry_2361, // 0x4 CCanNissanBy::~CCanNissanBy()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2362, // 0x1c CCanNissanBy::Start()
    entry_2363, // 0x20 CCanNissanBy::Stop()
    entry_2364, // 0x24 CCanNissanBy::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2365, // 0x44 CCanNissanBy::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251868: CCanToyotaLandCruiserLz
const VirtualEntry vtable_251868[23] = {
    nullptr,    nullptr,
    entry_2366, // 0x0 CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz()
    entry_2367, // 0x4 CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2368, // 0x1c CCanToyotaLandCruiserLz::Start()
    entry_2369, // 0x20 CCanToyotaLandCruiserLz::Stop()
    entry_2370, // 0x24 CCanToyotaLandCruiserLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2371, // 0x44 CCanToyotaLandCruiserLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2518c8: CCanJnzqStcTS
const VirtualEntry vtable_2518c8[23] = {
    nullptr,    nullptr,
    entry_2372, // 0x0 CCanJnzqStcTS::~CCanJnzqStcTS()
    entry_2373, // 0x4 CCanJnzqStcTS::~CCanJnzqStcTS()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2374, // 0x1c CCanJnzqStcTS::Start()
    entry_2375, // 0x20 CCanJnzqStcTS::Stop()
    entry_2376, // 0x24 CCanJnzqStcTS::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2377, // 0x44 CCanJnzqStcTS::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251928: CCanPeroduaWc
const VirtualEntry vtable_251928[23] = {
    nullptr,    nullptr,
    entry_2378, // 0x0 CCanPeroduaWc::~CCanPeroduaWc()
    entry_2379, // 0x4 CCanPeroduaWc::~CCanPeroduaWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2380, // 0x1c CCanPeroduaWc::Start()
    entry_2381, // 0x20 CCanPeroduaWc::Stop()
    entry_2382, // 0x24 CCanPeroduaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2383, // 0x44 CCanPeroduaWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251988: CCanNissanPatrolMrw
const VirtualEntry vtable_251988[23] = {
    nullptr,    nullptr,
    entry_2384, // 0x0 CCanNissanPatrolMrw::~CCanNissanPatrolMrw()
    entry_2385, // 0x4 CCanNissanPatrolMrw::~CCanNissanPatrolMrw()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2386, // 0x1c CCanNissanPatrolMrw::Start()
    entry_2387, // 0x20 CCanNissanPatrolMrw::Stop()
    entry_2388, // 0x24 CCanNissanPatrolMrw::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2389, // 0x44 CCanNissanPatrolMrw::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2519e8: CCanFordMustangLz
const VirtualEntry vtable_2519e8[23] = {
    nullptr,    nullptr,
    entry_2390, // 0x0 CCanFordMustangLz::~CCanFordMustangLz()
    entry_2391, // 0x4 CCanFordMustangLz::~CCanFordMustangLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2392, // 0x1c CCanFordMustangLz::Start()
    entry_2393, // 0x20 CCanFordMustangLz::Stop()
    entry_2394, // 0x24 CCanFordMustangLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2395, // 0x44 CCanFordMustangLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251a48: CCanDayunTS
const VirtualEntry vtable_251a48[23] = {
    nullptr,    nullptr,
    entry_2396, // 0x0 CCanDayunTS::~CCanDayunTS()
    entry_2397, // 0x4 CCanDayunTS::~CCanDayunTS()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2398, // 0x1c CCanDayunTS::Start()
    entry_2399, // 0x20 CCanDayunTS::Stop()
    entry_2400, // 0x24 CCanDayunTS::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2401, // 0x44 CCanDayunTS::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251aa8: CCan_BaicQd_Fl
const VirtualEntry vtable_251aa8[23] = {
    nullptr,    nullptr,
    entry_2402, // 0x0 CCan_BaicQd_Fl::~CCan_BaicQd_Fl()
    entry_2403, // 0x4 CCan_BaicQd_Fl::~CCan_BaicQd_Fl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2404, // 0x1c CCan_BaicQd_Fl::Start()
    entry_2405, // 0x20 CCan_BaicQd_Fl::Stop()
    entry_2406, // 0x24 CCan_BaicQd_Fl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2407, // 0x44 CCan_BaicQd_Fl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251b08: CCanAlfaRomeoLz
const VirtualEntry vtable_251b08[23] = {
    nullptr,    nullptr,
    entry_2408, // 0x0 CCanAlfaRomeoLz::~CCanAlfaRomeoLz()
    entry_2409, // 0x4 CCanAlfaRomeoLz::~CCanAlfaRomeoLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2410, // 0x1c CCanAlfaRomeoLz::Start()
    entry_2411, // 0x20 CCanAlfaRomeoLz::Stop()
    entry_2412, // 0x24 CCanAlfaRomeoLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2413, // 0x44 CCanAlfaRomeoLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251b68: CCanBaicYxX5Ts
const VirtualEntry vtable_251b68[23] = {
    nullptr,    nullptr,
    entry_2414, // 0x0 CCanBaicYxX5Ts::~CCanBaicYxX5Ts()
    entry_2415, // 0x4 CCanBaicYxX5Ts::~CCanBaicYxX5Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2416, // 0x1c CCanBaicYxX5Ts::Start()
    entry_2417, // 0x20 CCanBaicYxX5Ts::Stop()
    entry_2418, // 0x24 CCanBaicYxX5Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2419, // 0x44 CCanBaicYxX5Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251bc8: CCan_WanXiang_Fl
const VirtualEntry vtable_251bc8[23] = {
    nullptr,    nullptr,
    entry_2420, // 0x0 CCan_WanXiang_Fl::~CCan_WanXiang_Fl()
    entry_2421, // 0x4 CCan_WanXiang_Fl::~CCan_WanXiang_Fl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2422, // 0x1c CCan_WanXiang_Fl::Start()
    entry_2423, // 0x20 CCan_WanXiang_Fl::Stop()
    entry_2424, // 0x24 CCan_WanXiang_Fl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2425, // 0x44 CCan_WanXiang_Fl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251c28: CCanNissanInfiniti2Lz
const VirtualEntry vtable_251c28[23] = {
    nullptr,    nullptr,
    entry_2426, // 0x0 CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz()
    entry_2427, // 0x4 CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2428, // 0x1c CCanNissanInfiniti2Lz::Start()
    entry_2429, // 0x20 CCanNissanInfiniti2Lz::Stop()
    entry_2430, // 0x24 CCanNissanInfiniti2Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2431, // 0x44 CCanNissanInfiniti2Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251c88: CCanSLOutLanderYs
const VirtualEntry vtable_251c88[23] = {
    nullptr,    nullptr,
    entry_2432, // 0x0 CCanSLOutLanderYs::~CCanSLOutLanderYs()
    entry_2433, // 0x4 CCanSLOutLanderYs::~CCanSLOutLanderYs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2434, // 0x1c CCanSLOutLanderYs::Start()
    entry_2435, // 0x20 CCanSLOutLanderYs::Stop()
    entry_2436, // 0x24 CCanSLOutLanderYs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2437, // 0x44 CCanSLOutLanderYs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251ce8: CCanLandRover2Lz
const VirtualEntry vtable_251ce8[23] = {
    nullptr,    nullptr,
    entry_2438, // 0x0 CCanLandRover2Lz::~CCanLandRover2Lz()
    entry_2439, // 0x4 CCanLandRover2Lz::~CCanLandRover2Lz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2440, // 0x1c CCanLandRover2Lz::Start()
    entry_2441, // 0x20 CCanLandRover2Lz::Stop()
    entry_2442, // 0x24 CCanLandRover2Lz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2443, // 0x44 CCanLandRover2Lz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251d48: CCanToyotaTs
const VirtualEntry vtable_251d48[23] = {
    nullptr,    nullptr,
    entry_2444, // 0x0 CCanToyotaTs::~CCanToyotaTs()
    entry_2445, // 0x4 CCanToyotaTs::~CCanToyotaTs()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2446, // 0x1c CCanToyotaTs::Start()
    entry_2447, // 0x20 CCanToyotaTs::Stop()
    entry_2448, // 0x24 CCanToyotaTs::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2449, // 0x44 CCanToyotaTs::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251da8: CCanDfXnyOd
const VirtualEntry vtable_251da8[23] = {
    nullptr,    nullptr,
    entry_2450, // 0x0 CCanDfXnyOd::~CCanDfXnyOd()
    entry_2451, // 0x4 CCanDfXnyOd::~CCanDfXnyOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2452, // 0x1c CCanDfXnyOd::Start()
    entry_2453, // 0x20 CCanDfXnyOd::Stop()
    entry_2454, // 0x24 CCanDfXnyOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2455, // 0x44 CCanDfXnyOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251e08: CCanPeroduaRzc
const VirtualEntry vtable_251e08[23] = {
    nullptr,    nullptr,
    entry_2456, // 0x0 CCanPeroduaRzc::~CCanPeroduaRzc()
    entry_2457, // 0x4 CCanPeroduaRzc::~CCanPeroduaRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2458, // 0x1c CCanPeroduaRzc::Start()
    entry_2459, // 0x20 CCanPeroduaRzc::Stop()
    entry_2460, // 0x24 CCanPeroduaRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2461, // 0x44 CCanPeroduaRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251e68: CCanMahinddaRzc
const VirtualEntry vtable_251e68[23] = {
    nullptr,    nullptr,
    entry_2462, // 0x0 CCanMahinddaRzc::~CCanMahinddaRzc()
    entry_2463, // 0x4 CCanMahinddaRzc::~CCanMahinddaRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2464, // 0x1c CCanMahinddaRzc::Start()
    entry_2465, // 0x20 CCanMahinddaRzc::Stop()
    entry_2466, // 0x24 CCanMahinddaRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2467, // 0x44 CCanMahinddaRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251ec8: CCanAudiWc
const VirtualEntry vtable_251ec8[23] = {
    nullptr,    nullptr,
    entry_2468, // 0x0 CCanAudiWc::~CCanAudiWc()
    entry_2469, // 0x4 CCanAudiWc::~CCanAudiWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_858,  // 0x18 CCanTypeWcAA55::Connect()
    entry_2470, // 0x1c CCanAudiWc::Start()
    entry_2471, // 0x20 CCanAudiWc::Stop()
    entry_2472, // 0x24 CCanAudiWc::HandleCanCmd(unsigned char*)
    entry_862, // 0x28 CCanTypeWcAA55::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2473, // 0x44 CCanAudiWc::SendSourceInfo()
    entry_864,  // 0x48 CCanTypeWcAA55::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251f28: CCan_NewGoNow_Fl
const VirtualEntry vtable_251f28[23] = {
    nullptr,    nullptr,
    entry_2474, // 0x0 CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl()
    entry_2475, // 0x4 CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2476, // 0x1c CCan_NewGoNow_Fl::Start()
    entry_2477, // 0x20 CCan_NewGoNow_Fl::Stop()
    entry_2478, // 0x24 CCan_NewGoNow_Fl::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2479, // 0x44 CCan_NewGoNow_Fl::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251f88: CCan_Fl_Common
const VirtualEntry vtable_251f88[23] = {
    nullptr,    nullptr,
    entry_2480, // 0x0 CCan_Fl_Common::~CCan_Fl_Common()
    entry_2481, // 0x4 CCan_Fl_Common::~CCan_Fl_Common()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2482, // 0x1c CCan_Fl_Common::Start()
    entry_2483, // 0x20 CCan_Fl_Common::Stop()
    entry_2484, // 0x24 CCan_Fl_Common::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2485, // 0x44 CCan_Fl_Common::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x251fe8: CCanNissanTeanaLz
const VirtualEntry vtable_251fe8[23] = {
    nullptr,    nullptr,
    entry_2486, // 0x0 CCanNissanTeanaLz::~CCanNissanTeanaLz()
    entry_2487, // 0x4 CCanNissanTeanaLz::~CCanNissanTeanaLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2488, // 0x1c CCanNissanTeanaLz::Start()
    entry_2489, // 0x20 CCanNissanTeanaLz::Stop()
    entry_2490, // 0x24 CCanNissanTeanaLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2491, // 0x44 CCanNissanTeanaLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252048: CCanCayenneTd
const VirtualEntry vtable_252048[23] = {
    nullptr,    nullptr,
    entry_2492, // 0x0 CCanCayenneTd::~CCanCayenneTd()
    entry_2493, // 0x4 CCanCayenneTd::~CCanCayenneTd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2494, // 0x1c CCanCayenneTd::Start()
    entry_2495, // 0x20 CCanCayenneTd::Stop()
    entry_2496, // 0x24 CCanCayenneTd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2497, // 0x44 CCanCayenneTd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2520a8: CCanSubuarWc
const VirtualEntry vtable_2520a8[23] = {
    nullptr,    nullptr,
    entry_2498, // 0x0 CCanSubuarWc::~CCanSubuarWc()
    entry_2499, // 0x4 CCanSubuarWc::~CCanSubuarWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2500, // 0x1c CCanSubuarWc::Start()
    entry_2501, // 0x20 CCanSubuarWc::Stop()
    entry_2502, // 0x24 CCanSubuarWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2503, // 0x44 CCanSubuarWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252108: CCanHondaCivicLz
const VirtualEntry vtable_252108[23] = {
    nullptr,    nullptr,
    entry_2504, // 0x0 CCanHondaCivicLz::~CCanHondaCivicLz()
    entry_2505, // 0x4 CCanHondaCivicLz::~CCanHondaCivicLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2506, // 0x1c CCanHondaCivicLz::Start()
    entry_2507, // 0x20 CCanHondaCivicLz::Stop()
    entry_2508, // 0x24 CCanHondaCivicLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2509, // 0x44 CCanHondaCivicLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252168: CCan_Naveco_Ts
const VirtualEntry vtable_252168[23] = {
    nullptr,    nullptr,
    entry_2510, // 0x0 CCan_Naveco_Ts::~CCan_Naveco_Ts()
    entry_2511, // 0x4 CCan_Naveco_Ts::~CCan_Naveco_Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2512, // 0x1c CCan_Naveco_Ts::Start()
    entry_2513, // 0x20 CCan_Naveco_Ts::Stop()
    entry_2514, // 0x24 CCan_Naveco_Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2515, // 0x44 CCan_Naveco_Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2521c8: CCanToyotaTd
const VirtualEntry vtable_2521c8[23] = {
    nullptr,    nullptr,
    entry_2516, // 0x0 CCanToyotaTd::~CCanToyotaTd()
    entry_2517, // 0x4 CCanToyotaTd::~CCanToyotaTd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2518, // 0x1c CCanToyotaTd::Start()
    entry_2519, // 0x20 CCanToyotaTd::Stop()
    entry_2520, // 0x24 CCanToyotaTd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2521, // 0x44 CCanToyotaTd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252228: CCanKey5aa5Wc
const VirtualEntry vtable_252228[23] = {
    nullptr,    nullptr,
    entry_2522, // 0x0 CCanKey5aa5Wc::~CCanKey5aa5Wc()
    entry_2523, // 0x4 CCanKey5aa5Wc::~CCanKey5aa5Wc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2524, // 0x1c CCanKey5aa5Wc::Start()
    entry_2525, // 0x20 CCanKey5aa5Wc::Stop()
    entry_2526, // 0x24 CCanKey5aa5Wc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2527, // 0x44 CCanKey5aa5Wc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252288: CCanShacManRzc
const VirtualEntry vtable_252288[23] = {
    nullptr,    nullptr,
    entry_2528, // 0x0 CCanShacManRzc::~CCanShacManRzc()
    entry_2529, // 0x4 CCanShacManRzc::~CCanShacManRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2530, // 0x1c CCanShacManRzc::Start()
    entry_2531, // 0x20 CCanShacManRzc::Stop()
    entry_2532, // 0x24 CCanShacManRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2533, // 0x44 CCanShacManRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2522e8: CCanInfinitiRzc
const VirtualEntry vtable_2522e8[23] = {
    nullptr,    nullptr,
    entry_2534, // 0x0 CCanInfinitiRzc::~CCanInfinitiRzc()
    entry_2535, // 0x4 CCanInfinitiRzc::~CCanInfinitiRzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2536, // 0x1c CCanInfinitiRzc::Start()
    entry_2537, // 0x20 CCanInfinitiRzc::Stop()
    entry_2538, // 0x24 CCanInfinitiRzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2539, // 0x44 CCanInfinitiRzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252348: CCan_Zlzk_Yjy01_Ts
const VirtualEntry vtable_252348[23] = {
    nullptr,    nullptr,
    entry_2540, // 0x0 CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts()
    entry_2541, // 0x4 CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2542, // 0x1c CCan_Zlzk_Yjy01_Ts::Start()
    entry_2543, // 0x20 CCan_Zlzk_Yjy01_Ts::Stop()
    entry_2544, // 0x24 CCan_Zlzk_Yjy01_Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2545, // 0x44 CCan_Zlzk_Yjy01_Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2523a8: CCanZxAutoOD
const VirtualEntry vtable_2523a8[23] = {
    nullptr,    nullptr,
    entry_2546, // 0x0 CCanZxAutoOD::~CCanZxAutoOD()
    entry_2547, // 0x4 CCanZxAutoOD::~CCanZxAutoOD()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2548, // 0x1c CCanZxAutoOD::Start()
    entry_2549, // 0x20 CCanZxAutoOD::Stop()
    entry_2550, // 0x24 CCanZxAutoOD::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2551, // 0x44 CCanZxAutoOD::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252408: CCanDffgSx5Xzc
const VirtualEntry vtable_252408[23] = {
    nullptr,    nullptr,
    entry_2552, // 0x0 CCanDffgSx5Xzc::~CCanDffgSx5Xzc()
    entry_2553, // 0x4 CCanDffgSx5Xzc::~CCanDffgSx5Xzc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2554, // 0x1c CCanDffgSx5Xzc::Start()
    entry_2555, // 0x20 CCanDffgSx5Xzc::Stop()
    entry_2556, // 0x24 CCanDffgSx5Xzc::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2557, // 0x44 CCanDffgSx5Xzc::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252468: CCanG2Ts
const VirtualEntry vtable_252468[23] = {
    nullptr,    nullptr,
    entry_2558, // 0x0 CCanG2Ts::~CCanG2Ts()
    entry_2559, // 0x4 CCanG2Ts::~CCanG2Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2560, // 0x1c CCanG2Ts::Start()
    entry_2561, // 0x20 CCanG2Ts::Stop()
    entry_2562, // 0x24 CCanG2Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2563, // 0x44 CCanG2Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2524c8: CCanNissanCimaLz
const VirtualEntry vtable_2524c8[23] = {
    nullptr,    nullptr,
    entry_2564, // 0x0 CCanNissanCimaLz::~CCanNissanCimaLz()
    entry_2565, // 0x4 CCanNissanCimaLz::~CCanNissanCimaLz()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2566, // 0x1c CCanNissanCimaLz::Start()
    entry_2567, // 0x20 CCanNissanCimaLz::Stop()
    entry_2568, // 0x24 CCanNissanCimaLz::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2569, // 0x44 CCanNissanCimaLz::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252528: CCanDaFaWc
const VirtualEntry vtable_252528[23] = {
    nullptr,    nullptr,
    entry_2570, // 0x0 CCanDaFaWc::~CCanDaFaWc()
    entry_2571, // 0x4 CCanDaFaWc::~CCanDaFaWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2572, // 0x1c CCanDaFaWc::Start()
    entry_2573, // 0x20 CCanDaFaWc::Stop()
    entry_2574, // 0x24 CCanDaFaWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2575, // 0x44 CCanDaFaWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252588: CCanBaoTengWc
const VirtualEntry vtable_252588[23] = {
    nullptr,    nullptr,
    entry_2576, // 0x0 CCanBaoTengWc::~CCanBaoTengWc()
    entry_2577, // 0x4 CCanBaoTengWc::~CCanBaoTengWc()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_423,  // 0x18 CCanType5AA5::Connect()
    entry_2578, // 0x1c CCanBaoTengWc::Start()
    entry_2579, // 0x20 CCanBaoTengWc::Stop()
    entry_2580, // 0x24 CCanBaoTengWc::HandleCanCmd(unsigned char*)
    entry_427, // 0x28 CCanType5AA5::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11,  // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12,  // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13,  // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14,  // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2581, // 0x44 CCanBaoTengWc::SendSourceInfo()
    entry_429,  // 0x48 CCanType5AA5::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2525e8: CCan_Beiben_BB94_Ts
const VirtualEntry vtable_2525e8[23] = {
    nullptr,    nullptr,
    entry_2582, // 0x0 CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts()
    entry_2583, // 0x4 CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2584, // 0x1c CCan_Beiben_BB94_Ts::Start()
    entry_2585, // 0x20 CCan_Beiben_BB94_Ts::Stop()
    entry_2586, // 0x24 CCan_Beiben_BB94_Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2587, // 0x44 CCan_Beiben_BB94_Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x252648: CCanFotonOd
const VirtualEntry vtable_252648[23] = {
    nullptr,    nullptr,
    entry_2588, // 0x0 CCanFotonOd::~CCanFotonOd()
    entry_2589, // 0x4 CCanFotonOd::~CCanFotonOd()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2590, // 0x1c CCanFotonOd::Start()
    entry_2591, // 0x20 CCanFotonOd::Stop()
    entry_2592, // 0x24 CCanFotonOd::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2593, // 0x44 CCanFotonOd::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
// 0x2526a8: CCan_Shudu_8686_Ts
const VirtualEntry vtable_2526a8[23] = {
    nullptr,    nullptr,
    entry_2594, // 0x0 CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts()
    entry_2595, // 0x4 CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts()
    entry_2,    // 0x8 CCan::SetCallBack(int (*)(unsigned long), int)
    entry_23,   // 0xc CCan::QuerySpeed()
    entry_4,    // 0x10 CCan::SetCanSubType(unsigned int)
    entry_5,    // 0x14 CCan::PreHandleCanCmd()
    entry_6,    // 0x18 CCan::Connect()
    entry_2596, // 0x1c CCan_Shudu_8686_Ts::Start()
    entry_2597, // 0x20 CCan_Shudu_8686_Ts::Stop()
    entry_2598, // 0x24 CCan_Shudu_8686_Ts::HandleCanCmd(unsigned char*)
    entry_10, // 0x28 CCan::MakeCmd(unsigned int, unsigned char*, unsigned int, unsigned char*, unsigned int*)
    entry_11, // 0x2c CCan::SendCanData(unsigned int, unsigned char*, unsigned int)
    entry_12, // 0x30 CCan::SendCmd1(unsigned int, unsigned char)
    entry_13, // 0x34 CCan::SendCmd2(unsigned int, unsigned char, unsigned char)
    entry_14, // 0x38 CCan::SendCmd3(unsigned int, unsigned char, unsigned char, unsigned char)
    entry_15, // 0x3c CCan::SendCmd4(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_16, // 0x40 CCan::SendCmd5(unsigned int, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
    entry_2599, // 0x44 CCan_Shudu_8686_Ts::SendSourceInfo()
    entry_18,   // 0x48 CCan::CheckCmd(unsigned char*)
    entry_19,   // 0x4c CCan::SetLongTouchTimes()
    entry_20,   // 0x50 CCan::_dealPWRKey(int, unsigned char)
};
} // namespace can59::abi
