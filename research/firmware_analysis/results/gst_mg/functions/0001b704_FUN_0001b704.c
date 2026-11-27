/* 0001b704 FUN_0001b704 */

void FUN_0001b704(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  do {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar2);
    iVar2 = iVar2 + 4;
    *(undefined1 *)*puVar1 = 0;
  } while (iVar2 != 0x100);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}


