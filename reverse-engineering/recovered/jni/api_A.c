// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: Accord8GetStaInfo @ 0xe6594
void Accord8GetStaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc0;
  if ((!dat_25afc0) && (v1 = dat_25b17c, !dat_25b17c))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_StaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowSta",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuVail",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: Accord8GetVolInfo @ 0xe6624
void Accord8GetVolInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0xf2c);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0x1114);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_VolInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolSta",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,v1[3]);
  *v1 = 0;
  return;
}


// Function: Accord8GetRadioInfo @ 0xe66ac
void Accord8GetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0xf3c);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0xf2c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_RadioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFrq",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,v1[6]);
  *v1 = 0;
  return;
}


// Function: Accord8GetMediaInfo @ 0xe6768
void Accord8GetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0xf58);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0xf48);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_MediaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurMen",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Play_Min",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Play_Sec",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Play_Mode",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Play_Sta",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Text_List",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FolderNum",v1[9]);
  *v1 = 0;
  return;
}


// Function: Accord8GetDiscInfo @ 0xe6854
void Accord8GetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0xf80);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0xf70);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc1",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc2",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc3",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc4",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc5",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Disc6",v1[7]);
  *v1 = 0;
  return;
}


// Function: Accord8GetCdTextInfo @ 0xe691c
void Accord8GetCdTextInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 4000);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0xf90);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_CdTextInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdate",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdateOnce",v1[4]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"AlbumText",0x1e,&v1[5],0x1e);
  v1[3] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackUpdate",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackUpdateOnce",v1[0xe]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"TrackText",0x1e,&v1[0xf],0x1e);
  v1[0xd] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ArtistUpdate",v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ArtistUpdateOnce",v1[0x18]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"ArtistText",0x1e,&v1[0x19],0x1e);
  v1[0x17] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FolderUpdate",v1[0x21]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FolderUpdateOnce",v1[0x22]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"FolderText",0x1e,&v1[0x23],0x1e);
  v1[0x21] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FileUpdate",v1[0x2b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FileUpdateOnce",v1[0x2c]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"FileText",0x1e,&v1[0x2d],0x1e);
  v1[0x2b] = 0;
  *v1 = 0;
  return;
}


// Function: Accord8GetListInfo @ 0xe6abc
void Accord8GetListInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0x1074);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0x10a0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_ListInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List1Text",0x10,&v1[2],0x10);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List2Text",0x10,&v1[6],0x10);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List3Text",0x10,&v1[10],0x10);
  *v1 = 0;
  return;
}


// Function: Accord8GetMenuInfo @ 0xe6b68
void Accord8GetMenuInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0x10ac);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0x1064);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_MenuInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,v1[2]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List1Text",0x10,&v1[3],0x10);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List2Text",0x10,&v1[7],0x10);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"List3Text",0x10,&v1[0xb],0x10);
  *v1 = 0;
  return;
}


// Function: Accord8GetTimeInfo @ 0xe6c28
void Accord8GetTimeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0x10e8);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0x10d8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_TimeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,v1[4]);
  *v1 = 0;
  return;
}


// Function: Accord8GetIconInfo @ 0xe6cc0
void Accord8GetIconInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25afc0) // branch-flip
    v1 = (unsigned int *)(dat_25afc0 + 0x10fc);
  else {
    if (!dat_25b17c)
      return;
    v1 = (unsigned int *)(dat_25b17c + 0x10ec);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_IconInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FgUsb",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FgWma",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FgMp3",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232fe0,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232fe5,v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtVail",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtSign",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtBat",v1[9]);
  *v1 = 0;
  return;
}


// Function: Accord8CarCtl @ 0xe6dac
void Accord8CarCtl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afc0) {
    _ZN11CCanAccord86CarCtlEh(dat_25afc0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AxelaGetCdSta @ 0xd9fd0
char AxelaGetCdSta(void)
{
  char v1;
  
  v1 = 0;
  if (dat_25aefc)
    v1 = *(char *)(dat_25aefc + 0xf1a);
  return v1;
}


// Function: AxelaGetCdInfo @ 0xd9fe4
void AxelaGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe
{
  int4 v1;
  int4 v2;
  
  v1 = dat_25aefc;
  if (!dat_25aefc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Axela_Cd_Sta",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSta",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAuxConnect",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSlaveAux",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRdm",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRpt",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscType",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f685,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f689,(uint1)*(char *)(v1 + 0xf21));
  v2 = dat_25aefc;
  *(char *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"Axela_Cd_PlayInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v2 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v2 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned short *)(v2 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalHour",(uint1)*(char *)(v2 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalMin",(uint1)*(char *)(v2 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalSec",(uint1)*(char *)(v2 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurHour",(uint1)*(char *)(v2 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurMin",(uint1)*(char *)(v2 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSec",(uint1)*(char *)(v2 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v2 + 0xf30));
  v1 = dat_25aefc;
  *(char *)(v2 + 0xf24) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"Axela_Cd_Id3");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"Title",0x50,v1 + 0xf36,0x1f);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"Artist",0x50,v1 + 0xf56,0x1f);
  *(char *)(v1 + 0xf34) = 0;
  return;
}


// Function: AxelaQuery @ 0xda1fc
void AxelaQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aefc) {
    _ZN14CCanMZD3_Axela5QueryEhh(dat_25aefc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AxelaCDCtrl @ 0xda214
void AxelaCDCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aefc) {
    _ZN14CCanMZD3_Axela6CdCtrlEhh(dat_25aefc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AxelaGetCarSet @ 0xda22c
void AxelaGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aefc;
  if (!dat_25aefc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AxelaXp_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf96));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf97));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdssms",(uint1)*(char *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wsysctsyyl",(uint1)*(char *)(v1 + 0xf99));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzcssj",(uint1)*(char *)(v1 + 0xf9a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0xf9b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f6df,(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gysyg",(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsdzxxh",(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxxhyl",(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmdkscndzdxm",(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmgbszndzdxm",(uint1)*(char *)(v1 + 0xfa1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdwgtxq",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyqzdxt",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgbdsq",(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddkq",(uint1)*(char *)(v1 + 0xfa5));
  *(char *)(v1 + 0xf96) = 0;
  return;
}


// Function: AlsvinCarSet @ 0xe137c
void AlsvinCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af90) {
    _ZN12CCanAlsvinV76CarSetEhh(dat_25af90,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AccordGetSetData @ 0xd3a58
void AccordGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeac;
  if (!dat_25aeac) {
    if (dat_25af84) {
      v1 = (unsigned int *)(dat_25af84 + 0x112c);
      goto label_d3a8c;
    }
    if (dat_25af98) {
      v1 = (unsigned int *)(dat_25af98 + 0xf90);
      goto label_d3a8c;
    }
    v2 = dat_25b1a0;
    if (!dat_25b1a0)
      return;
  }
  v1 = (unsigned int *)(v2 + 0xf80);
label_d3a8c:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordSetData",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBResetTiming",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAResetTiming",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdjustOutTemp",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelBacklightSW",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLightSen",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightAutoOffTime",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorTime",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAnswerBackSW",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAndRemoteUnlockMode",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SecurityTimer",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlockWith",v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLockWith",v1[0xd]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyBeepVol",v1[0xe]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyBeepSW",v1[0xf]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockMode",v1[0x10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeylessFlash",v1[0x11]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAccessBeep",v1[0x12]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jnmsbjzm",v1[0x13]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znystsznxs",v1[0x14]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjjnzdqtxs",v1[0x15]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,v1[0x16]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdqfwxjgjl",v1[0x17]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbssbxt",v1[0x18]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccQctztsy",v1[0x19]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplfxxtsz",v1[0x1a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZtLkasTsy",v1[0x1b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdxt",v1[0x1c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dctsy",v1[0x1d]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yybjxtyl",v1[0x1e]);
    *v1 = 0;
  }
  return;
}


// Function: AccordGetAdtData @ 0xd3cb0
void AccordGetAdtData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeac;
  if (!dat_25aeac) {
    if (dat_25af84) {
      v1 = (unsigned int *)(dat_25af84 + 0x11a8);
      goto label_d3ce8;
    }
    if (dat_25af98) {
      v1 = (unsigned int *)(dat_25af98 + 0x100c);
      goto label_d3ce8;
    }
    v2 = dat_25b1a0;
    if (!dat_25b1a0)
      return;
  }
  v1 = (unsigned int *)(v2 + 0x11dc);
label_d3ce8:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordAdtAll",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBResetTiming",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAResetTiming",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdjustOutTemp",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelBacklightSW",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLightSen",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightAutoOffTime",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorTime",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAnswerBackSW",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAndRemoteUnlockMode",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SecurityTimer",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlockWith",v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLockWith",v1[0xd]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyBeepVol",v1[0xe]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyBeepSW",v1[0xf]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockMode",v1[0x10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeylessFlash",v1[0x11]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAccessBeep",v1[0x12]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jnmsbjzm",v1[0x13]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znystsznxs",v1[0x14]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjjnzdqtxs",v1[0x15]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,v1[0x16]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdqfwxjgjl",v1[0x17]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbssbxt",v1[0x18]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccQctztsy",v1[0x19]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplfxxtsz",v1[0x1a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZtLkasTsy",v1[0x1b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdxt",v1[0x1c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dctsy",v1[0x1d]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yybjxtyl",v1[0x1e]);
    *v1 = 0;
  }
  return;
}


// Function: AccordGetRadCurFreq @ 0xd3f0c
void AccordGetRadCurFreq(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeac;
  if (!dat_25aeac) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0xf20);
      goto label_d3f3a;
    }
    if (dat_25af84) {
      v1 = (unsigned int *)(dat_25af84 + 0xf90);
      goto label_d3f3a;
    }
    v2 = dat_25b1a0;
    if (!dat_25b1a0)
      return;
  }
  v1 = (unsigned int *)(v2 + 0x1020);
label_d3f3a:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordRadCurFreq",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MemNo",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFreq",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ScanSta",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ListSta",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"STSta",v1[8]);
    *v1 = 0;
  }
  return;
}


// Function: AccordGetRadPresetFm @ 0xd3ffc
void AccordGetRadPresetFm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25aeac; // branch-flip
  if (dat_25aeac) {
label_d4026:
    v1 += 0x1040;
  }
  else {
    if (!dat_25aec8) {
      if (dat_25af84) {
        v2 = (unsigned int *)(dat_25af84 + 0xfb4);
        goto label_d402c;
      }
      v1 = dat_25b1a0;
      if (!dat_25b1a0)
        return;
      goto label_d4026;
    }
    v1 = dat_25aec8 + 0xf40;
  }
  v2 = (unsigned int *)(v1 + 4);
label_d402c:
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordRadPreset",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22e03f,&v2[2],0xc);
    *v2 = 0;
  }
  return;
}


// Function: AccordGetRadPresetAm @ 0xd408c
void AccordGetRadPresetAm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeac;
  if (!dat_25aeac) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0xf7c);
      goto label_d40be;
    }
    if (dat_25af84) {
      v1 = (unsigned int *)(dat_25af84 + 0xfec);
      goto label_d40be;
    }
    v2 = dat_25b1a0;
    if (!dat_25b1a0)
      return;
  }
  v1 = (unsigned int *)(v2 + 0x107c);
label_d40be:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordRadPreset",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22e03f,&v1[2],0xc);
    *v1 = 0;
  }
  return;
}


// Function: AccordGetRadListFm @ 0xd4120
void AccordGetRadListFm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeac;
  if (!dat_25aeac) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0xfb4);
      goto label_d4152;
    }
    if (dat_25af84) {
      v1 = (unsigned int *)(dat_25af84 + 0x1024);
      goto label_d4152;
    }
    v2 = dat_25b1a0;
    if (!dat_25b1a0)
      return;
  }
  v1 = (unsigned int *)(v2 + 0x10b4);
label_d4152:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordRadList",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22e03f,&v1[2],0x1e);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v1[0x20]);
    *v1 = 0;
  }
  return;
}


// Function: AccordGetRadListAm @ 0xd41c4
void AccordGetRadListAm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25aeac; // branch-flip
  if (dat_25aeac) {
label_d41ee:
    v1 += 0x1100;
  }
  else {
    if (!dat_25aec8) {
      if (dat_25af84) {
        v2 = (unsigned int *)(dat_25af84 + 0x10a8);
        goto label_d41f4;
      }
      v1 = dat_25b1a0;
      if (!dat_25b1a0)
        return;
      goto label_d41ee;
    }
    v1 = dat_25aec8 + 0x1000;
  }
  v2 = (unsigned int *)(v1 + 0x38);
label_d41f4:
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordRadList",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22e03f,&v2[2],0x1e);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v2[0x20]);
    *v2 = 0;
  }
  return;
}


// Function: AccordGetCamMode @ 0xd4268
void AccordGetCamMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeac;
  if ((((dat_25aeac) || (v1 = dat_25b1a0, dat_25b1a0)) && (*(int4 *)(v1 + 0x11c0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordCamMode",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x11c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd0d,*(unsigned int *)(v1 + 0x11c8));
    *(unsigned int *)(v1 + 0x11bc) = 0;
  }
  return;
}


// Function: AccordGetScrSta @ 0xd42ec
void AccordGetScrSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeac;
  if ((((dat_25aeac) || (v1 = dat_25b1a0, dat_25b1a0)) && (*(int4 *)(v1 + 0x11d0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordScrta",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0x11d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,*(unsigned int *)(v1 + 0x11d8));
    *(unsigned int *)(v1 + 0x11cc) = 0;
  }
  return;
}


// Function: AccordCarCtrl @ 0xd4370
void AccordCarCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeac) {
    _ZN10CCanAccord6CarSetEhh(dat_25aeac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b1a0) {
    _ZN14CCanAccord_Bnr6CarSetEhh(dat_25b1a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AccordRadioCtrl @ 0xd4394
void AccordRadioCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeac) {
    _ZN10CCanAccord9RadioCtrlEhh(dat_25aeac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b1a0) {
    _ZN14CCanAccord_Bnr9RadioCtrlEhh(dat_25b1a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AccordQuery @ 0xd43b8
void AccordQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeac) {
    _ZN10CCanAccord9QueryDataEhh(dat_25aeac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b1a0) {
    _ZN14CCanAccord_Bnr9QueryDataEhh(dat_25b1a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiZmytGetAirInfo @ 0xf1298
void AudiZmytGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_AirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLtemp",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRtemp",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWind",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMode",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLChair",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRChair",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerInfo",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveInfo",*(unsigned int *)(v1 + 0xf6c));
  *(char *)(v1 + 0xf4c) = 0;
  return;
}


// Function: AudiZmytGetBaseInfo @ 0xf137c
void AudiZmytGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf71));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235947,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23594b,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",*(unsigned int *)(v1 + 0xf7c));
  *(char *)(v1 + 0xf70) = 0;
  return;
}


// Function: AudiZmytGetAudioInfo @ 0xf1404
void AudiZmytGetAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_AudioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf81));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Source",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf88));
  *(char *)(v1 + 0xf80) = 0;
  return;
}


// Function: AudiZmytSrcSwitch @ 0xf147c
void AudiZmytSrcSwitch(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b03c) {
    _ZN13CCanAudi_ZMYT9SrcSwitchEh(dat_25b03c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AudiZmytAudioSet @ 0xf1494
void AudiZmytAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b03c) {
    _ZN13CCanAudi_ZMYT8AudioSetEhh(dat_25b03c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiZmytQuery @ 0xf14ac
void AudiZmytQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b03c) {
    _ZN13CCanAudi_ZMYT5QueryEh(dat_25b03c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AiRuizeCarSet @ 0xdc114
void AiRuizeCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af24) {
    _ZN16CCanCheryAiRuize6CarSetEhh(dat_25af24,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AiRuizeGetCarSet @ 0xdc12c
void AiRuizeGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r7
  unsigned int *v3; // r8
  
  v1 = dat_25af24;
  if (!dat_25af24)
    return;
  v2 = (unsigned int *)(dat_25af24 + 0x1000);
  v3 = (unsigned int *)(dat_25af24 + 0x1080);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AiRuizeCarInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdate",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IllUpdate",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IllUpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JjzdbjUpdate",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JjzdbjUpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzdbj",*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf38) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdlsUpdate",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdlsUpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf44) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzdysUpdate",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzdysUpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf50) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RjxcdUpdate",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RjxcdUpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxqdAvmUpdate",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxqdAvmUpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxqdAvm",*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf68) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmqddhUpdate",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmqddhUpdateOnce",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avmqddh",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf74) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CfxUpdate",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CfxUpdateOnce",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e948,*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf80) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsbjUpdate",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsbjUpdateOnce",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230042,*(unsigned int *)(v1 + 0xf94));
  *(unsigned int *)(v1 + 0xf8c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbbgUpdate",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbbgUpdateOnce",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230061,*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf98) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxbfzmUpdate",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxbfzmUpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxbfzm",*(unsigned int *)(v1 + 0xfac));
  *(unsigned int *)(v1 + 0xfa4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsUpdate",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsUpdateOnce",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0xfb8));
  *(unsigned int *)(v1 + 0xfb0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JykkhbxUpdate",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JykkhbxUpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jykkhbx",*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KjxsdnlUpdate",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KjxsdnlUpdateOnce",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjxsdnl",*(unsigned int *)(v1 + 0xfd0));
  *(unsigned int *)(v1 + 0xfc8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MqjcUpdate",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MqjcUpdateOnce",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,*(unsigned int *)(v1 + 0xfdc));
  *(unsigned int *)(v1 + 0xfd4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdplUpdate",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdplUpdateOnce",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23012e,*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xfe0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WhsjzdzdUpdate",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WhsjzdzdUpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xfec) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SssbUpdate",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SssbUpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230178,*v2);
  *(unsigned int *)(v1 + 0xff8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SstcUpdate",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SstcUpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230197,*(unsigned int *)(v1 + 0x100c));
  *(unsigned int *)(v1 + 0x1004) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjUpdate",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjUpdateOnce",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0x1010) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BdsdUpdate",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BdsdUpdateOnce",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2301d0,*(unsigned int *)(v1 + 0x1024));
  *(unsigned int *)(v1 + 0x101c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbgnUpdate",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbgnUpdateOnce",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25f,*(unsigned int *)(v1 + 0x1030));
  *(unsigned int *)(v1 + 0x1028) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EpsDzzlzxUpdate",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EpsDzzlzxUpdateOnce",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EpsDzzlzx",*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0x1034) = 0;
  v2 = (unsigned int *)(v1 + 0x1040);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdUpdate",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdUpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0x1048));
  *v2 = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GfjtqkqUpdate",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GfjtqkqUpdateOnce",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gfjtqkq",*(unsigned int *)(v1 + 0x1054));
  *(unsigned int *)(v1 + 0x104c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GfjycgbUpdate",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GfjycgbUpdateOnce",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gfjycgb",*(unsigned int *)(v1 + 0x1060));
  *v2 = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbxkqcdUpdate",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbxkqcdUpdateOnce",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxkqcd",*(unsigned int *)(v1 + 0x106c));
  *(unsigned int *)(v1 + 0x1064) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirModeUpdate",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirModeUpdateOnce",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirMode",*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x1070) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbdUpdate",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbdUpdateOnce",*v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0x1084));
  *(unsigned int *)(v1 + 0x107c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnysgyjslsUpdate",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnysgyjslsUpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgyjsls",*(unsigned int *)(v1 + 0x1090));
  *(unsigned int *)(v1 + 0x1070) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdGljsmsUpdate",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdGljsmsUpdateOnce",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdGljsms",*(unsigned int *)(v1 + 0x109c));
  *(unsigned int *)(v1 + 0x1094) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlldUpdate",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlldUpdateOnce",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230366,*(unsigned int *)(v1 + 0x10a8));
  *(unsigned int *)(v1 + 0x10a0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdldUpdate",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdldUpdateOnce",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0x10b4));
  *(unsigned int *)(v1 + 0x10ac) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdysUpdate",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdysUpdateOnce",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0x10c0));
  *(unsigned int *)(v1 + 0x10b8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsmsUpdate",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsmsUpdateOnce",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsms",*(unsigned int *)(v1 + 0x10cc));
  *(unsigned int *)(v1 + 0x10c4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsmsyxUpdate",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsmsyxUpdateOnce",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxlmsGljsmsyx",*(unsigned int *)(v1 + 0x10d8));
  *(unsigned int *)(v1 + 0x10d0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JlbjxtUpdate",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JlbjxtUpdateOnce",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlbjxt",*(unsigned int *)(v1 + 0x10e4));
  *(unsigned int *)(v1 + 0x10dc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjjzdxtUpdate",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjjzdxtUpdateOnce",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzdxt",*(unsigned int *)(v1 + 0x10f0));
  *(unsigned int *)(v1 + 0x10e8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QpyjxtUpdate",*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QpyjxtUpdateOnce",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpyjxt",*(unsigned int *)(v1 + 0x10fc));
  *(unsigned int *)(v1 + 0x10f4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZsyxhxtUpdate",*(unsigned int *)(v1 + 0x1100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZsyxhxtUpdateOnce",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhxt",*(unsigned int *)(v1 + 0x1108));
  *(unsigned int *)(v1 + 0x1100) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZsyxhxtScxzcjUpdate",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZsyxhxtScxzcjUpdateOnce",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZsyxhxtScxzcj",*(unsigned int *)(v1 + 0x1114));
  *(unsigned int *)(v1 + 0x110c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnysgywmkqUpdate",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnysgywmkqUpdateOnce",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgywmkq",*(unsigned int *)(v1 + 0x1120));
  *(unsigned int *)(v1 + 0x1118) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhUpdate",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhUpdateOnce",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230533,*(unsigned int *)(v1 + 0x112c));
  *(unsigned int *)(v1 + 0x1124) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygdgdtj",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5af,*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wjsjtx",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230547,*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cdaf,*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHold",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHoldTime",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230562,*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230567,*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrtsyl",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230573,*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csxsz",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsfpz",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsfpzjl",*(unsigned int *)(v1 + 0x1164));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: AiRuizeGetCarSet2 @ 0xdccbc
void AiRuizeGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af24;
  if (!dat_25af24)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AiRuizeRzcSet2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23059b,*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305a0,*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzdtf",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzdqj",*(unsigned int *)(v1 + 0x1180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305b3,*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305b8,*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305bd,*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljssz",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305ce,*(unsigned int *)(v1 + 0x1198));
  *(unsigned int *)(v1 + 0x1168) = 0;
  return;
}


// Function: AudiZmytGetCarSta @ 0xf10e4
void AudiZmytGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_CarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSta",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrSta",*(unsigned int *)(v1 + 0xf20));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: AudiZmytGetReportMsg @ 0xf115c
void AudiZmytGetReportMsg(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_ReportMsg",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2358ae,*(unsigned int *)(v1 + 0xf28));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: AudiZmytGetOperationMsg @ 0xf11c0
void AudiZmytGetOperationMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  v2 = (char *)(dat_25b03c + 0xf34);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_OperationMsg",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c75e,0x10,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: AudiZmytGetUpdateInfo @ 0xf1234
void AudiZmytGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b03c;
  if (!dat_25b03c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiZmyt_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf48));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: AudiRzcGetCarInfo @ 0x109d90
void AudiRzcGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1fc;
  if (!dat_25b1fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiRzcCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAQD",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQSY",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c643,(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: AudiRzcGetCarInfo2 @ 0x109e18
void AudiRzcGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1fc;
  if (!dat_25b1fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiRzcCarInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutTemp",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0xf38));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: AudiRzcGetCarInfo3 @ 0x109ed8
void AudiRzcGetCarInfo3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1fc;
  if (!dat_25b1fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiRzcCarInfo3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnOil",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnBat",(uint1)*(char *)(v1 + 0xf3f));
  *(char *)(v1 + 0xf3c) = 0;
  return;
}


// Function: AudiRzcGetCarInfo4 @ 0x109f50
void AudiRzcGetCarInfo4(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1fc;
  if (!dat_25b1fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiRzcCarInfo4",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontTone",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTone",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsMode",(uint1)*(char *)(v1 + 0xf46));
  *(char *)(v1 + 0xf40) = 0;
  return;
}


// Function: AudiRzcGetParkAssist @ 0x10a000
void AudiRzcGetParkAssist(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1fc;
  if (!dat_25b1fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiRzcParkAssist",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxtzt",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldfszt",(uint1)*(char *)(v1 + 0xf4a));
  *(char *)(v1 + 0xf47) = 0;
  return;
}


// Function: AudiRzcQueryData @ 0x10a078
void AudiRzcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1fc) {
    _ZN11CCanAudiRzc5QueryEhh(dat_25b1fc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiRzcCarSet @ 0x10a090
void AudiRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1fc) {
    _ZN11CCanAudiRzc6CarSetEhh(dat_25b1fc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiLzGetCarSta @ 0x10a0a8
void AudiLzGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b200;
  if (!dat_25b200)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdLz_CarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSta",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrSta",*(unsigned int *)(v1 + 0xf20));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: AudiLzGetOperationMsg @ 0x10a120
void AudiLzGetOperationMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b200;
  if (!dat_25b200)
    return;
  v2 = (char *)(dat_25b200 + 0xf50);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdLz_OperationMsg",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c75e,0x10,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: AudiLzGetUpdateInfo @ 0x10a190
void AudiLzGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b200;
  if (!dat_25b200)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdLz_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xf68));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: AudiLzGetUpdateIndex @ 0x10a208
void AudiLzGetUpdateIndex(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b200;
  if (!dat_25b200)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdLz_UpdateIndex",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf6d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Index",*(unsigned int *)(v1 + 0xf70));
  *(char *)(v1 + 0xf6c) = 0;
  return;
}


// Function: AudiLzGetAirInfo @ 0x10a26c
void AudiLzGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b200;
  if (!dat_25b200)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdLz_AirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLtemp",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRtemp",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWind",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMode",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLChair",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRChair",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Setup",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SetupSta",*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: AudiLzSrcSwitch @ 0x10a350
void AudiLzSrcSwitch(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b200) {
    _ZN17CCanAudiWithCd_Lz9SrcSwitchEh(dat_25b200,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AudiLzAudioSet @ 0x10a368
void AudiLzAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b200) {
    _ZN17CCanAudiWithCd_Lz8AudioSetEhh(dat_25b200,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiLzQuery @ 0x10a380
void AudiLzQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b200) {
    _ZN17CCanAudiWithCd_Lz5QueryEh(dat_25b200,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AudiWithCdXbsGetCarSta @ 0x10aa48
void AudiWithCdXbsGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_CarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSta",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrSta",*(unsigned int *)(v1 + 0xf20));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: AudiWithCdXbsGetReportMsg @ 0x10aac0
void AudiWithCdXbsGetReportMsg(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_ReportMsg",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2358ae,*(unsigned int *)(v1 + 0xf28));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: AudiWithCdXbsGetOperationMsg @ 0x10ab24
void AudiWithCdXbsGetOperationMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  v2 = (char *)(dat_25b214 + 0xf34);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_OperationMsg",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c75e,0x10,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: AudiWithCdXbsGetUpdateInfo @ 0x10ab98
void AudiWithCdXbsGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf48));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: AudiWithCdXbsGetUpdateIndex @ 0x10abfc
void AudiWithCdXbsGetUpdateIndex(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_UpdateIndex",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Index",*(unsigned int *)(v1 + 0xf50));
  *(char *)(v1 + 0xf4c) = 0;
  return;
}


// Function: AudiWithCdXbsGetAirInfo @ 0x10ac60
void AudiWithCdXbsGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_AirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLtemp",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRtemp",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWind",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMode",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLChair",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRChair",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerInfo",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveInfo",*(unsigned int *)(v1 + 0xf74));
  *(char *)(v1 + 0xf54) = 0;
  return;
}


// Function: AudiWithCdXbsGetBaseInfo @ 0x10ad44
void AudiWithCdXbsGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf79));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235947,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23594b,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",*(unsigned int *)(v1 + 0xf84));
  *(char *)(v1 + 0xf78) = 0;
  return;
}


// Function: AudiWithCdXbsGetAudioInfo @ 0x10adcc
void AudiWithCdXbsGetAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b214;
  if (!dat_25b214)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AudiWithCdXbs_AudioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf89));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Source",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf90));
  *(char *)(v1 + 0xf88) = 0;
  return;
}


// Function: AudiWithCdXbsSrcSwitch @ 0x10ae44
void AudiWithCdXbsSrcSwitch(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b214) {
    _ZN17CCanAudiWithCdXbs9SrcSwitchEh(dat_25b214,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: AudiWithCdXbsAudioSet @ 0x10ae5c
void AudiWithCdXbsAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b214) {
    _ZN17CCanAudiWithCdXbs8AudioSetEhh(dat_25b214,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: AudiWithCdXbsQuery @ 0x10ae74
void AudiWithCdXbsQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b214) {
    _ZN17CCanAudiWithCdXbs5QueryEh(dat_25b214,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Audi2LzGetCarSet @ 0x114368
void Audi2LzGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2f8;
  if (!dat_25b2f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Audi2Lz_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ServicePosition",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExteriorLightingComingHome",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExteriorLightingLeavingHome",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentralLockingPassengerDoor",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentralLockingLeftRearDoor",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentralLockingRightRearDoor",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentralLockingRearLid",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentralLockingAutoLock",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SskqQccc",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SskqHccc",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SskqHdtc",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SskqZdhcl",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TcfzxtPmxs",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BackgroundLighting",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfmqyl",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfmqyl",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfmqpl",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfmqpl",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c94f,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c954,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcqd",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cqdzhq",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zymsdmjs",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZymsSqhsj",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsypljs",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c981,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1kxslc",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1pjhyl",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1dqhyl",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1pjcs",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csjssd",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1xssj",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj1xsjl",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2kxslc",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2pjhyl",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2dqhyl",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2pjcs",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2xssj",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjsj2xsjl",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgdld",*(unsigned int *)(v1 + 0xfd0));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: Audi2LzGetMaintenanceInfo @ 0x1146fc
void Audi2LzGetMaintenanceInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2f8;
  if (!dat_25b2f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Audi2Lz_MaintenanceInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfd5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcghjyykm",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcghjyyday",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcbyykm",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcbyyday",*(unsigned int *)(v1 + 0xfe4));
  *(char *)(v1 + 0xfd4) = 0;
  return;
}


// Function: AlfaRomeoLzGetMeterInfo @ 0x116bc0
void AlfaRomeoLzGetMeterInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b348;
  if (!dat_25b348)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CCanAlfaRomeoLz_MeterInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1dd,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: AlfaRomeoLzGetTpmsInfo @ 0x116c5c
void AlfaRomeoLzGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b348;
  if (!dat_25b348)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CCanAlfaRomeoLz_TpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0xf38,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bb39,*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: AlfaRomeoLzGetBrakeInfo @ 0x116cd8
void AlfaRomeoLzGetBrakeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b348;
  if (!dat_25b348)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CCanAlfaRomeoLz_BrakeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  return;
}


// Function: AlfaRomeoLzGetSetInfo @ 0x116d3c
void AlfaRomeoLzGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b348;
  if (!dat_25b348)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CCanAlfaRomeoLz_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23978e,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxt",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzwgx",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzczd",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzyl",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybpbjfmqyl",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d244,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lcjsq",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsdhxx",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsypxx",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d24f,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23532f,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdlmd",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdysgb",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d25c,*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xfb4));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}

