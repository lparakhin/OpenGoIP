/* 00024bd8 FUN_00024bd8 */

void FUN_00024bd8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_164 [128];
  char acStack_e4 [32];
  char acStack_c4 [128];
  char acStack_44 [32];
  
  iVar1 = *(int *)(param_1 + 0x664);
  iVar3 = iVar1 + 4;
  iVar2 = iVar1 + 4;
  if (*(int *)(param_1 + 0x540) != 0) {
    FUN_0000b654(param_1 + 0x118,DAT_00024d64 /* "/usr/au/enter" */,0,DAT_00024d60);
  }
  *(undefined4 *)(param_1 + 0x500) = 1;
  *(undefined4 *)(param_1 + 0x540) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x504) == 0) {
    sprintf(acStack_44,DAT_00024d68 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    snprintf(acStack_c4,0x80,DAT_00024d70 /* "%s:%s" */,DAT_00024d6c /* "ALERTING" */,iVar2);
    FUN_00040f18(acStack_44,acStack_c4);
    FUN_00032ab4(param_1,DAT_00024d6c /* "ALERTING" */,iVar2);
    FUN_00025d08(param_1,DAT_00024d74 /* "call %s:%s" */,DAT_00024d6c /* "ALERTING" */,iVar2);
    FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
    *(undefined4 *)(param_1 + 0x528) = 0;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xbc) = 0;
    }
  }
  sprintf(acStack_e4,DAT_00024d68 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
  snprintf(acStack_164,0x80,DAT_00024d70 /* "%s:%s" */,DAT_00024d78 /* "CONNECTED" */,iVar3);
  FUN_00040f18(acStack_e4,acStack_164);
  FUN_00032ab4(param_1,DAT_00024d78 /* "CONNECTED" */,iVar3);
  FUN_00025d08(param_1,DAT_00024d74 /* "call %s:%s" */,DAT_00024d78 /* "CONNECTED" */,iVar3);
  FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c4) + 0x178);
  *(undefined4 *)(param_1 + 0x528) = 0;
  *(undefined4 *)(param_1 + 0x524) = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0;
  }
  FUN_0003b034(param_1,DAT_00024d7c /* "AUTO DIALING STATE" */,DAT_00024d80,1,1,0);
  return;
}


