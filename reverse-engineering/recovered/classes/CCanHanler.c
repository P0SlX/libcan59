// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHanler::CCanHanler @ 0xc5778
void CCanHanler::CCanHanler(unsigned int *a0)
{
  *a0 = 0;
  _ZN10CCanHanler10m_sSubTypeE = 0;
  return;
}


// Function: CCanHanler::Start @ 0xc578c
unsigned int CCanHanler::Start(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r0
  int4 v2; // r0
  
  v1 = _Z14Can_GetFsCanTpv();
  __android_log_print(3,"[lgb]CanNative","pCan = %p",*a0,a3);
  if ((int4 *)*a0) {
    (**(code **)(*(int4 *)*a0 + 4))();
    *a0 = 0;
  }
  switch(v1) {
    case 1:
    case 0x67:
    case 0x6f:
    case 0xf0:
      v2 = operator new(0x10a0);
      _ZN14CCanVolkswagenC1Ev();
      *a0 = v2;
      break;
    case 2:
      v2 = operator new(0x17f8);
      _ZN12CCanGolfBaseC1Ev();
      *a0 = v2;
      break;
    case 3:
    case 0xfc:
    case 0x16c:
      v2 = operator new(0x1560);
      _ZN10CCanToyotaC1Ev(v2);
      *a0 = v2;
      break;
    case 4:
      v2 = operator new(0xf88);
      _ZN15CCanHondaOldSysC1Ev(v2);
      *a0 = v2;
      break;
    case 5:
      v2 = operator new(0x1474);
      _ZN11CCanHondaDAC1Ev(v2);
      *a0 = v2;
      break;
    case 6:
      v2 = operator new(0x1008);
      _ZN10CCanNissanC1Ev(v2);
      *a0 = v2;
      break;
    case 7:
    case 0x79:
      v2 = operator new(0x1560);
      _ZN10CCanToyotaC1Ev(v2);
      *a0 = v2;
      break;
    case 8:
      v2 = operator new(0x1364);
      _ZN6CCanGMC1Ev();
      *a0 = v2;
      break;
    case 9:
      v2 = operator new(0x1404);
      _ZN10CCanAccordC1Ev(v2);
      *a0 = v2;
      break;
    case 10:
      v2 = operator new(0xf1c);
      _ZN10CCanSailWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb:
    case 0x3a:
      v2 = operator new(0x1e00);
      _ZN7CCanPSAC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc:
      v2 = operator new(0xf34);
      _ZN6CCanTSC1Ev();
      *a0 = v2;
      break;
    case 0xd:
    case 0xe2:
      v2 = operator new(0x22a8);
      _ZN8CCanFordC1Ev(v2);
      *a0 = v2;
      break;
    case 0xe:
      v2 = operator new(0xfa4);
      _ZN11CCanHyundaiC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf:
      v2 = operator new(0xf2c);
      _ZN12CCanChryslerC1Ev();
      *a0 = v2;
      break;
    case 0x10:
      v2 = operator new(0xf94);
      _ZN10CCanBaojunC1Ev(v2);
      *a0 = v2;
      break;
    case 0x11:
      v2 = operator new(0x1084);
      _ZN12CCanTrumpchiC1Ev();
      *a0 = v2;
      break;
    case 0x12:
      v2 = operator new(0xf30);
      _ZN9CCanRW550C1Ev();
      *a0 = v2;
      break;
    case 0x13:
      v2 = operator new(0xf48);
      _ZN9CCanRoeweC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14:
      v2 = operator new(0x1134);
      _ZN15CCanCrosstour14C1Ev(v2);
      *a0 = v2;
      break;
    case 0x15:
      v2 = operator new(0xf40);
      _ZN7CCanMZDC1Ev();
      *a0 = v2;
      break;
    case 0x16:
      v2 = operator new(0xf40);
      _ZN9CCanRzB70C1Ev();
      *a0 = v2;
      break;
    case 0x17:
      v2 = operator new(0xf28);
      _ZN10CCanB70_14C1Ev(v2);
      *a0 = v2;
      break;
    case 0x18:
      v2 = operator new(0xf20);
      _ZN8CCanBX80C1Ev(v2);
      *a0 = v2;
      break;
    case 0x19:
      v2 = operator new(0xf38);
      _ZN12CCanRoewe950C1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a:
      v2 = operator new(0x1008);
      _ZN9CCanMG_GSC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1b:
      v2 = operator new(0x1034);
      _ZN13CCanJACRefineC1Ev();
      *a0 = v2;
      break;
    case 0x1c:
    case 0x4f:
      v2 = operator new(0x1094);
      _ZN14CCan_JianglingC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1d:
      v2 = operator new(0x14ef4);
      _ZN17CCanChryslerOtherC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1e:
      v2 = operator new(0x10f4);
      _ZN15CCanZTClound100C1Ev(v2);
      *a0 = v2;
      break;
    case 0x1f:
      v2 = operator new(0xf28);
      _ZN10CCanB30_16C1Ev();
      *a0 = v2;
      break;
    case 0x20:
      v2 = operator new(0xf28);
      _ZN12CCanBenzB200C1Ev(v2);
      *a0 = v2;
      break;
    case 0x21:
      v2 = operator new(0xf1c);
      _ZN14CCanHcBZCommonC1Ev(v2);
      *a0 = v2;
      break;
    case 0x22:
      v2 = operator new(0xf20);
      _ZN9CCanPg508C1Ev(v2);
      *a0 = v2;
      break;
    case 0x23:
      v2 = operator new(0xf24);
      _ZN11CCanFluenceC1Ev(v2);
      *a0 = v2;
      break;
    case 0x24:
      v2 = operator new(0xf24);
      _ZN8CCanFIATC1Ev();
      *a0 = v2;
      break;
    case 0x25:
      v2 = operator new(0xf20);
      _ZN9CCanBravoC1Ev(v2);
      *a0 = v2;
      break;
    case 0x26:
      v2 = operator new(0x1524c);
      _ZN12CCanChrOthRZC1Ev(v2);
      *a0 = v2;
      break;
    case 0x27:
      v2 = operator new(0xfb0);
      _ZN14CCanMZD3_AxelaC1Ev();
      *a0 = v2;
      break;
    case 0x28:
      v2 = operator new(0xf3c);
      _ZN13CCanBenzSmartC1Ev();
      *a0 = v2;
      break;
    case 0x29:
      v2 = operator new(0xf28);
      _ZN11CCanCayenneC1Ev();
      *a0 = v2;
      break;
    case 0x2a:
      v2 = operator new(0xf44);
      _ZN9CCanBMWHcC1Ev();
      *a0 = v2;
      break;
    case 0x2b:
      v2 = operator new(0xf1c);
      _ZN10CCanAudiA3C1Ev(v2);
      *a0 = v2;
      break;
    case 0x2c:
      v2 = operator new(0x8664);
      _ZN6CCanBZC1Ev(v2);
      *a0 = v2;
      break;
    case 0x2d:
      v2 = operator new(0xf20);
      _ZN13CCanPg3008ScrC1Ev(v2);
      *a0 = v2;
      break;
    case 0x2e:
      v2 = operator new(0xf20);
      _ZN8CCanHmM3C1Ev(v2);
      *a0 = v2;
      break;
    case 0x2f:
      v2 = operator new(0xf34);
      _ZN11CCanVenuciaC1Ev(v2);
      *a0 = v2;
      break;
    case 0x30:
      v2 = operator new(0xf20);
      _ZN12CCanB50_2013C1Ev(v2);
      *a0 = v2;
      break;
    case 0x31:
      v2 = operator new(0x114c);
      _ZN10CCanSenovaC1Ev(v2);
      *a0 = v2;
      break;
    case 0x32:
      v2 = operator new(0xf30);
      _ZN9CCanHM_M5C1Ev();
      *a0 = v2;
      break;
    case 0x33:
      v2 = operator new(0x10b0);
      _ZN15CCanMondeoChiaxC1Ev(v2);
      *a0 = v2;
      break;
    case 0x34:
      v2 = operator new(0xf58);
      _ZN15CCanFengshenAX7C1Ev();
      *a0 = v2;
      break;
    case 0x35:
      v2 = operator new(0xfac);
      _ZN13CCanOldFiestaC1Ev();
      *a0 = v2;
      break;
    case 0x36:
      v2 = operator new(0xf30);
      _ZN14CCanCheryTiggoC1Ev(v2);
      *a0 = v2;
      break;
    case 0x37:
      v2 = operator new(0xfdc);
      _ZN10CCanKadjarC1Ev();
      *a0 = v2;
      break;
    case 0x38:
      v2 = operator new(0x10f4);
      _ZN15CCanSLOutLanderC1Ev();
      *a0 = v2;
      break;
    case 0x39:
      v2 = operator new(0x1350);
      _ZN16CCanCheryAiRuizeC1Ev();
      *a0 = v2;
      break;
    case 0x3b:
      v2 = operator new(0xf84);
      _ZN8CCanZHV3C1Ev();
      *a0 = v2;
      break;
    case 0x3c:
      v2 = operator new(0x10f4);
      _ZN10CCanZtDMx5C1Ev();
      *a0 = v2;
      break;
    case 0x3d:
      v2 = operator new(0xf44);
      _ZN9CCanBMWX1C1Ev(v2);
      *a0 = v2;
      break;
    case 0x3e:
      v2 = operator new(0xf28);
      _ZN10CCanBZC200C1Ev();
      *a0 = v2;
      break;
    case 0x3f:
      v2 = operator new(0xf28);
      _ZN12CCanBenzVitoC1Ev();
      *a0 = v2;
      break;
    case 0x40:
      v2 = operator new(0x10e8);
      _ZN9CCanDobloC1Ev(v2);
      *a0 = v2;
      break;
    case 0x41:
      v2 = operator new((char *)0x41620);
      _ZN12CCanBMW_MiniC1Ev(v2);
      *a0 = v2;
      break;
    case 0x42:
      v2 = operator new(0x10f0);
      _ZN15CCanVenuciaEr70C1Ev(v2);
      *a0 = v2;
      break;
    case 0x43:
      v2 = operator new(0xf30);
      _ZN11CCanDfFg580C1Ev();
      *a0 = v2;
      break;
    case 0x44:
      v2 = operator new(0xf18);
      _ZN18CCanSLOutLanderOldC1Ev(v2);
      *a0 = v2;
      break;
    case 0x45:
    case 0xf3:
      v2 = operator new(0x10b8);
      _ZN12CCanMZD3_Cx4C1Ev(v2);
      *a0 = v2;
      break;
    case 0x46:
      v2 = operator new(0xfa8);
      _ZN8CCanDffgC1Ev();
      *a0 = v2;
      break;
    case 0x47:
      v2 = operator new(0xf28);
      _ZN12CCanB50_2016C1Ev(v2);
      *a0 = v2;
      break;
    case 0x48:
      v2 = operator new(0xff8);
      _ZN12CCanGeelyEC7C1Ev(v2);
      *a0 = v2;
      break;
    case 0x49:
      v2 = operator new(0x1384);
      _ZN8CCanCS75C1Ev();
      *a0 = v2;
      break;
    case 0x4a:
      v2 = operator new(0xf30);
      _ZN12CCanLifanAllC1Ev();
      *a0 = v2;
      break;
    case 0x4b:
      v2 = operator new(0xf24);
      _ZN11CCanAccord7C1Ev(v2);
      *a0 = v2;
      break;
    case 0x4c:
      v2 = operator new(0xf28);
      _ZN9CCanBydAsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x4d:
      v2 = operator new(0xf48);
      _ZN11CCanMZD_CX7C1Ev(v2);
      *a0 = v2;
      break;
    case 0x4e:
      v2 = operator new(0x100c);
      _ZN8CCanCcH2C1Ev();
      *a0 = v2;
      break;
    case 0x50:
      v2 = operator new(0xf4c);
      _ZN9CCanCC_H6C1Ev(v2);
      *a0 = v2;
      break;
    case 0x51:
      v2 = operator new(0xf44);
      _ZN11CCanBC_VITOC1Ev();
      *a0 = v2;
      break;
    case 0x52:
      v2 = operator new(0xf50);
      _ZN10CCanHM_FMLC1Ev();
      *a0 = v2;
      break;
    case 0x53:
      v2 = operator new(0xf20);
      _ZN9CCanCytS6C1Ev(v2);
      *a0 = v2;
      break;
    case 0x54:
      v2 = operator new(0xf94);
      _ZN9CCanRwRx5C1Ev(v2);
      *a0 = v2;
      break;
    case 0x55:
      v2 = operator new(0xf3c);
      _ZN10CCanBMW_X1C1Ev(v2);
      *a0 = v2;
      break;
    case 0x56:
      v2 = operator new(0xf8c);
      _ZN9CCanHT_X7C1Ev();
      *a0 = v2;
      break;
    case 0x57:
      v2 = operator new(0xf40);
      _ZN15CCanChryslerOneC1Ev();
      *a0 = v2;
      break;
    case 0x58:
      v2 = operator new(0x13b0);
      _ZN8CCanGmSbC1Ev();
      *a0 = v2;
      break;
    case 0x59:
      v2 = operator new(0xf3c);
      _ZN11CCanKaiYi3XC1Ev(v2);
      *a0 = v2;
      break;
    case 0x5a:
      v2 = operator new(0xf20);
      _ZN9CCanBydF6C1Ev(v2);
      *a0 = v2;
      break;
    case 0x5b:
      v2 = operator new(0xf40);
      _ZN12CCanGeelyBoyC1Ev();
      *a0 = v2;
      break;
    case 0x5c:
      v2 = operator new(0xf54);
      _ZN10CCanDfJyX5C1Ev();
      *a0 = v2;
      break;
    case 0x5d:
      v2 = operator new(0xf30);
      _ZN8CCanBlsuC1Ev(v2);
      *a0 = v2;
      break;
    case 0x5e:
      v2 = operator new(0xf24);
      _ZN10CCanFawB50C1Ev(v2);
      *a0 = v2;
      break;
    case 0x5f:
      v2 = operator new(0xf20);
      _ZN10CCanFamilyC1Ev(v2);
      *a0 = v2;
      break;
    case 0x60:
      v2 = operator new(0x124c);
      _ZN13CCanAccordXbsC1Ev();
      *a0 = v2;
      break;
    case 0x61:
      v2 = operator new(0xf24);
      _ZN10CCanBlsuM3C1Ev(v2);
      *a0 = v2;
      break;
    case 0x62:
      v2 = operator new(4000);
      _ZN13CCanBaicEC180C1Ev(v2);
      *a0 = v2;
      break;
    case 99:
      v2 = operator new(0xf24);
      _ZN12CCanAlsvinV7C1Ev(v2);
      *a0 = v2;
      break;
    case 100:
      v2 = operator new(0x10b0);
      _ZN16CCanAccordLowXbsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x65:
      v2 = operator new(0xf64);
      _ZN11CCanPeugeotC1Ev(v2);
      *a0 = v2;
      break;
    case 0x66:
      v2 = operator new(0x1074);
      _ZN12CCanKrSeriesC1Ev(v2);
      *a0 = v2;
      break;
    case 0x68:
      v2 = operator new(0xf34);
      _ZN8CCanPg2xC1Ev(v2);
      *a0 = v2;
      break;
    case 0x69:
      v2 = operator new(0xf20);
      _ZN12CCanCcWingleC1Ev(v2);
      *a0 = v2;
      break;
    case 0x6a:
      v2 = operator new(0xf30);
      _ZN9CCanWwM20C1Ev(v2);
      *a0 = v2;
      break;
    case 0x6b:
      v2 = operator new(0xfac);
      _ZN12CCanTeanaOldC1Ev(v2);
      *a0 = v2;
      break;
    case 0x6c:
      v2 = operator new(0xf34);
      _ZN10CCanPg2xXpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x6d:
      v2 = operator new(0xf24);
      _ZN13CCanSailDtT60C1Ev(v2);
      *a0 = v2;
      break;
    case 0x6e:
      v2 = operator new(0x107c);
      _ZN15CCanJACRefineWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x70:
      v2 = operator new(0xf28);
      _ZN11CCanMZD_CX5C1Ev(v2);
      *a0 = v2;
      break;
    case 0x71:
      v2 = operator new(0x1190);
      _ZN13CCanToyotaSpyC1Ev();
      *a0 = v2;
      break;
    case 0x72:
      v2 = operator new(0x14ee4);
      _ZN13CCanChrOthXbsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x73:
      v2 = operator new(0xfac);
      _ZN14CCanLexusIs250C1Ev();
      *a0 = v2;
      break;
    case 0x74:
    case 0xd0:
      v2 = operator new(0x1130);
      _ZN11CCanAccord8C1Ev();
      *a0 = v2;
      break;
    case 0x75:
      v2 = operator new(0xf74);
      _ZN10CCanRenaulC1Ev();
      *a0 = v2;
      break;
    case 0x76:
    case 0x88:
      v2 = operator new(0xfd8);
      _ZN18CCanCadillacWithCDC1Ev();
      *a0 = v2;
      break;
    case 0x77:
      v2 = operator new(0x1058);
      _ZN7CCanObdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x78:
      v2 = operator new(0xf24);
      _ZN14CCanVenuciaD60C1Ev(v2);
      *a0 = v2;
      break;
    case 0x7a:
      v2 = operator new(0x14c8);
      _ZN14CCanGolfBaseXpC1Ev();
      *a0 = v2;
      break;
    case 0x7b:
      v2 = operator new(0xf28);
      _ZN12CCanGeelyGC7C1Ev(v2);
      *a0 = v2;
      break;
    case 0x7c:
      v2 = operator new(0xf38);
      _ZN12CCanMZD6_XbsC1Ev();
      *a0 = v2;
      break;
    case 0x7d:
      v2 = operator new(0xf2c);
      _ZN7CCanGMCC1Ev();
      *a0 = v2;
      break;
    case 0x7e:
      v2 = operator new(0xf3c);
      _ZN16CCanSailDtT60RzcC1Ev();
      *a0 = v2;
      break;
    case 0x7f:
      v2 = operator new(0x1ecc);
      _ZN10CCanPSARzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x80:
      v2 = operator new(0x1480);
      _ZN13CCanToyotaRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x81:
    case 0x136:
      v2 = operator new(0xff0);
      _ZN13CCanTouaregWcC1Ev();
      *a0 = v2;
      break;
    case 0x82:
      v2 = operator new(0xfac);
      _ZN11CCanQorosDjC1Ev(v2);
      *a0 = v2;
      break;
    case 0x83:
      v2 = operator new(0xf34);
      _ZN14CCanAlsvinV7WcC1Ev();
      *a0 = v2;
      break;
    case 0x84:
      v2 = operator new(0x11b0);
      _ZN12CCanQorosBnrC1Ev();
      *a0 = v2;
      break;
    case 0x85:
      v2 = operator new(0x119c);
      _ZN16CCanRenaulKoleosC1Ev();
      *a0 = v2;
      break;
    case 0x86:
      v2 = operator new(0xfd4);
      _ZN11CCanHanT_ODC1Ev();
      *a0 = v2;
      break;
    case 0x87:
      v2 = operator new(0xf28);
      _ZN10CCanBenzHzC1Ev();
      *a0 = v2;
      break;
    case 0x89:
      v2 = operator new(0xf18);
      _ZN13CCanSailDtG10C1Ev(v2);
      *a0 = v2;
      break;
    case 0x8a:
      v2 = operator new(0xf44);
      _ZN13CCanBmwWithCDC1Ev(v2);
      *a0 = v2;
      break;
    case 0x8b:
      v2 = operator new(0xf20);
      _ZN17CCanMondeoChiaxWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x8c:
      v2 = operator new(0x10ac);
      _ZN11CCanBC_ZMYTC1Ev(v2);
      *a0 = v2;
      break;
    case 0x8d:
      v2 = operator new(0xf30);
      _ZN14CCanHyundaiXbsC1Ev();
      *a0 = v2;
      break;
    case 0x8e:
      v2 = operator new(0x1670);
      _ZN10CCanGolfWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x8f:
      v2 = operator new(0xf80);
      _ZN8CCanVwWcC1Ev();
      *a0 = v2;
      break;
    case 0x90:
      v2 = operator new(0x1338);
      _ZN12CCanToyotaWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x91:
      v2 = operator new(0xf30);
      _ZN10CCanSciRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x92:
      v2 = operator new(0x3408);
      _ZN11CCanFordRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x93:
      v2 = operator new(0xf9c);
      _ZN15CCanLandWindRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x94:
      v2 = operator new(0x13d4);
      _ZN9CCanPsaWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x95:
      v2 = operator new(0x11d0);
      _ZN12CCanNissanWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x96:
      v2 = operator new(0xf90);
      _ZN15CCanJACRefineOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x97:
      v2 = operator new(0x12c4);
      _ZN8CCanGmWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x98:
      v2 = operator new(0xfb0);
      _ZN13CCanAudi_ZMYTC1Ev();
      *a0 = v2;
      break;
    case 0x99:
      v2 = operator new(0xfbc);
      _ZN13CCanHyundaiWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x9a:
      v2 = operator new(0xf9c);
      _ZN8CCanCCWcC1Ev();
      *a0 = v2;
      break;
    case 0x9b:
      v2 = operator new(0xf24);
      _ZN12CCanDffgS560C1Ev();
      *a0 = v2;
      break;
    case 0x9c:
      v2 = operator new(0x1470);
      _ZN11CCanHondaWcC1Ev();
      *a0 = v2;
      break;
    case 0x9d:
      v2 = operator new(0x1b14);
      _ZN10CCanFordWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x9e:
      v2 = operator new(0xf2c);
      _ZN10CCanBJ20WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x9f:
      v2 = operator new(0xf78);
      _ZN8CCanDFWcC1Ev();
      *a0 = v2;
      break;
    case 0xa0:
      v2 = operator new(4000);
      _ZN15CCanChanACs75WcC1Ev();
      *a0 = v2;
      break;
    case 0xa1:
      v2 = operator new(0x1030);
      _ZN14CCanTrumpchiWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xa2:
      v2 = operator new(0x141c);
      _ZN14CCanChryslerWcC1Ev();
      *a0 = v2;
      break;
    case 0xa3:
      v2 = operator new(0xf60);
      _ZN11CCanBmwX1WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xa4:
      v2 = operator new(0x1350);
      _ZN9CCanMzdWcC1Ev();
      *a0 = v2;
      break;
    case 0xa5:
      v2 = operator new(0x114c);
      _ZN10CCanBenzWcC1Ev();
      *a0 = v2;
      break;
    case 0xa6:
      v2 = operator new(0xf2c);
      _ZN13CCanVenuciaWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xa7:
      v2 = operator new(0x1754);
      _ZN9CCanDtV80C1Ev();
      *a0 = v2;
      break;
    case 0xa8:
      v2 = operator new(0x101c);
      _ZN11CCanCrownWcC1Ev();
      *a0 = v2;
      break;
    case 0xa9:
      v2 = operator new(0xf2c);
      _ZN10CCanJeepWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xaa:
      v2 = operator new(0x10b8);
      _ZN13CCanElysionWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xab:
      v2 = operator new(0x10ec);
      _ZN17CCanHondaOldSysWcC1Ev();
      *a0 = v2;
      break;
    case 0xac:
      v2 = operator new(0x1204);
      _ZN10CCanCcH6WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xad:
      v2 = operator new(0x10fc);
      _ZN21CCanChryslerCompassWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xae:
      v2 = operator new(0xf44);
      _ZN10CCanCcH2WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xaf:
      v2 = operator new(0xf1c);
      _ZN11CCanVolvoLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb0:
      v2 = operator new(0xf48);
      _ZN12CCanBMW_ZMYTC1Ev();
      *a0 = v2;
      break;
    case 0xb1:
      v2 = operator new(0xf90);
      _ZN14CCanSailRwMgWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb2:
      v2 = operator new(0xf24);
      _ZN12CCanB50OldWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb3:
      v2 = operator new(0xffc);
      _ZN9CCanBydWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb4:
      v2 = operator new(0x11cc);
      _ZN11CCanCheryWcC1Ev();
      *a0 = v2;
      break;
    case 0xb5:
      v2 = operator new(0xf68);
      _ZN11CCanHondaOdC1Ev();
      *a0 = v2;
      break;
    case 0xb6:
      v2 = operator new(0x110c);
      _ZN12CCanBaoJunWcC1Ev();
      *a0 = v2;
      break;
    case 0xb7:
      v2 = operator new(0x100c);
      _ZN14CCanTeanaOldWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb8:
      v2 = operator new(0xf30);
      _ZN10CCanCcH1WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xb9:
      v2 = operator new(0xf2c);
      _ZN17CCanGeelyVisionWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xba:
      v2 = operator new(0xf24);
      _ZN13CCanB502013WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xbb:
      v2 = operator new(0xf24);
      _ZN13CCanX802013WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xbc:
      v2 = operator new(0xf24);
      _ZN9CCanX40WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xbd:
      v2 = operator new(0xf30);
      _ZN13CCanB502016WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xbe:
      v2 = operator new(0xf4c);
      _ZN13CCanX802017WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xbf:
      v2 = operator new(0xf7c);
      _ZN12CCanZtDmX5WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc0:
      v2 = operator new(0xf30);
      _ZN11CCanHmV70WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc1:
      v2 = operator new(0xf2c);
      _ZN11CCanHmFmlWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc2:
      v2 = operator new(0x1128);
      _ZN20CCanFordMondeo2013WcC1Ev();
      *a0 = v2;
      break;
    case 0xc3:
      v2 = operator new(0xf30);
      _ZN12CCanHmM3S7WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc4:
      v2 = operator new(0x106c);
      _ZN18CCanHondaAccord9WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc5:
      v2 = operator new(0x11ac);
      _ZN14CCanBaicHsS6WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc6:
      v2 = operator new(0x10a8);
      _ZN13CCanProscheOdC1Ev();
      *a0 = v2;
      break;
    case 199:
      v2 = operator new(0x1248);
      _ZN13CCanNissanRzcC1Ev();
      *a0 = v2;
      break;
    case 200:
      v2 = operator new(0xf38);
      _ZN11CCanBydS6SrC1Ev(v2);
      *a0 = v2;
      break;
    case 0xc9:
      v2 = operator new(0xf24);
      _ZN19CCanHondaAccord7CytC1Ev(v2);
      *a0 = v2;
      break;
    case 0xca:
      v2 = operator new(0xf28);
      _ZN9CCanBYDS6C1Ev(v2);
      *a0 = v2;
      break;
    case 0xcb:
      v2 = operator new(0xfc8);
      _ZN10CCanSciDstC1Ev();
      *a0 = v2;
      break;
    case 0xcc:
      v2 = operator new(0xf34);
      _ZN9CCanSciLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0xcd:
      v2 = operator new(0x107c);
      _ZN11CCanLexusLzC1Ev();
      *a0 = v2;
      break;
    case 0xce:
      v2 = operator new(0xf20);
      _ZN11CCanRw550WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xcf:
      v2 = operator new(0x105c);
      _ZN14CCanLexus_ZMYTC1Ev();
      *a0 = v2;
      break;
    case 0xd1:
      v2 = operator new(0xf24);
      _ZN10CCanObdBnrC1Ev(v2);
      *a0 = v2;
      break;
    case 0xd2:
    case 0x107:
      v2 = operator new(0x1480);
      _ZN10CCanGM_RzcC1Ev();
      *a0 = v2;
      break;
    case 0xd3:
      v2 = operator new(0xf28);
      _ZN11CCanBydS_OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0xd4:
      v2 = operator new(0xfac);
      _ZN20CCanHanTang_ElectCarC1Ev();
      *a0 = v2;
      break;
    case 0xd5:
      v2 = operator new(0xfc8);
      _ZN11CCanBencRzcC1Ev();
      *a0 = v2;
      break;
    case 0xd6:
      v2 = operator new(0xfa8);
      _ZN11CCanChanAWcC1Ev();
      *a0 = v2;
      break;
    case 0xd7:
      v2 = operator new(0xf28);
      _ZN11CCanDffg_OdC1Ev();
      *a0 = v2;
      break;
    case 0xd8:
      v2 = operator new(0x126c);
      _ZN13CCanRenaultWcC1Ev();
      *a0 = v2;
      break;
    case 0xd9:
      v2 = operator new(0xf34);
      _ZN13CCanLuxgen_OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0xda:
      v2 = operator new(0xf40);
      _ZN17CCanVenuciaM50vWcC1Ev();
      *a0 = v2;
      break;
    case 0xdb:
      v2 = operator new(0xf2c);
      _ZN17CCanVenuciaM50fWcC1Ev();
      *a0 = v2;
      break;
    case 0xdc:
      v2 = operator new(0xf30);
      _ZN15CCanChanACx70WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xdd:
      v2 = operator new(0xf84);
      _ZN13CCanPorsCheLzC1Ev();
      *a0 = v2;
      break;
    case 0xde:
      v2 = operator new(0xf34);
      _ZN12CCanSenovaOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0xdf:
      v2 = operator new(0xf28);
      _ZN10CCanX80RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xe0:
      v2 = operator new(0xf20);
      _ZN11CCanZH_H530C1Ev(v2);
      *a0 = v2;
      break;
    case 0xe1:
      v2 = operator new(0xf28);
      _ZN15CCanBenzSmartOdC1Ev();
      *a0 = v2;
      break;
    case 0xe3:
      v2 = operator new(0xf38);
      _ZN17CCanJiangling_MyxC1Ev();
      *a0 = v2;
      break;
    case 0xe4:
      v2 = operator new(0xf74);
      _ZN14CCanTeanaOldDjC1Ev(v2);
      *a0 = v2;
      break;
    case 0xe5:
      v2 = operator new(0xf24);
      _ZN12CCanVolvoXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xe6:
      v2 = operator new(0xf78);
      _ZN10CCanCcHfDjC1Ev();
      *a0 = v2;
      break;
    case 0xe7:
      v2 = operator new(0x1164);
      _ZN11CCanBYDS6S7C1Ev(v2);
      *a0 = v2;
      break;
    case 0xe8:
      v2 = operator new(0xf1c);
      _ZN10CCanFlatWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xe9:
      v2 = operator new(0xf54);
      _ZN12CCan_SGMW_WcC1Ev();
      *a0 = v2;
      break;
    case 0xea:
      v2 = operator new(0xf18);
      _ZN12CCanLieBaoWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xeb:
      v2 = operator new(0xf78);
      _ZN8CCanZHWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xec:
      v2 = operator new(0xf40);
      _ZN17CCanChryslerOneHcC1Ev();
      *a0 = v2;
      break;
    case 0xed:
      v2 = operator new(0xf80);
      _ZN17CCanNissanRich6WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xee:
      v2 = operator new(0xf6c);
      _ZN12CCanSeDx7RzcC1Ev();
      *a0 = v2;
      break;
    case 0xef:
      v2 = operator new(0xf34);
      _ZN15CCanGmCaptivaOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf1:
      v2 = operator new(0x10ac);
      _ZN15CCanSitechDevCwC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf4:
      v2 = operator new(0xf38);
      _ZN11CCanBydM6DjC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf5:
      v2 = operator new(0x10c8);
      _ZN17CCanFordMondeoXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf6:
      v2 = operator new(0xf20);
      _ZN15CCanChryslerTxbC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf7:
      v2 = operator new(0xf24);
      _ZN15CCanFordEdgeXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf8:
      v2 = operator new(0x10bc);
      _ZN19CCanRenaulKoleosXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xf9:
      v2 = operator new(0xf60);
      _ZN12CCanLuxgenWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0xfa:
      v2 = operator new(0xf28);
      _ZN13CCanNissanXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xfb:
      v2 = operator new(0xfb4);
      _ZN10CCanMgZsWcC1Ev();
      *a0 = v2;
      break;
    case 0xfd:
      v2 = operator new(0xf48);
      _ZN16CCanFordEscortLyC1Ev(v2);
      *a0 = v2;
      break;
    case 0xfe:
      v2 = operator new(0xfe0);
      _ZN11CCanFlatRzcC1Ev();
      *a0 = v2;
      break;
    case 0xff:
      v2 = operator new(0x1210);
      _ZN15CCanChanACos1WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x100:
      v2 = operator new(0x10c8);
      _ZN16CCanMZD3_Cx4_BnrC1Ev(v2);
      *a0 = v2;
      break;
    case 0x101:
      v2 = operator new(0xfec);
      _ZN15CCanVolvoXc60LzC1Ev();
      *a0 = v2;
      break;
    case 0x102:
      v2 = operator new(0xf64);
      _ZN12CCanDfJyX5WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x103:
      v2 = operator new(0xf30);
      _ZN10CCanBlsuOdC1Ev();
      *a0 = v2;
      break;
    case 0x104:
      v2 = operator new(0x12c0);
      _ZN11CCanMZD_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x105:
      v2 = operator new(0x1144);
      _ZN15CCanAccord8_XbsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x106:
      v2 = operator new(0xf48);
      _ZN15CCanOldFiestaWcC1Ev();
      *a0 = v2;
      break;
    case 0x108:
    case 0x19b:
      v2 = operator new(0x1320);
      _ZN13CCanFiatAllWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x109:
      v2 = operator new(0xff0);
      _ZN17CCanMitSubishiRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x10a:
      v2 = operator new(0x1074);
      _ZN12CCanToyotaDjC1Ev();
      *a0 = v2;
      break;
    case 0x10b:
      v2 = operator new(0xf28);
      _ZN18CCanFengshenAX7_OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x10c:
      v2 = operator new(0xf8c);
      _ZN10CCanBydRswC1Ev();
      *a0 = v2;
      break;
    case 0x10d:
      v2 = operator new(0xf64);
      _ZN11CCanChanAOdC1Ev();
      *a0 = v2;
      break;
    case 0x10e:
      v2 = operator new(0x1420);
      _ZN14CCanAccord_BnrC1Ev(v2);
      *a0 = v2;
      break;
    case 0x10f:
      v2 = operator new(0xf24);
      _ZN13CCanAlfaRomeoC1Ev(v2);
      *a0 = v2;
      break;
    case 0x110:
      v2 = operator new(0xf1c);
      _ZN12CCanRenaulBgC1Ev(v2);
      *a0 = v2;
      break;
    case 0x111:
      v2 = operator new(0xf1c);
      _ZN9CCanMzdHcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x112:
      v2 = operator new(0x1024);
      _ZN10CCanBMW_LZC1Ev(v2);
      *a0 = v2;
      break;
    case 0x113:
      v2 = operator new(0xfb8);
      _ZN15CCanLandWind_ODC1Ev(v2);
      *a0 = v2;
      break;
    case 0x114:
      v2 = operator new(0xfa4);
      _ZN15CCanLexusH_ZMYTC1Ev();
      *a0 = v2;
      break;
    case 0x115:
      v2 = operator new(0xf20);
      _ZN11CCanBmw2_LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x116:
      v2 = operator new(0xf74);
      _ZN10CCanTaTaWcC1Ev();
      *a0 = v2;
      break;
    case 0x117:
    case 0x11b:
      v2 = operator new(0xf68);
      _ZN10CCanEhs3T3C1Ev(v2);
      *a0 = v2;
      break;
    case 0x118:
      v2 = operator new(0xf90);
      _ZN14CCanMahindraWcC1Ev();
      *a0 = v2;
      break;
    case 0x119:
      v2 = operator new(0xfe0);
      _ZN14CCan_Iveco_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x11a:
      v2 = operator new(0xfa8);
      _ZN10CCanSwmRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x11c:
      v2 = operator new(4000);
      _ZN13CCanPsaScrRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x11d:
      v2 = operator new(0x112c);
      _ZN12CCanSubuarXpC1Ev();
      *a0 = v2;
      break;
    case 0x11e:
      v2 = operator new(0xf68);
      _ZN9CCanB30T3C1Ev();
      *a0 = v2;
      break;
    case 0x11f:
      v2 = operator new(0xf70);
      _ZN11CCanKaWeiWcC1Ev();
      *a0 = v2;
      break;
    case 0x120:
      v2 = operator new(0x1378);
      _ZN14CCanHondaDARzcC1Ev();
      *a0 = v2;
      break;
    case 0x121:
      v2 = operator new(0x10b0);
      _ZN17CCanLandRoverZmytC1Ev();
      *a0 = v2;
      break;
    case 0x122:
      v2 = operator new(0xf2c);
      _ZN13CCanWeiChaiWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x123:
      v2 = operator new(0xf1c);
      _ZN11CCanIsuzuXpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x124:
      v2 = operator new(0xf38);
      _ZN10CCanFordDjC1Ev(v2);
      *a0 = v2;
      break;
    case 0x125:
      v2 = operator new(0xfb0);
      _ZN10CCanB70_DJC1Ev(v2);
      *a0 = v2;
      break;
    case 0x126:
      v2 = operator new(0xf84);
      _ZN14CCanTeanaOldXcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x127:
      v2 = operator new(0xf58);
      _ZN11CCanAudiRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x128:
      v2 = operator new(0xf20);
      _ZN15CCan_Iveco2_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x129:
      v2 = operator new(0xf28);
      _ZN15CCanGmExcelleWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x12a:
      v2 = operator new(0xf88);
      _ZN17CCanAudiWithCd_LzC1Ev();
      *a0 = v2;
      break;
    case 299:
      v2 = operator new(0x1290);
      _ZN8CCanT3FlC1Ev(v2);
      *a0 = v2;
      break;
    case 300:
      v2 = operator new(0x101c);
      _ZN15CCanGmEnclaveWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x12d:
      v2 = operator new(0xf30);
      _ZN16CCanCheryTiggoXpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x12e:
      v2 = operator new(0xf94);
      _ZN12CCanCrownhWcC1Ev();
      *a0 = v2;
      break;
    case 0x12f:
      v2 = operator new(0xfb8);
      _ZN17CCanAudiWithCdXbsC1Ev();
      *a0 = v2;
      break;
    case 0x130:
      v2 = operator new(0x10e0);
      _ZN25CCanMitSubishiOutLanderWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x131:
      v2 = operator new(0xf28);
      _ZN12CCanVolvoRzcC1Ev();
      *a0 = v2;
      break;
    case 0x132:
      v2 = operator new(0x10bc);
      _ZN21CCanRenaulKoleosBaoguC1Ev(v2);
      *a0 = v2;
      break;
    case 0x133:
      v2 = operator new(0xf60);
      _ZN10CCanTaTaLzC1Ev();
      *a0 = v2;
      break;
    case 0x134:
      v2 = operator new(0xf18);
      _ZN11CCanHmmerOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x135:
      v2 = operator new(0xf38);
      _ZN10CCanBmwRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x137:
      v2 = operator new(0xf1c);
      _ZN9CCanMjbFlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x138:
      v2 = operator new(0xf6c);
      _ZN14CCanInfinitiWcC1Ev();
      *a0 = v2;
      break;
    case 0x139:
      v2 = operator new(0x10fc);
      _ZN13CCanSubuarRzcC1Ev();
      *a0 = v2;
      break;
    case 0x13a:
      v2 = operator new(0xf38);
      _ZN14CCan_Iveco_XbsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x13b:
      v2 = operator new(0xf68);
      _ZN16CCanOpelAntaraOdC1Ev();
      *a0 = v2;
      break;
    case 0x13c:
      v2 = operator new(0xfb0);
      _ZN11CCanAcuraOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x13d:
      v2 = operator new(0x118c);
      _ZN13CCanSaicAllWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x13e:
      v2 = operator new(0xf24);
      _ZN9CCanMzdTsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x13f:
      v2 = operator new(0xf1c);
      _ZN12CCanSuzukiOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x140:
      v2 = operator new(0xfdc);
      _ZN15CCanTeanaOld5XcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x141:
      v2 = operator new(0x1130);
      _ZN16CCanChryslerCnbtC1Ev(v2);
      *a0 = v2;
      break;
    case 0x142:
      v2 = operator new(0x110c);
      _ZN10CCanFordXcC1Ev();
      *a0 = v2;
      break;
    case 0x143:
      v2 = operator new(0xf18);
      _ZN13CCan_SGMW_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x144:
      v2 = operator new(0xf24);
      _ZN11CCanVolvoOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x145:
      v2 = operator new(0xfdc);
      _ZN10CCanNeZaFlC1Ev();
      *a0 = v2;
      break;
    case 0x146:
      v2 = operator new(0xf18);
      _ZN12CCanBmwE39OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x147:
      v2 = operator new(0xf48);
      _ZN17CCanNissanQuestOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x148:
      v2 = operator new(0x1094);
      _ZN12CCanLexushLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x149:
      v2 = operator new(0xfe0);
      _ZN10CCanOpelWcC1Ev();
      *a0 = v2;
      break;
    case 0x14a:
      v2 = operator new(0xf28);
      _ZN22CCanFordEdgeExplorerWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14b:
      v2 = operator new(0x10f4);
      _ZN13CCanToyotaXfyC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14c:
      v2 = operator new(0xf2c);
      _ZN14CCanLuxgen_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14d:
      v2 = operator new(0xf18);
      _ZN15CCanBmwE39E46XpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14e:
      v2 = operator new(0xf24);
      _ZN14CCanBenzVitoKxC1Ev(v2);
      *a0 = v2;
      break;
    case 0x14f:
      v2 = operator new(0xf20);
      _ZN13CCanPorsCheDjC1Ev(v2);
      *a0 = v2;
      break;
    case 0x150:
      v2 = operator new(0xf24);
      _ZN11CCanVolvoWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x151:
      v2 = operator new(0xfb8);
      _ZN13CCanNissanBnrC1Ev(v2);
      *a0 = v2;
      break;
    case 0x152:
      v2 = operator new(0xf58);
      _ZN11CCanBenzLhtC1Ev(v2);
      *a0 = v2;
      break;
    case 0x153:
      v2 = operator new(0xfb0);
      _ZN16CCanOpelAntaraLzC1Ev();
      *a0 = v2;
      break;
    case 0x154:
      v2 = operator new(0x107c);
      _ZN12CCanLexusBnrC1Ev();
      *a0 = v2;
      break;
    case 0x155:
      v2 = operator new(0xf68);
      _ZN16CCanLandRover_LzC1Ev();
      *a0 = v2;
      break;
    case 0x156:
      v2 = operator new(0xf3c);
      _ZN20CCanNissanInfinitiLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x157:
      v2 = operator new(0xf24);
      _ZN14CCanWingle6_OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x158:
      v2 = operator new(0xff8);
      _ZN14CCanFreemontXcC1Ev();
      *a0 = v2;
      break;
    case 0x159:
      v2 = operator new(0xf24);
      _ZN10CCanSAABWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x15a:
      v2 = operator new(0xfb0);
      _ZN13CCanBwmMiniLzC1Ev();
      *a0 = v2;
      break;
    case 0x15b:
      v2 = operator new(0x11ec);
      _ZN12CCanToyotaXcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x15c:
      v2 = operator new(4000);
      _ZN12CCanJaguarLzC1Ev();
      *a0 = v2;
      break;
    case 0x15d:
      v2 = operator new(0x1084);
      _ZN12CCanSubuarLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x15e:
      v2 = operator new(0xf48);
      _ZN9CCanUazWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x15f:
      v2 = operator new(0xf24);
      _ZN22CCanCadillacEscaladeOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x160:
      v2 = operator new(0xf24);
      _ZN14CCan_CCPoer_LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x161:
      v2 = operator new(0xf68);
      _ZN15CCanSkyWorthRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x162:
      v2 = operator new(0xf6c);
      _ZN13CCanBmwMiniOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x163:
      v2 = operator new(0xf18);
      _ZN16CCanSsangYongRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x164:
      v2 = operator new(0x102c);
      _ZN11CCanJiMaiFlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x165:
      v2 = operator new(0xf18);
      _ZN11CCanBusESSEC1Ev(v2);
      *a0 = v2;
      break;
    case 0x166:
      v2 = operator new(0x10a4);
      _ZN13CCanJaguar2LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x167:
      v2 = operator new(0xff0);
      _ZN17CCanIvecoOs48vRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x168:
      v2 = operator new(0x1124);
      _ZN13CCanToyotaRdwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x169:
      v2 = operator new(0x1028);
      _ZN12CCan_SGMW_FlC1Ev();
      *a0 = v2;
      break;
    case 0x16a:
      v2 = operator new(0xf84);
      _ZN10CCanFiatDjC1Ev();
      *a0 = v2;
      break;
    case 0x16b:
      v2 = operator new(0x107c);
      _ZN17CCanToyotaPriusLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x16d:
      v2 = operator new(0xf24);
      _ZN15CCanNissanQrvLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x16e:
      v2 = operator new(0xf34);
      _ZN18CCanHondaSpiriorLzC1Ev();
      *a0 = v2;
      break;
    case 0x16f:
      v2 = operator new(0x12ac);
      _ZN13CCanToyotaBnrC1Ev(v2);
      *a0 = v2;
      break;
    case 0x170:
      v2 = operator new(0xf20);
      _ZN12CCanYuTongFlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x171:
      v2 = operator new(0xf4c);
      _ZN17CCanLandRover_RzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x172:
      v2 = operator new(0xf18);
      _ZN12CCanCcTankTsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x173:
      v2 = operator new(0xf28);
      _ZN12CCanBzC200LzC1Ev();
      *a0 = v2;
      break;
    case 0x174:
      v2 = operator new(4000);
      _ZN17CCanFordTransitOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x175:
      v2 = operator new(0xf1c);
      _ZN10CCanAudiXpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x176:
      v2 = operator new(0x1230);
      _ZN13CCanFordRp3XpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x177:
      v2 = operator new(0xf24);
      _ZN13CCanJnzq24VTSC1Ev(v2);
      *a0 = v2;
      break;
    case 0x178:
      v2 = operator new(0xf30);
      _ZN17CCanBaicYuanbaoFlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x179:
      v2 = operator new(0xf24);
      _ZN18CCanHondaAccord9DjC1Ev(v2);
      *a0 = v2;
      break;
    case 0x17a:
      v2 = operator new(0xf1c);
      _ZN26CCanLandRoverFreelander_LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x17b:
      v2 = operator new(0x10b4);
      _ZN21CCanSubaruForesterXbsC1Ev();
      *a0 = v2;
      break;
    case 0x17c:
      v2 = operator new(0xf3c);
      _ZN17CCanToyotaAlphaTyC1Ev();
      *a0 = v2;
      break;
    case 0x17d:
      v2 = operator new(0xff8);
      _ZN11CCanAudi2LzC1Ev();
      *a0 = v2;
      break;
    case 0x17e:
      v2 = operator new(0xf68);
      _ZN19CCanMaserati13_19LzC1Ev();
      *a0 = v2;
      break;
    case 0x17f:
      v2 = operator new(0xf64);
      _ZN19CCanMaserati04_12LzC1Ev();
      *a0 = v2;
      break;
    case 0x180:
      v2 = operator new(0xf3c);
      _ZN14CCanBenzVitoLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x181:
      v2 = operator new(0xf24);
      _ZN18CCanHondaAccord7WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x182:
      v2 = operator new(0xf28);
      _ZN15CCanBenzVitoMrwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x183:
      v2 = operator new(0xf30);
      _ZN13CCanToyotaMrwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x184:
      v2 = operator new(0xf28);
      _ZN18CCanBenzSpinterMrwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x185:
      v2 = operator new(0xf28);
      _ZN14CCanGeelyBoyOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x186:
      v2 = operator new(0xf94);
      _ZN13CCanBaicEleOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x187:
      v2 = operator new(0x1090);
      _ZN13CCanLincolnOdC1Ev();
      *a0 = v2;
      break;
    case 0x188:
      v2 = operator new(0xf30);
      _ZN13CCanOpelOldXpC1Ev(v2);
      *a0 = v2;
      break;
    case 0x189:
      v2 = operator new(0xf44);
      _ZN15CCanSailSky32TsC1Ev();
      *a0 = v2;
      break;
    case 0x18a:
      v2 = operator new(0xf18);
      _ZN20CCan_Iveco_Import_OdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x18b:
      v2 = operator new(0xf98);
      _ZN14CCanPorscheMrwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x18c:
      v2 = operator new(4000);
      _ZN12CCanNissanByC1Ev(v2);
      *a0 = v2;
      break;
    case 0x18d:
      v2 = operator new(0x1058);
      _ZN23CCanToyotaLandCruiserLzC1Ev();
      *a0 = v2;
      break;
    case 0x18e:
      v2 = operator new(0xf3c);
      _ZN13CCanJnzqStcTSC1Ev(v2);
      *a0 = v2;
      break;
    case 399:
      v2 = operator new(0xf24);
      _ZN13CCanPeroduaWcC1Ev(v2);
      *a0 = v2;
      break;
    case 400:
      v2 = operator new(0xf28);
      _ZN19CCanNissanPatrolMrwC1Ev(v2);
      *a0 = v2;
      break;
    case 0x191:
      v2 = operator new(0x1a68);
      _ZN17CCanFordMustangLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x192:
      v2 = operator new(0xf34);
      _ZN11CCanDayunTSC1Ev(v2);
      *a0 = v2;
      break;
    case 0x193:
      v2 = operator new(0xff4);
      _ZN14CCan_BaicQd_FlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x194:
      v2 = operator new(0xfd4);
      _ZN15CCanAlfaRomeoLzC1Ev();
      *a0 = v2;
      break;
    case 0x195:
      v2 = operator new(0xf20);
      _ZN14CCanBaicYxX5TsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x196:
      v2 = operator new(0x1028);
      _ZN16CCan_WanXiang_FlC1Ev();
      *a0 = v2;
      break;
    case 0x197:
      v2 = operator new(0xf9c);
      _ZN21CCanNissanInfiniti2LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x198:
      v2 = operator new(0xf50);
      _ZN17CCanSLOutLanderYsC1Ev();
      *a0 = v2;
      break;
    case 0x199:
      v2 = operator new(0xf58);
      _ZN16CCanLandRover2LzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x19a:
      v2 = operator new(0x14a0);
      _ZN12CCanToyotaTsC1Ev();
      *a0 = v2;
      break;
    case 0x19c:
      v2 = operator new(0xf30);
      _ZN11CCanDfXnyOdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x19d:
      v2 = operator new(0xf1c);
      _ZN14CCanPeroduaRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x19e:
      v2 = operator new(0xf58);
      _ZN15CCanMahinddaRzcC1Ev();
      *a0 = v2;
      break;
    case 0x19f:
      v2 = operator new(0xf40);
      _ZN10CCanAudiWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a0:
      v2 = operator new(0xfac);
      _ZN16CCan_NewGoNow_FlC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a1:
      v2 = operator new(0xf18);
      _ZN14CCan_Fl_CommonC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a2:
      v2 = operator new(0x1034);
      _ZN17CCanNissanTeanaLzC1Ev();
      *a0 = v2;
      break;
    case 0x1a3:
      v2 = operator new(0xf28);
      _ZN13CCanCayenneTdC1Ev();
      *a0 = v2;
      break;
    case 0x1a4:
      v2 = operator new(0xf24);
      _ZN12CCanSubuarWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a5:
      v2 = operator new(0xf2c);
      _ZN16CCanHondaCivicLzC1Ev();
      *a0 = v2;
      break;
    case 0x1a6:
      v2 = operator new(0x1004);
      _ZN14CCan_Naveco_TsC1Ev();
      *a0 = v2;
      break;
    case 0x1a7:
      v2 = operator new(0x1404);
      _ZN12CCanToyotaTdC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a8:
      v2 = operator new(0xf24);
      _ZN13CCanKey5aa5WcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1a9:
      v2 = operator new(0xf24);
      _ZN14CCanShacManRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1aa:
      v2 = operator new(0xf94);
      _ZN15CCanInfinitiRzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1ab:
      v2 = operator new(0x126c);
      _ZN18CCan_Zlzk_Yjy01_TsC1Ev();
      *a0 = v2;
      break;
    case 0x1ac:
      v2 = operator new(0xf88);
      _ZN12CCanZxAutoODC1Ev();
      *a0 = v2;
      break;
    case 0x1ad:
      v2 = operator new(0xf48);
      _ZN14CCanDffgSx5XzcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1ae:
      v2 = operator new(0xf64);
      _ZN8CCanG2TsC1Ev();
      *a0 = v2;
      break;
    case 0x1af:
      v2 = operator new(0xf44);
      _ZN16CCanNissanCimaLzC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1b0:
      v2 = operator new(0xf28);
      _ZN10CCanDaFaWcC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1b1:
      v2 = operator new(0x1114);
      _ZN13CCanBaoTengWcC1Ev();
      *a0 = v2;
      break;
    case 0x1b2:
      v2 = operator new(0xf1c);
      _ZN19CCan_Beiben_BB94_TsC1Ev(v2);
      *a0 = v2;
      break;
    case 0x1b3:
      v2 = operator new(0xf58);
      _ZN11CCanFotonOdC1Ev();
      *a0 = v2;
      break;
    case 0x1b4:
      v2 = operator new(0x1064);
      _ZN18CCan_Shudu_8686_TsC1Ev(v2);
      *a0 = v2;
    
  }
  return 1;
}


// Function: CCanHanler::SetCallBack @ 0xc7b20
unsigned int CCanHanler::SetCallBack(int4 *a0) // return-dupe
{
  if (!(int4 *)*a0)
    return 0;
  (**(code **)(*(int4 *)*a0 + 8))();
  return 0;
}


// Function: CCanHanler::HandleCan @ 0xc7b30
unsigned int CCanHanler::HandleCan(int4 *a0)
{
  int4 v1; // r0
  unsigned int v2; // r0
  
  v2 = 0xff;
  if (*a0) {
    v2 = _ZN4CCan7CanFuncEi();
    v1 = *a0;
    if (_ZNK4CCan7GetStepEv(v1) == 4)
      __android_log_print(3,"[lgb]CanNative","CCanHanler CAN_STEP_OVER delete pCan");
  }
  return v2;
}


// Function: CCanHanler::GetCanInfo @ 0xc7b64
unsigned int CCanHanler::GetCanInfo(unsigned int *a0)
{
  return *a0;
}


// Function: CCanHanler::SetUISubType @ 0xc7b68
void CCanHanler::SetUISubType(unsigned int a0)
{
  _ZN10CCanHanler10m_sSubTypeE = a0;
  return;
}


// Function: CCanHanler::GetUISubType @ 0xc7b78
unsigned int CCanHanler::GetUISubType(void)
{
  return _ZN10CCanHanler10m_sSubTypeE;
}


// Function: CCanHanler::GetCanType @ 0xc7e00
void CCanHanler::GetCanType(int4 *a0)
{
  if (!*a0) {
    _Z14Can_GetFsCanTpv(); // tail-call
    return;
  }
  _ZN4CCan10GetCanTypeEv(); // tail-call
  return;
}


// Function: CCanHanler::GetSubType @ 0xc7e0c
void CCanHanler::GetSubType(int4 *a0)
{
  if (*a0) {
    _ZNK4CCan13GetCanSubTypeEv(); // tail-call
    return;
  }
  return;
}


// Function: CCanHanler::GetFsCanTp @ 0xc7e16
void CCanHanler::GetFsCanTp(void)
{
  _Z14Can_GetFsCanTpv(); // tail-call
  return;
}


// Function: CCanHanler::GetOutTempInfo @ 0xc7e1a
bool CCanHanler::GetOutTempInfo(int4 *a0)
{
  int4 v1; // r0
  
  v1 = *a0;
  if (v1)
    _ZN4CCan14GetOutTempInfoER10CAN_OutTmp();
  return v1 != 0;
}


// Function: CCanHanler::~CCanHanler @ 0xc7ee4
int4 * CCanHanler::~CCanHanler(int4 *a0)
{
  if (*a0) {
    __android_log_print(3,"[lgb]CanNative","CCanHanler::~CCanHanler(");
    if ((int4 *)*a0)
      (**(code **)(*(int4 *)*a0 + 4))();
    _ZN6CCanEQ7ReleaseEv();
  }
  return a0;
}

