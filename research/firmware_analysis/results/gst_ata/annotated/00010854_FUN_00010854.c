/* 00010854 FUN_00010854 */

void FUN_00010854(int param_1)

{
  int iVar1;
  void *__ptr;
  
  if (*(int *)(param_1 + 0x158) == 0) {
    return;
  }
  iVar1 = FUN_00023848();
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    __ptr = (void *)FUN_00023860(iVar1);
    if (__ptr == (void *)0x0) break;
    iVar1 = FUN_00023858(iVar1);
    FUN_0000a008(param_1,__ptr);
    *(undefined4 *)(param_1 + 0x9b4) = 1;
    FUN_00023630(*(undefined4 *)(param_1 + 0x158),__ptr);
    free(__ptr);
  }
  return;
}


