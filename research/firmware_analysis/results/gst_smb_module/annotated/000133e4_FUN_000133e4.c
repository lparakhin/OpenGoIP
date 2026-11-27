/* 000133e4 FUN_000133e4 */

undefined1 FUN_000133e4(int param_1)

{
  undefined2 extraout_r1;
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2));
    FUN_00015538(*(ushort *)(param_1 + 2) + 1,*(undefined4 *)(param_1 + 4));
    *(undefined2 *)(param_1 + 2) = extraout_r1;
    *(int *)(param_1 + 0xc) = iVar2 + -1;
  }
  return uVar1;
}


