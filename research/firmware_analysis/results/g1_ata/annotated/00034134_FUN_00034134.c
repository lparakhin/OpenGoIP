/* 00034134 FUN_00034134 */

void FUN_00034134(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_60 [16];
  char acStack_50 [32];
  char acStack_30 [32];
  
  iVar4 = *(int *)(param_1 + 0x294);
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0x18) < 0)) || (*(int *)(iVar4 + 0x24) != 0)) {
    sprintf(acStack_50,DAT_00034224 /* "NO LIMIT" */);
  }
  else {
    uVar2 = FUN_0004456c(*(int *)(iVar4 + 0x18),0x3c);
    sprintf(acStack_50,DAT_00034228,uVar2);
    piVar1 = DAT_0003422c;
    if (*(int *)(*(int *)(param_1 + 0x294) + 0x18) < 1) {
      if (*DAT_0003422c == 0) {
        uVar2 = 3;
        uVar3 = DAT_00034234 /* "HWF" */;
      }
      else {
        uVar2 = 0xb;
        uVar3 = DAT_00034230 /* "HWINDISABLE" */;
      }
      FUN_0002512c(param_1,uVar3,uVar2);
      if (*piVar1 == 0) {
        snprintf(acStack_60,0x10,DAT_00034238 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2a4));
        FUN_00040f18(acStack_60,DAT_0003423c /* "LOGOUT" */);
      }
    }
  }
  sprintf(acStack_30,DAT_00034240 /* "LINE%d_SIM_REMAIN_M" */,*(int *)(param_1 + 0x2a4) + 1);
  FUN_00040f18(acStack_30,acStack_50);
  return;
}


