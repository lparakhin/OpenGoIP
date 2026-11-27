/* 0000cccc FUN_0000cccc */

void FUN_0000cccc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0000cbf4();
  iVar1 = DAT_0000cd08;
  if (iVar2 < 0) {
    return;
  }
  iVar3 = *(int *)(DAT_0000cd08 + 4);
  *(undefined4 *)(iVar3 + iVar2 * 8) = 0xffffffff;
  *(undefined2 *)(iVar3 + iVar2 * 8 + 4) = 0;
  *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
  return;
}


