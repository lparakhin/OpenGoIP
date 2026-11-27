/* 00028be8 FUN_00028be8 */

void FUN_00028be8(int param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  bVar1 = false;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 300));
  pcVar2 = (char *)FUN_0002540c(DAT_00028da8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    if (*(int *)(param_1 + 0x1a4) == 1) {
      FUN_00009d30(param_1,DAT_00028dac,0xffffffff);
    }
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028db0,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_0002540c(DAT_00028db4,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    if (*DAT_00028db8 == 0) {
      FUN_00009d30(param_1,DAT_00028dbc,0xffffffff);
    }
    FUN_00009d30(param_1,DAT_00028dc0,1000);
    FUN_00041600(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    bVar1 = true;
  }
  if (*(int *)(param_1 + 0x950) == 0) {
    FUN_00009d30(param_1,DAT_00028dc4,0xffffffff);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028dc8,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
    uVar3 = DAT_00028dcc;
    if ((*DAT_00028db8 == 0) && (uVar3 = DAT_00028dd8, *DAT_00028dd0 != 0)) {
      uVar3 = DAT_00028dd4;
    }
    FUN_00009d30(param_1,uVar3,0xffffffff);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_0002540c(DAT_00028ddc,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
    uVar3 = DAT_00028de0;
    if (*DAT_00028db8 == 0) {
      uVar3 = DAT_00028de4;
    }
    FUN_00009d30(param_1,uVar3,0xffffffff);
    bVar1 = true;
  }
  if (!bVar1) {
    return;
  }
  FUN_00041600(*(undefined4 *)(param_1 + 300),0xffffffff);
  return;
}


