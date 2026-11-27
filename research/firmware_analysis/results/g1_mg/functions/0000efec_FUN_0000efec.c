/* 0000efec FUN_0000efec */

void FUN_0000efec(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  do {
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
    **(undefined1 **)(*(int *)(param_1 + 0x30) + iVar1) = 0;
  } while (iVar2 < 0x40);
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  return;
}


