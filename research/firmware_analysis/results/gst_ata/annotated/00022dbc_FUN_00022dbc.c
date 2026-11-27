/* 00022dbc FUN_00022dbc */

void FUN_00022dbc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00022dec;
  iVar2 = 0;
  do {
    if (*(int *)(iVar2 + iVar1 + 4) != 0) {
      FUN_0002ef54();
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0x100);
  return;
}


