/* 00029528 FUN_00029528 */

void FUN_00029528(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x13c));
  iVar1 = FUN_0001b618(*(undefined4 *)(param_1 + 0x168));
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)FUN_0001b630(), puVar2 != (undefined4 *)0x0)) {
    write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5d4) + 8),(void *)*puVar2,puVar2[1]);
    FUN_0001b3ec(*(undefined4 *)(param_1 + 0x168),puVar2);
    FUN_00029508(puVar2);
  }
  FUN_00041600(*(undefined4 *)(param_1 + 0x13c),0xffffffff);
  return;
}


