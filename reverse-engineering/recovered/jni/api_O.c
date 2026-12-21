// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: OdysseyGetMenu @ 0xdf808
void OdysseyGetMenu(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0x1128);
  else {
    if (!dat_25b25c)
      return;
    v1 = (unsigned int *)(dat_25b25c + 0xf9c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OdysseyMenu",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v1[2]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2311fa,&v1[3],4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2311ff,&v1[7],4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DataLen",&v1[0xb],4);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"TitleData",0x28,&v1[0xf],0x28);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"Menu1Data",0x28,&v1[0x19],0x28);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"Menu2Data",0x28,&v1[0x23],0x28);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"Menu3Data",0x28,&v1[0x2d],0x28);
  *v1 = 0;
  return;
}


// Function: OdysseyGetIcon @ 0xdf918
void OdysseyGetIcon(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0x1204);
  else {
    if (!dat_25b25c)
      return;
    v1 = (unsigned int *)(dat_25b25c + 0x1078);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OdysseyIcon",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoSelect",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdState",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HaveUsb",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbState",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtState",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtXhqd",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtDcdl",v1[10]);
  *v1 = 0;
  return;
}


// Function: OdysseyAudioCmd @ 0xdfa10
void OdysseyAudioCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea0) {
    _ZN11CCanHondaDA13OdysseyCarSetEh(dat_25aea0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: OdysseyGetVol @ 0xdfa24
void OdysseyGetVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0x1230);
  else {
    if (!dat_25b25c)
      return;
    v1 = (unsigned int *)(dat_25b25c + 0x10a4);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OdysseyVol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231283,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,v1[3]);
  *v1 = 0;
  return;
}


// Function: OldFiestaCarSet @ 0xdb350
void OldFiestaCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af14) {
    _ZN13CCanOldFiesta6CarSetEhh(dat_25af14,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: OldFiestaGetSetData @ 0xdb368
void OldFiestaGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af14;
  if (!dat_25af14)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiestaSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubLCDW",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubZXD",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarn",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgInfo",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHJD",(uint1)*(char *)(v1 + 0xf1e));
  *(char *)(v1 + 0xf19) = 0;
  return;
}


// Function: OldFiestaGetCarData @ 0xdb418
void OldFiestaGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af14;
  if (!dat_25af14)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiestaCar",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOne",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"dwNum",*(unsigned int *)(v1 + 0xf24));
  *(char *)(v1 + 0xf21) = 0;
  return;
}


// Function: OldFiestaGetText @ 0xdb47c
unsigned int OldFiestaGetText(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe x3
{
  char *v1; // r4
  
  if (!dat_25af14)
    return 0;
  if (a2 <= *(int4 *)(dat_25af14 + 0xf24) && 0 <= a2) {
    v1 = *(char **)(dat_25af14 + a2 * 4 + 0xf28);
    if (!v1)
      return 0;
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"FiestaInfo",a0,a1);
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szInfo",0x20,v1,strlen(v1));
    return 1;
  }
  return 0;
}


// Function: OutLanderGetAMPSet @ 0xdbd30
void OutLanderGetAMPSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af20;
  if ((!dat_25af20) && (v1 = dat_25b35c, !dat_25b35c))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SLOutLanderAMP",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Punch",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SurroundType",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ListeningPos",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PremidiaHD",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc4d,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DolbyVolume",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgPWROn",(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: OutLanderGetCaret @ 0xdbe74
void OutLanderGetCaret(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af20;
  if ((!dat_25af20) && (v1 = dat_25b35c, !dat_25b35c))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SLOutLanderSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnSignalLightsAnswerBack",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReunlockTimeingAfterLocking",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WindshieldWipersIntermittentOperation",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WipersLinkedtoWasher",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticWashFunctionByOneTouchOfTheWasherLever",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWiperIntermittentInterval",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWiperActivatedWhenInReverse",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightAutoOff",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLightOnTiming",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightTimeoutWhenExitVehicle",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExteriorLightsOnWithRemoteUnlock",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorLightTimeout",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorLightTimeoutAfterDoorClosed",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SignalOperationConditions",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneTouchLeverGivingFlashes",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OperatingTimeForLeverToTriggerFlashes",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimingOfAutoRelock",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorsToBeUnlocked",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RecirculationAutoControl",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirConditonerAutoControl",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootWindAirflowRatio",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FaceFootAirflowRatio",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRearDefrostAtStart",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoFoldWingMirrors",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccessoryPowerTimeout",(uint1)*(char *)(v1 + 0xf43));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: OutLanderQuery @ 0xdc078
void OutLanderQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af20) {
    _ZN15CCanSLOutLander5QueryEhh(dat_25af20,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b35c) {
    _ZN17CCanSLOutLanderYs5QueryEhh(dat_25b35c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: OutLanderAMPSet @ 0xdc0a0
void OutLanderAMPSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af20) {
    _ZN15CCanSLOutLander7AMP_SetEhh(dat_25af20,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b35c) {
    _ZN17CCanSLOutLanderYs7AMP_SetEhh(dat_25b35c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: OutLanderCarSet @ 0xdc0c8
void OutLanderCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af20) {
    _ZN15CCanSLOutLander7Car_SetEhh(dat_25af20,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b35c) {
    _ZN17CCanSLOutLanderYs7Car_SetEhh(dat_25b35c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: OutLanderCarTypeSet @ 0xdc0f0
void OutLanderCarTypeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af20) {
    _ZN15CCanSLOutLander11CarType_SetEh(dat_25af20,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b35c) {
    _ZN17CCanSLOutLanderYs11CarType_SetEh(dat_25b35c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: OutLanderOldAMPSet @ 0xdee18
void OutLanderOldAMPSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af44) {
    _ZN18CCanSLOutLanderOld7AMP_SetEhh(dat_25af44,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ObdDstGetCarData @ 0xf9ee4
void ObdDstGetCarData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0dc;
  if (!dat_25b0dc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SciDst_CarData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update2",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce2",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSafe",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerSafe",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HandBrake",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmallIll",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowBeam",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeam",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontFogLed",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearFogLed",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update3",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce3",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqywd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237596,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf40) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update4",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce4",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XjlcA",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssj_h",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssj_m",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssj_s",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcxssj_h",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcxssj_m",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcxssj_s",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf60) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update5",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce5",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2375f9,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdyjg",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqywdjg",*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf88) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update6",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce6",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LfPre",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RfPre",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LrPre",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrPre",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"PreWarn",v1 + 0xfb4,2);
  *(unsigned int *)(v1 + 0xf9c) = 0;
  return;
}


// Function: ObdDstTpmsSet @ 0xfa1fc
void ObdDstTpmsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0dc) {
    _ZN10CCanSciDst7TpmsSetEhh(dat_25b0dc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: OpelAntaraOdGetTpmsInfo @ 0x10b500
void OpelAntaraOdGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b230;
  if (!dat_25b230)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraOd_TpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf1c,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232bca,v1 + 0xf2c,4);
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: OpelAntaraOdGetWarnInfo @ 0x10b580
void OpelAntaraOdGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b230;
  if (!dat_25b230)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraOd_TpmsWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf40,4);
  *(char *)(v1 + 0xf3c) = 0;
  return;
}


// Function: OpelAntaraOdGetCdInfo @ 0x10b5e8
void OpelAntaraOdGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b230;
  if (!dat_25b230)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraOd_CdText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c5fc,0xc,v1 + 0xf52,0xc);
  *(char *)(v1 + 0xf50) = 0;
  return;
}


// Function: OpelAntaraLzGetModeInfo @ 0x10ea7c
void OpelAntaraLzGetModeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_WorkInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerStatus",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuType",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b9a1,(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: OpelAntaraLzGetMediaInfo @ 0x10eb04
void OpelAntaraLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_MediaInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c5fc,0x1e,v1 + 0xf1f,0x1e);
  *(char *)(v1 + 0xf1d) = 0;
  return;
}


// Function: OpelAntaraLzGetMenuInfo @ 0x10eb70
void OpelAntaraLzGetMenuInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_MenuInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c5fc,0x1e,v1 + 0xf40,0x1e);
  *(char *)(v1 + 0xf3d) = 0;
  return;
}


// Function: OpelAntaraLzGetPCInfo @ 0x10ebec
void OpelAntaraLzGetPCInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_PCInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232bca,v1 + 0xf6c,4);
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: OpelAntaraLzGetBC1Info @ 0x10ec78
void OpelAntaraLzGetBC1Info(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_BCInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf7d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b9fb,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ba00,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf8c));
  *(char *)(v1 + 0xf7c) = 0;
  return;
}


// Function: OpelAntaraLzGetBC2Info @ 0x10ed14
void OpelAntaraLzGetBC2Info(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b274;
  if (!dat_25b274)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelAntaraLz_BCInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf91));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b9fb,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ba00,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 4000));
  *(char *)(v1 + 0xf90) = 0;
  return;
}


// Function: OpelAntaraLzCmd @ 0x10edb0
void OpelAntaraLzCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b274) {
    _ZN16CCanOpelAntaraLz3CmdEh(dat_25b274,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: OpelAntaraLzQueryData @ 0x10edc8
void OpelAntaraLzQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b274) {
    _ZN16CCanOpelAntaraLz5QueryEh(dat_25b274,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: OpelWcGetPcInfo @ 0x1140b0
void OpelWcGetPcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2e8;
  if (!dat_25b2e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelWc_PcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfb9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23303b,*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xfd0));
  *(char *)(v1 + 0xfb8) = 0;
  return;
}


// Function: OpelWcGetDevInfo @ 0x114170
void OpelWcGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2e8;
  if (!dat_25b2e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"OpelWc_DevInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23c7bd,0x32,v1 + 0xf22,0x32);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23c7c2,0x32,v1 + 0xf54,0x32);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23c7c7,0x32,v1 + 0xf86,0x32);
  *(char *)(v1 + 0xf20) = 0;
  return;
}

