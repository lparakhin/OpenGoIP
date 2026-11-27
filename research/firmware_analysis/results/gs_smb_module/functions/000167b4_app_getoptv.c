/* 000167b4 app_getoptv */

int app_getoptv(void)

{
  int iVar1;
  
  iVar1 = FUN_00015cf0();
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return iVar1;
}


