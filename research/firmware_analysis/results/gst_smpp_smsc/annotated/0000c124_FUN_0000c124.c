/* 0000c124 FUN_0000c124 */

void FUN_0000c124(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000c04c();
  iVar1 = DAT_0000c160;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000c160 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


