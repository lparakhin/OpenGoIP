/* 0002315c FUN_0002315c */

void FUN_0002315c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_000231a4;
  iVar3 = 0;
  iVar4 = 1;
  do {
    iVar2 = *(int *)(iVar3 + iVar1 + 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x51c) == 0)) {
      FUN_000322d0(iVar4);
    }
    iVar3 = iVar3 + 8;
    iVar4 = iVar4 + 1;
  } while (iVar3 != 0x100);
  return;
}


