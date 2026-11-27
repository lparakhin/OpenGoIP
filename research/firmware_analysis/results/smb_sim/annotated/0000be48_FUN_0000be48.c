/* 0000be48 FUN_0000be48 */

void FUN_0000be48(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
      FUN_000149c8(param_1 + 600,*puVar1);
    } while (iVar2 < param_3);
  }
  FUN_0000e2e4(*(undefined4 *)(param_1 + 0x224));
  FUN_00015d0c(*(undefined4 *)(*(int *)(param_1 + 0x224) + 0x1c),0xffffffff);
  return;
}


