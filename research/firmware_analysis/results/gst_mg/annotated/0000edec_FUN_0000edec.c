/* 0000edec FUN_0000edec */

int FUN_0000edec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00026778();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    do {
      iVar2 = FUN_00026794(iVar1);
      iVar3 = strcmp((char *)**(undefined4 **)(iVar2 + 4),DAT_0000ee48 /* "input" */);
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar1 = FUN_00026788(iVar1);
    } while (iVar1 != 0);
  }
  return iVar1;
}


