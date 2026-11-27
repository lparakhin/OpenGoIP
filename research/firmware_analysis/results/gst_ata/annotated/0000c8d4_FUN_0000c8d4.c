/* 0000c8d4 FUN_0000c8d4 */

void FUN_0000c8d4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x2a];
  thunk_FUN_00054f38(param_1[0x29]);
  iVar2 = *param_1;
  if (iVar2 == 1) {
    FUN_0003202c(iVar3,DAT_0000c964 /* "BALCF" */);
  }
  else if ((iVar2 != 2) && (iVar2 == 4)) {
    if (1 < param_1[3]) {
      param_1[1] = 0;
      param_1[3] = 0;
      return;
    }
    iVar2 = FUN_0000c748(param_1);
    uVar1 = DAT_0000c968;
    if (-1 < iVar2) {
      uVar1 = DAT_0000c96c;
    }
    *(undefined4 *)param_1[0x29] = uVar1;
    FUN_00055218(param_1[0x29],1);
    return;
  }
  param_1[1] = 0;
  return;
}


