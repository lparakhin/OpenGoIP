/* 000234fc FUN_000234fc */

undefined4 FUN_000234fc(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_000232d8();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(iVar1 + 4) = param_2;
  bVar2 = *(int *)(param_1 + 0x10) != 0;
  if (bVar2) {
    *(int *)(*(int *)(param_1 + 0x10) + 8) = iVar1;
  }
  if (!bVar2) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    *(int *)(param_1 + 0xc) = iVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


