/* 0005086c FUN_0005086c */

void FUN_0005086c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0005078c();
  iVar1 = DAT_000508a8;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_000508a8 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


