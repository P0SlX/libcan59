// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: VenuciaCarCamChange @ 0xe0c3c
void VenuciaCarCamChange(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af0c) {
    _ZN11CCanVenucia9CamChangeEh(dat_25af0c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: VwWcGetAssistSet @ 0xecfe8
void VwWcGetAssistSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b018;
  if (!dat_25b018)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VwWcAssistSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234e88,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234e8d,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa10,(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: VwWcGetCarInfo1 @ 0xed070
void VwWcGetCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b018;
  if (!dat_25b018)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VwWcCarInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnOil",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnBat",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAQD",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQSY",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemainOil",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VoltageH",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VoltageL",*(unsigned int *)(v1 + 0xf34));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: VwWcGetCarInfo2 @ 0xed154
void VwWcGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b018;
  if (!dat_25b018)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VwWcCarInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0xf40));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: VwWcGetRadarEx @ 0xed1cc
void VwWcGetRadarEx(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b018;
  if (!dat_25b018)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VwWcRadarEx",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtFAssist",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtFmAssist",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtRmAssist",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtRAssist",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtFAssist",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtFmAssist",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtRmAssist",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtRAssist",*(unsigned int *)(v1 + 0xf64));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: VwWcAssistSetCmd @ 0xed2b0
void VwWcAssistSetCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b018) {
    _ZN8CCanVwWc9AssistSetEhh(dat_25b018,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VwWcGetOutTemp @ 0xed2c8
void VwWcGetOutTemp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b018;
  if (!dat_25b018)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VwWcCarOutTemp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf69));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,*(unsigned int *)(v1 + 0xf6c));
  *(char *)(v1 + 0xf68) = 0;
  return;
}


// Function: VenuciaCarGetCamState @ 0xe0c54
void VenuciaCarGetCamState(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af0c;
  if (!dat_25af0c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VenuciaCamState",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCamOn",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CamState",(uint1)*(char *)(v1 + 0xf24));
  *(char *)(v1 + 0xf21) = 0;
  return;
}


// Function: VenuciaGetPowerSpd @ 0xde374
void VenuciaGetPowerSpd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MOTORC_PowerSpd",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_PwerSpd_A",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_Torque",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DumpEnergy",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: VenuciaGetVcuLife @ 0xde3fc
void VenuciaGetVcuLife(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_life");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_life",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2308cf,*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: VenuciaGetMotoRcSta3 @ 0xde470
void VenuciaGetMotoRcSta3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MOTORC_STA3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_Motor_Vol",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_Motor_Crt",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_Motor_Temp",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_MotorCtrl_Temp",*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: VenuciaGetVcuSta @ 0xde50c
void VenuciaGetVcuSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Parking_SW",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Key_POS",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SW_Gear",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Brk_Sta",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Brk_Threshold",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_Motor_MAXTemp",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_MotorCtrl_MAXTemp",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_ACCFootplate1_Threshold",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MOTORC_ACCFootplate2_Threshold",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: VenuciaGetVcuSta1 @ 0xde604
void VenuciaGetVcuSta1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Highest",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Lowest",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Highest_NO",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Lowest_NO",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigTemp_Highest_NO",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigTemp_Lowest_NO",*(unsigned int *)(v1 + 0xf9c));
  *(unsigned int *)(v1 + 0xf80) = 0;
  return;
}


// Function: VenuciaGetVcuSta2 @ 0xde6c4
void VenuciaGetVcuSta2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Current",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Voltage",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_IC_Speed",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_ICM_Checksum",*(unsigned int *)(v1 + 0xfb4));
  *(unsigned int *)(v1 + 4000) = 0;
  return;
}


// Function: VenuciaGetVcuSta3 @ 0xde760
void VenuciaGetVcuSta3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SOC",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Motor_Power_Sta",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Motor_Speed_Sta",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Connect_Sta",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_EnergyBackMode_Sta",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_BatteryDoor_Sta",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Ready_Sig",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_PreRelay_Sta",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Charge_Incahrge_Sta",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_ChargeWire_Sta",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Charge_Sta",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_AssistantBattery_Voltage",*(unsigned int *)(v1 + 0xfec));
  *(unsigned int *)(v1 + 0xfb8) = 0;
  return;
}


// Function: VenuciaGetVcuSta4 @ 0xde88c
void VenuciaGetVcuSta4(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  v2 = (unsigned int *)(dat_25af40 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA4");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Highest_SigNO",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigVolt_Lowest_SigNO",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Highest",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Highest_NO",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Highest_TestNO",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Lowest",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Lowest_NO",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Temp_Lowest_TestNO",*(unsigned int *)(v1 + 0x1014));
  *(unsigned int *)(v1 + 0xff0) = 0;
  return;
}


// Function: VenuciaGetVcuSta5 @ 0xde968
void VenuciaGetVcuSta5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_STA5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_Equilibria_Sta",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Single_Equilibria_Sta",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_NO",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigTemp_Highest_NO_Code",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_SigTemp_Lowest_NO_Code",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_PoleTemp_Highest_NO_Code",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_PoleTemp_Lowest_NO_Code",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_BatteryPoleTemp_Highest",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_BatteryPoleTemp_Lowest",*(unsigned int *)(v1 + 0x1040));
  *(unsigned int *)(v1 + 0x1018) = 0;
  return;
}


// Function: VenuciaGetVcuVp @ 0xdea50
void VenuciaGetVcuVp(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VCU_VP");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Battery_LimtVol",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Motor_LimtPower",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_LimtTorque",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_LimtSpeed",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VCU_Charge_Connect_Sta",*(unsigned int *)(v1 + 0x105c));
  *(unsigned int *)(v1 + 0x1044) = 0;
  return;
}


// Function: VenuciaGetBmsVersion @ 0xdeaf4
void VenuciaGetBmsVersion(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  v2 = (unsigned int *)(dat_25af40 + 0x1060);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMS_Version");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"BMS_SupplierManufacturersNo",v1 + 0x1068,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"BMS_HardVersion",v1 + 0x1078,2);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"BMS_SoftVersion",v1 + 0x1080,2);
  *v2 = 0;
  return;
}


// Function: VenuciaGetBmsBatPack @ 0xdeb80
void VenuciaGetBmsBatPack(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMS_BATPack");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATframenumber",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATproperty",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATproductdate",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATproductmonth",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATproductyear",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BMS_VCU_BATtype",*(unsigned int *)(v1 + 0x10a4));
  *(unsigned int *)(v1 + 0x1088) = 0;
  return;
}


// Function: VenuciaGetChargerSta1 @ 0xdec38
void VenuciaGetChargerSta1(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CHARGER_STA1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CHARGER_Output_Vol",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CHARGER_Output_Crt",*(unsigned int *)(v1 + 0x10b4));
  *(unsigned int *)(v1 + 0x10a8) = 0;
  return;
}


// Function: VenuciaGetIcmSta1 @ 0xdecac
void VenuciaGetIcmSta1(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ICM_STA1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ICM_Mileage",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ICM_SubMileage",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IC_Speed",*(unsigned int *)(v1 + 0x10c8));
  *(unsigned int *)(v1 + 0x10b8) = 0;
  return;
}


// Function: VenuciaGetDc @ 0xded30
void VenuciaGetDc(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VenuciaDC");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DCDC_WorkSta",*(unsigned int *)(v1 + 0x10d4));
  *(unsigned int *)(v1 + 0x10cc) = 0;
  return;
}


// Function: VenuciaGetBdcuSta @ 0xded94
void VenuciaGetBdcuSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af40;
  if (!dat_25af40)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BDCU_STA");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LDoor",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RDoor",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dccmkzqwd",*(unsigned int *)(v1 + 0x10e8));
  *(unsigned int *)(v1 + 0x10d8) = 0;
  return;
}


// Function: VenuciaWcAirKey @ 0xf5618
void VenuciaWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b068) {
    _ZN13CCanVenuciaWc6AirKeyEhh(dat_25b068,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VenuciaWcQuery @ 0xf5630
void VenuciaWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b068) {
    _ZN13CCanVenuciaWc5QueryEhhh(dat_25b068,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: VenucaiWcM50vGetBaseInfo @ 0xfb988
void VenucaiWcM50vGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0fc;
  if (!dat_25b0fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VenuciaWc_M50vBaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237acd,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: VenucaiWcM50vGetCameraInfo @ 0xfb9ec
void VenucaiWcM50vGetCameraInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0fc;
  if (!dat_25b0fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VenuciaWc_M50vCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: VenucaiWcM50vCameraSet @ 0xfba64
void VenucaiWcM50vCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0fc) {
    _ZN17CCanVenuciaM50vWc9CameraSetEhh(dat_25b0fc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VenucaiWcM50vQuery @ 0xfba7c
void VenucaiWcM50vQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0fc) {
    _ZN17CCanVenuciaM50vWc5QueryEhhh(dat_25b0fc,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: VenucaiWcM50fAirKey @ 0xfbaa0
void VenucaiWcM50fAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b100) {
    _ZN17CCanVenuciaM50fWc6AirKeyEhh(dat_25b100,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VenucaiWcM50fQuery @ 0xfbab8
void VenucaiWcM50fQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b100) {
    _ZN17CCanVenuciaM50fWc5QueryEhhh(dat_25b100,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: VolvoXfyAudioChg @ 0xfd178
void VolvoXfyAudioChg(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b118) {
    _ZN12CCanVolvoXfy8AudioChgEhh(dat_25b118,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VolvoXfyQuery @ 0xfd190
void VolvoXfyQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b118) {
    _ZN12CCanVolvoXfy5QueryEhh(dat_25b118,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VolvoLzCx60GetCarVin @ 0x100e08
void VolvoLzCx60GetCarVin(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b16c;
  if (!dat_25b16c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VolvoXc60_Vin",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf20,0x11);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: VolvoLzCx60GetCarSet @ 0x100e70
void VolvoLzCx60GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b16c;
  if (!dat_25b16c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VolvoXc60_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cysjywz",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233581,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhsj",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxzchsj",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxychsj",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Smtsd",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsqrd",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238b4d,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtaqdsj",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sczxxhkg",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lszsjtkg",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znscqd",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxplsz",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238b7a,*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CitySafety",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlyrldw",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfltj",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnxhjssz",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhfcs",*(unsigned int *)(v1 + 0xfc0));
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: VolvoLzCx60GetAmpSet @ 0x101054
void VolvoLzCx60GetAmpSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b16c;
  if (!dat_25b16c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VolvoXc60_AmpSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xfdc));
  *(unsigned int *)(v1 + 0xfc4) = 0;
  return;
}


// Function: VolvoLzCx60Query @ 0x101104
void VolvoLzCx60Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b16c) {
    _ZN15CCanVolvoXc60Lz5QueryEhh(dat_25b16c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VolvoLzCx60Restor @ 0x10111c
void VolvoLzCx60Restor(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b16c) {
    _ZN15CCanVolvoXc60Lz6RestorEh(dat_25b16c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: VolvoLzCx60CarSet @ 0x101134
void VolvoLzCx60CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b16c) {
    _ZN15CCanVolvoXc60Lz6CarSetEhh(dat_25b16c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VolvoLzCx60AmpSet @ 0x10114c
void VolvoLzCx60AmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b16c) {
    _ZN15CCanVolvoXc60Lz6AmpSetEhh(dat_25b16c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: VwGetRadarInfo @ 0x116f20
void VwGetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b354;
  if (!dat_25b354)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VW_RadarVol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgVol",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Assist",(uint1)*(char *)(v1 + 0xf37));
  *(char *)(v1 + 0xf34) = 0;
  return;
}

