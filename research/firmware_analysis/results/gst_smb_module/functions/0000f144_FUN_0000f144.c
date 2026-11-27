/* 0000f144 FUN_0000f144 */

void FUN_0000f144(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000f06c();
  iVar1 = DAT_0000f180;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000f180 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


