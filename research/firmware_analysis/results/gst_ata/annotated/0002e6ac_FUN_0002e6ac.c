/* 0002e6ac FUN_0002e6ac */

void FUN_0002e6ac(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  iVar4 = *(int *)(param_1 + 0x6ac);
  if (*(int *)(*(int *)(param_1 + 0x60c) + 0x1ac) != 0) {
    *(undefined4 *)(param_1 + 0x50c) = 0;
    *(undefined4 *)(param_1 + 0x508) = 0;
    uVar1 = DAT_0002e860;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x5f0) = 0;
    FUN_000310d4(param_1,uVar1,2);
    FUN_00034abc(param_1 + 0x114,*(undefined4 *)(param_1 + 0x618),1);
    *(undefined4 *)(param_1 + 0x6c0) = 1;
    sprintf(acStack_38,DAT_0002e864 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    iVar4 = iVar4 + 4;
    snprintf(acStack_b8,0x80,DAT_0002e86c /* "%s:%s" */,DAT_0002e868 /* "DIALING" */,iVar4);
    FUN_00054b2c(acStack_38,acStack_b8);
    FUN_00044b2c(param_1,DAT_0002e868 /* "DIALING" */,iVar4);
    FUN_0003202c(param_1,DAT_0002e870 /* "call %s:%s" */,DAT_0002e868 /* "DIALING" */,iVar4);
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
    *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
    *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + 1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb8) = *(int *)(iVar3 + 0xb8) + 1;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb0) = *(int *)(iVar3 + 0xb0) + 1;
    }
    FUN_00032370(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x528));
    FUN_000520dc(0,DAT_0002e87c /* "svr_auto_dialing" */,DAT_0002e878 /* "fxo_state.c" */,DAT_0002e880,DAT_0002e874 /* "channel%d auto dialing %s" */,*(int *)(param_1 + 0x2ac) + 1
                 ,iVar4);
    uVar2 = FUN_0003262c(param_1,iVar4);
    uVar1 = DAT_0002e888 /* "GSMDial" */;
    *(undefined4 *)(param_1 + DAT_0002e884) = uVar2;
    FUN_000397fc(param_1,uVar1,iVar4);
    FUN_0004dd9c(param_1,DAT_0002e890 /* "AUTO DIALING STATE" */,DAT_0002e894,0x1e,1,DAT_0002e88c /* "CallTimedOut" */);
  }
  return;
}


