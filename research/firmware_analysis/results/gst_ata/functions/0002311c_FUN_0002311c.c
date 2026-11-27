/* 0002311c FUN_0002311c */

int FUN_0002311c(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((iVar1 = *(int *)(iVar2 + DAT_00023158 + 4), iVar1 == 0 ||
         (*(int *)(*(int *)(iVar1 + 0x60c) + 0x1ac) == 0))) {
    iVar2 = iVar2 + 8;
    if (iVar2 == 0x100) {
      return 0;
    }
  }
  return iVar1;
}


