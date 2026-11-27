/* 000203e0 FUN_000203e0 */

void FUN_000203e0(int param_1)

{
  undefined4 uVar1;
  char *__format;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_bc [128];
  char acStack_3c [32];
  
  uVar1 = DAT_00020550;
  iVar5 = *(int *)(param_1 + 0x664) + 4;
  if (*(int *)(*(int *)(param_1 + 0x5c4) + 0x1a4) == 1) {
    *(undefined4 *)(param_1 + 0x504) = 0;
    *(undefined4 *)(param_1 + 0x500) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x664) + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x5c0) = 0;
    FUN_0002512c(param_1,uVar1,2);
    __format = DAT_00020554 /* "LINE%d_STATE" */;
    *(undefined4 *)(param_1 + 0x674) = 1;
    sprintf(acStack_3c,__format,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_bc,0x80,DAT_0002055c /* "%s:%s" */,DAT_00020558 /* "DIALING" */,iVar5);
    FUN_00040f18(acStack_3c,acStack_bc);
    FUN_00032ab4(param_1,DAT_00020558 /* "DIALING" */,iVar5);
    FUN_00025d08(param_1,DAT_00020560 /* "call %s:%s" */,DAT_00020558 /* "DIALING" */,iVar5);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar4 = *(int *)(param_1 + 0x520) + 1;
    *(int *)(param_1 + 0x520) = iVar4;
    *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x524) + 1;
    *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
    iVar2 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0xbc);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xbc) = iVar4 + 1;
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xb4) = *(int *)(iVar3 + 0xb4) + 1;
    }
    FUN_00026060(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x520));
    FUN_0003e1e4(0,DAT_00020568 /* "svr_auto_dialing" */,DAT_00020570 /* "fxo_state.c" */,DAT_0002056c,DAT_00020564 /* "channel%d auto dialing %s" */,*(int *)(param_1 + 0x2a4) + 1
                 ,iVar5);
    FUN_00029f0c(param_1,DAT_00020574 /* "GSMDial" */,iVar5);
    FUN_0003b034(param_1,DAT_0002057c /* "AUTO DIALING STATE" */,DAT_00020580,0x1e,1,DAT_00020578 /* "CallTimedOut" */);
  }
  return;
}


