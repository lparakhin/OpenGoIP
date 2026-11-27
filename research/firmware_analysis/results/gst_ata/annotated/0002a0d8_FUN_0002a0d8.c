/* 0002a0d8 FUN_0002a0d8 */

void FUN_0002a0d8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_70 [64];
  char acStack_30 [32];
  
  iVar3 = DAT_0002a448;
  if (*DAT_0002a414 == 0) {
LAB_0002a400:
    FUN_00029428(param_1,*(undefined4 *)(DAT_0002a448 + 0x5d0));
    return;
  }
  if ((*DAT_0002a418 == 1) || ((*DAT_0002a418 == 0 && (*DAT_0002a41c == 1)))) {
    iVar4 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002a424 /* "switching_equipment_congestion" */,DAT_0002a428 /* "fxo_state.c" */,DAT_0002a42c,DAT_0002a420 /* "channel%d gsm_dial_try=%d dialing=%s" */,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar4);
    iVar3 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar3;
    if ((iVar3 != 2) || (*(char *)(param_1 + 0x2b4) == '\0')) {
      *(undefined4 *)(param_1 + 0x558) = 0;
      goto LAB_0002a400;
    }
    FUN_000397fc(param_1,DAT_0002a430 /* "GSMOutCall" */,0);
    uVar1 = FUN_0003262c(param_1,iVar4);
    uVar2 = DAT_0002a438 /* "GSMDial2" */;
    *(undefined4 *)(param_1 + DAT_0002a434) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar4);
    iVar3 = DAT_0002a440;
  }
  else {
    iVar5 = param_1 + 0x2b4;
    FUN_000520dc(0,DAT_0002a424 /* "switching_equipment_congestion" */,DAT_0002a428 /* "fxo_state.c" */,DAT_0002a42c,DAT_0002a444 /* "channel%d gsm_dial_try=%d dialing=%s code=%d" */,*(int *)(param_1 + 0x2ac) + 1
                 ,*(undefined4 *)(param_1 + 0x558),iVar5,*(undefined4 *)(DAT_0002a448 + 0x5d0));
    iVar4 = *(int *)(param_1 + 0x558) + -1;
    *(int *)(param_1 + 0x558) = iVar4;
    if (iVar4 != 2) {
      if ((iVar4 != 1) || (*(char *)(param_1 + 0x2b4) == '\0')) goto LAB_0002a400;
      memset(acStack_70,0,0x40);
      iVar3 = snprintf(acStack_70,0x40,DAT_0002a44c /* "CLINE%d" */,*(undefined4 *)(iVar3 + 0x5d0));
      FUN_000310d4(param_1,acStack_70,iVar3);
      FUN_000397fc(param_1,DAT_0002a430 /* "GSMOutCall" */,0);
      *(undefined4 *)(param_1 + 0xfe4) = 0;
      *(undefined4 *)(param_1 + 0x6c0) = 0;
      if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
        free(*(void **)(param_1 + 0x6d8));
      }
      *(undefined4 *)(param_1 + 0x6d8) = 0;
      *(undefined4 *)(param_1 + 0x6c4) = 0;
      *(undefined4 *)(param_1 + 0x558) = 0;
      FUN_000267ec(param_1,0);
      memset((void *)(param_1 + 0x2b4),0,0x40);
      sprintf(acStack_30,DAT_0002a450 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
      FUN_00054b2c(acStack_30,DAT_0002a454 /* "IDLE" */);
      FUN_00044b2c(param_1,DAT_0002a458 /* "CHANGE LINE" */,0);
      FUN_0003202c(param_1,DAT_0002a45c /* "call CHANGE LINE" */);
      FUN_00044b2c(param_1,DAT_0002a454 /* "IDLE" */,0);
      FUN_0003202c(param_1,DAT_0002a460 /* "call done:0" */);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      if ((*(int *)(param_1 + 0x6ac) != 0) && (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) != '\0'))
      {
        FUN_000310d4(param_1,DAT_0002a464,2);
        FUN_0004dd9c(param_1,DAT_0002a46c /* "FXO IDLE STATE" */,DAT_0002a470,2,1,DAT_0002a468 /* "AutoDial" */);
        return;
      }
      uVar1 = 0x1e;
      uVar2 = DAT_0002a46c /* "FXO IDLE STATE" */;
      iVar3 = DAT_0002a470;
      goto LAB_0002a3f4;
    }
    if (*(char *)(param_1 + 0x2b4) == '\0') goto LAB_0002a400;
    FUN_000397fc(param_1,DAT_0002a430 /* "GSMOutCall" */,0);
    uVar1 = FUN_0003262c(param_1,iVar5);
    uVar2 = DAT_0002a438 /* "GSMDial2" */;
    *(undefined4 *)(param_1 + DAT_0002a434) = uVar1;
    FUN_000397fc(param_1,uVar2,iVar5);
    iVar3 = iVar3 + 0x160;
  }
  uVar1 = 10;
  uVar2 = DAT_0002a43c /* "FXO CALLING STATE" */;
LAB_0002a3f4:
  FUN_00027578(param_1,uVar2,iVar3,uVar1,1);
  return;
}


