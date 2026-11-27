/* 00038dd0 FUN_00038dd0 */

void FUN_00038dd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x13c));
  iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x15c));
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)FUN_00023860(), puVar2 != (undefined4 *)0x0)) {
    write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 0xc),(void *)*puVar2,puVar2[1]);
    FUN_00023630(*(undefined4 *)(param_1 + 0x15c),puVar2);
    FUN_00038dac(puVar2);
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x13c),0xffffffff);
  return;
}


