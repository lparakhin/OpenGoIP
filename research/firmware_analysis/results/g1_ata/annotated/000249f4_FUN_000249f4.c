/* 000249f4 FUN_000249f4 */

void FUN_000249f4(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char acStack_34 [32];
  undefined4 local_14;
  undefined4 uStack_10;
  
  uVar3 = DAT_00024a4c;
  uVar2 = DAT_00024a48 /* "AUTO DIALING STATE" */;
  iVar7 = *(int *)(param_1 + 0x664);
  iVar5 = *(int *)(iVar7 + 0x28) + 1;
  *(int *)(iVar7 + 0x28) = iVar5;
  if (*(int *)(iVar7 + 0x24) <= iVar5) {
    *(undefined4 *)(param_1 + 0x674) = 0;
    *(undefined4 *)(param_1 + 0x504) = 0;
    iVar5 = *(int *)(param_1 + 0x664);
    FUN_0002512c(param_1,DAT_00024ba0,2);
    FUN_00029f0c(param_1,DAT_00024ba4 /* "GSMOutCall" */,0);
    FUN_00025d08(param_1,DAT_00024ba8 /* "call done:%d" */,*(undefined4 *)(iVar5 + 0x28));
    sprintf(acStack_34,DAT_00024bac /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_34,DAT_00024bb0 /* "IDLE" */);
    FUN_00032ab4(param_1,DAT_00024bb0 /* "IDLE" */,0);
    uVar1 = *(undefined4 *)(param_1 + 0x500);
    uVar6 = (uint)*(byte *)(iVar5 + 0x2d);
    FUN_0003e1e4(0,DAT_00024bb8 /* "auto_dial_drop" */,DAT_00024bbc /* "fxo_state.c" */,DAT_00024bc0,DAT_00024bb4 /* "channel%d cnt=%d retry=%d" */,*(int *)(param_1 + 0x2a4) + 1
                 ,uVar1,uVar6);
    uVar3 = DAT_00024bc8;
    uVar2 = DAT_00024bc4 /* "FXO IDLE STATE" */;
    uVar4 = 0xffffffff;
    if ((*(char *)(iVar5 + 0x2d) == '\0') || (*(int *)(param_1 + 0x500) != 0)) {
      *(undefined1 *)(iVar5 + 0x2d) = 0;
      *(undefined4 *)(param_1 + 0x500) = 0;
      *(undefined1 *)(iVar5 + 0x2c) = 0;
      uVar1 = 0;
    }
    else {
      FUN_0003e1e4(0,DAT_00024bb8 /* "auto_dial_drop" */,DAT_00024bbc /* "fxo_state.c" */,DAT_00024bd0,DAT_00024bcc /* "channel%d waiting redial" */,
                   *(int *)(param_1 + 0x2a4) + 1,uVar1,uVar6);
      *(undefined1 *)(iVar5 + 0x2c) = 1;
      *(undefined1 *)(iVar5 + 0x2d) = 0;
      uVar4 = 0x14;
      uVar2 = DAT_00024bc4 /* "FXO IDLE STATE" */;
      uVar3 = DAT_00024bc8;
      uVar1 = DAT_00024bd4 /* "AutoDial" */;
    }
    FUN_0003b034(param_1,uVar2,uVar3,uVar4,1,uVar1);
    return;
  }
  local_14 = 1;
  uStack_10 = 0;
  FUN_0003b034(param_1,uVar2,uVar3,1);
  return;
}


