/* 00014c70 FUN_00014c70 */

void FUN_00014c70(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  char acStack_60 [16];
  char acStack_50 [32];
  char acStack_30 [32];
  
  if ((*(int *)(*(int *)(param_1 + 0x10c) + 0x2a8) != 1) || (*(int *)(param_1 + 0x1a4) != 1)) {
    FUN_0002512c(*(int *)(param_1 + 0x10c),DAT_00014f94 /* "HWF" */,3);
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x294) == 0) || (*(int *)(*(int *)(iVar2 + 0x294) + 0x18) != 0)) &&
        (((*(int *)(iVar2 + 0x298) == 0 || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)) &&
         (*(int *)(iVar2 + 0x818) == 0)))) &&
       (((iVar2 = FUN_00025498(), iVar2 == 0 ||
         (iVar2 = FUN_0002545c(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)) &&
        (*(int *)(*(int *)(param_1 + 0x10c) + 0x838) == 0)))) {
      FUN_0002512c(*(int *)(param_1 + 0x10c),DAT_00014f98 /* "HWS" */,3);
      FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00014f9c /* "CRST" */,4);
    }
    iVar2 = *(int *)(param_1 + 0x10c);
    if ((((*(int *)(iVar2 + 0x294) != 0) && (*(int *)(*(int *)(iVar2 + 0x294) + 0x18) == 0)) ||
        ((*(int *)(iVar2 + 0x298) != 0 && (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) == 0)))) &&
       (*DAT_00014fa0 == 1)) {
      FUN_0002512c(iVar2,DAT_00014f98 /* "HWS" */,3);
      FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00014fa4 /* "HWINDISABLE" */,0xb);
    }
    if (*(int *)(param_1 + 0x1a4) != 1) {
      sprintf(acStack_30,DAT_00014fac /* "LINE%d_%s" */,*(int *)(*param_2 + 0x2a4) + 1,DAT_00014fa8 /* "GSM_STATUS" */);
      FUN_00040f18(acStack_30,DAT_00014fb0 /* "LOGIN" */);
      sprintf(acStack_50,DAT_00014fac /* "LINE%d_%s" */,*(int *)(*param_2 + 0x2a4) + 1,DAT_00014fb4 /* "GSM_SIM" */);
      FUN_00040f18(acStack_50,DAT_00014fb8 /* "INSERTED" */);
      if ((*(int *)(param_1 + 0x16c) != 0) && (*DAT_00014fbc == 0)) {
        FUN_00009d30(param_1,DAT_00014fc0 /* "AT+CGATT?" */,0xffffffff);
      }
      if (*(int *)(*(int *)(param_1 + 0x10c) + 0x2a8) != 0) {
        snprintf(acStack_60,0x10,DAT_00014fc4 /* "STATUS_LINE%d" */,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x2a4));
        FUN_00040f18(acStack_60,DAT_00014fb0 /* "LOGIN" */);
        FUN_00040f18(DAT_00014fc8 /* "WD_TIMER" */,DAT_00014fcc /* "1000" */);
      }
      FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_00014fd0 /* "MLOGIN" */,6);
      *(undefined4 *)(param_1 + 0x1a4) = 1;
      iVar2 = FUN_0002545c(*(undefined4 *)(param_1 + 0x10c));
      if (iVar2 != 0) {
        FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00014fa4 /* "HWINDISABLE" */,0xb);
      }
      puVar3 = *(undefined4 **)(param_1 + 0x110);
      *puVar3 = DAT_00014fd4;
      FUN_00041600(puVar3,0xffffffff);
      if (*DAT_00014fbc == 0) {
        FUN_00027494(param_1);
        thunk_FUN_00027a90(param_1);
      }
      *(undefined1 *)(param_1 + 0x264) = 0;
      if (*(int *)(param_1 + 0x16c) != 0) {
        FUN_00039e7c();
      }
    }
  }
  bVar1 = *(byte *)(param_1 + 0x264);
  *(byte *)(param_1 + 0x264) = bVar1 + 1;
  if (10 < bVar1) {
    *(undefined1 *)(param_1 + 0x264) = 0;
    iVar2 = *(int *)(param_1 + 0x10c);
    if (((((*(int *)(iVar2 + 0x294) == 0) || (*(int *)(*(int *)(iVar2 + 0x294) + 0x18) != 0)) &&
         ((*(int *)(iVar2 + 0x298) == 0 || (*(int *)(*(int *)(iVar2 + 0x298) + 0x10) != 0)))) &&
        (*(int *)(iVar2 + 0x818) == 0)) &&
       (((iVar2 = FUN_00025498(), iVar2 == 0 ||
         (iVar2 = FUN_0002545c(*(undefined4 *)(param_1 + 0x10c)), iVar2 == 0)) &&
        (*(int *)(*(int *)(param_1 + 0x10c) + 0x838) == 0)))) {
      FUN_0002512c(*(int *)(param_1 + 0x10c),DAT_00014f98 /* "HWS" */,3);
    }
    iVar2 = FUN_0002545c(*(undefined4 *)(param_1 + 0x10c));
    if (iVar2 != 0) {
      FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00014fa4 /* "HWINDISABLE" */,0xb);
    }
  }
  FUN_00034f70(param_1);
  return;
}


