/* 0000a748 FUN_0000a748 */

void FUN_0000a748(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0000a6e4();
  iVar1 = FUN_0000ffa4(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = FUN_0000ffbc(iVar1), iVar2 != 0))) {
    iVar1 = FUN_0000ffb4(iVar1);
    FUN_0000a3e8(iVar2);
  }
  *(undefined2 *)(param_1 + 0x58) = 0;
  *(undefined2 *)(param_1 + 0x5a) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  return;
}


