/* 0001f4e8 FUN_0001f4e8 */

void FUN_0001f4e8(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *__s;
  char acStack_3f8 [128];
  char acStack_378 [32];
  char acStack_358 [128];
  char acStack_2d8 [32];
  char acStack_2b8 [128];
  char acStack_238 [32];
  undefined1 auStack_218 [512];
  
  *(undefined4 *)(param_1 + 0x5c0) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(undefined4 *)(param_1 + 0x548) = 3;
  pcVar2 = (char *)FUN_0002540c(DAT_0001fad8 /* "L%d_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2a4) + 1);
  if ((((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
      (pcVar2 = strstr(pcVar2,DAT_0001fadc /* "M1:" */), pcVar2 != (char *)0x0)) &&
     (*(char *)(param_1 + 0x46c) != '\0')) {
    if (*(void **)(param_1 + 0x5bc) != (void *)0x0) {
      free(*(void **)(param_1 + 0x5bc));
    }
    pcVar2 = strdup((char *)(param_1 + 0x46c));
    *(char **)(param_1 + 0x5bc) = pcVar2;
  }
  pcVar2 = (char *)(param_1 + 0x46c);
  FUN_0003e1e4(0,DAT_0001fae8 /* "voip_to_pstn" */,DAT_0001faec /* "fxo_state.c" */,DAT_0001fae4,DAT_0001fae0 /* "gwfw=%s" */,pcVar2);
  if (*(char *)(param_1 + 0x46c) == '\0') {
    pbVar4 = (byte *)FUN_0002540c(DAT_0001fb2c /* "L%d_T_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2a4) + 1);
    if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
      pbVar4 = (byte *)FUN_0002540c(DAT_0001fad8 /* "L%d_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2a4) + 1);
    }
    if ((pbVar4 == (byte *)0x0) || (*pbVar4 == 0)) {
      iVar3 = FUN_0001f434();
      iVar7 = param_1 + 0x118;
      FUN_0001cf7c(param_1,iVar3);
      FUN_0000b0ec(iVar7,0x80000000);
      FUN_0000b0ec(iVar7,0x80000001);
      *(undefined4 *)(param_1 + 0x4f8) = 1;
      FUN_0000b6d8(iVar7,1);
      uVar5 = DAT_0001fb48;
      if (iVar3 == 0) {
        uVar5 = DAT_0001fb4c;
      }
      FUN_0003b034(param_1,DAT_0001fb44 /* "FXO USER DIALING STATE" */,uVar5,DAT_0001fb50,1,DAT_0001fb40 /* "DIAL_TONE" */);
    }
    else {
      if (*(int *)(param_1 + 0x5bc) != 0) {
        pbVar4 = pbVar4 + 3;
        bVar1 = *(byte *)(*DAT_0001fb30 + (uint)*pbVar4 * 2);
        while ((bVar1 & 0x20) != 0) {
          pbVar4 = pbVar4 + 1;
          bVar1 = *(byte *)(*DAT_0001fb30 + (uint)*pbVar4 * 2);
        }
      }
      snprintf(acStack_358,0x80,DAT_0001fb34,pbVar4);
      FUN_0001cf7c(param_1,0);
      sprintf(acStack_2d8,DAT_0001fb2c /* "L%d_T_FW_NUM_TO_PSTN" */,*(int *)(param_1 + 0x2a4) + 1);
      FUN_00040f18(acStack_2d8,DAT_0001fb38);
      FUN_0003e1e4(0,DAT_0001fae8 /* "voip_to_pstn" */,DAT_0001faec /* "fxo_state.c" */,DAT_0001fb3c,DAT_0001fb04 /* "GSMDIAL %s" */,acStack_358);
      FUN_00029f0c(param_1,DAT_0001fb0c /* "GSMDial" */,acStack_358);
      FUN_00013490(param_1,acStack_358);
      sprintf(acStack_378,DAT_0001fb10 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
      snprintf(acStack_3f8,0x80,DAT_0001fb18 /* "%s:%s" */,DAT_0001fb14 /* "DIALING" */,acStack_358);
      FUN_00040f18(acStack_378,acStack_3f8);
      FUN_00032ab4(param_1,DAT_0001fb14 /* "DIALING" */,acStack_358);
      FUN_00025d08(param_1,DAT_0001fb1c /* "call %s:%s" */,DAT_0001fb14 /* "DIALING" */,acStack_358);
      FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
      iVar7 = *(int *)(param_1 + 0x524) + 1;
      *(int *)(param_1 + 0x524) = iVar7;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
      if (iVar3 != 0) {
        iVar7 = *(int *)(iVar3 + 0xbc);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar7 + 1;
      }
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + 1;
      }
      FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
      sprintf((char *)(param_1 + 0x2ac),acStack_358);
      FUN_0003b034(param_1,DAT_0001fb20 /* "FXO CALLING STATE" */,DAT_0001fb24,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
        FUN_0003b0d4(param_1,DAT_0001fb28 /* "GSMDropCall" */,0);
        FUN_00029f0c(param_1,DAT_0001faf8 /* "GSMOutCall" */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
    }
  }
  else {
    FUN_0001cf7c(param_1,0);
    memset((void *)(param_1 + 0x36c),0,0x80);
    __s = (void *)(param_1 + 0x3ec);
    memset((void *)(param_1 + 0x2ec),0,0x80);
    memset(__s,0,0x80);
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    memset(auStack_218,0,0x200);
    FUN_0001cf2c(*(undefined4 *)(param_1 + 0x2a4),auStack_218);
    iVar3 = FUN_0001cb10(pcVar2,auStack_218,__s);
    memset(__s,0,0x80);
    *(undefined4 *)(param_1 + 0x4ec) = 0;
    if ((iVar3 < 0) && (iVar3 = FUN_00025d74(param_1), iVar3 != 0)) {
      uVar5 = DAT_0001faf4;
      if (*DAT_0001faf0 != 0) {
        uVar5 = 1;
      }
      FUN_0001d25c(param_1,uVar5);
      FUN_00029f0c(param_1,DAT_0001faf8 /* "GSMOutCall" */,0);
      FUN_0003b034(param_1,DAT_0001fafc /* "FXO IDLE STATE" */,DAT_0001fb00,0xffffffff,1,0);
    }
    else {
      FUN_0003e1e4(0,DAT_0001fae8 /* "voip_to_pstn" */,DAT_0001faec /* "fxo_state.c" */,DAT_0001fb08,DAT_0001fb04 /* "GSMDIAL %s" */,pcVar2);
      FUN_00029f0c(param_1,DAT_0001fb0c /* "GSMDial" */,pcVar2);
      FUN_00013490(param_1,pcVar2);
      sprintf(acStack_238,DAT_0001fb10 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
      snprintf(acStack_2b8,0x80,DAT_0001fb18 /* "%s:%s" */,DAT_0001fb14 /* "DIALING" */,pcVar2);
      FUN_00040f18(acStack_238,acStack_2b8);
      FUN_00032ab4(param_1,DAT_0001fb14 /* "DIALING" */,pcVar2);
      FUN_00025d08(param_1,DAT_0001fb1c /* "call %s:%s" */,DAT_0001fb14 /* "DIALING" */,pcVar2);
      FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
      iVar7 = *(int *)(param_1 + 0x524) + 1;
      *(int *)(param_1 + 0x524) = iVar7;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + 1;
      iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
      if (iVar3 != 0) {
        iVar7 = *(int *)(iVar3 + 0xbc);
      }
      iVar6 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0xbc) = iVar7 + 1;
      }
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0xb4) = *(int *)(iVar6 + 0xb4) + 1;
      }
      FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
      sprintf((char *)(param_1 + 0x2ac),pcVar2);
      FUN_0003b034(param_1,DAT_0001fb20 /* "FXO CALLING STATE" */,DAT_0001fb24,10,1,0);
      if (*(char *)(*(int *)(param_1 + 0x5c4) + 0x24c) != '\0') {
        FUN_0003b0d4(param_1,DAT_0001fb28 /* "GSMDropCall" */,0);
        FUN_00029f0c(param_1,DAT_0001faf8 /* "GSMOutCall" */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x24c) = 0;
    }
    memset((void *)(param_1 + 0x46c),0,0x80);
  }
  return;
}


