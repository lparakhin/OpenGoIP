/* 0000cd7c FUN_0000cd7c */

void FUN_0000cd7c(undefined4 param_1,char *param_2)

{
  int iVar1;
  undefined4 *__ptr;
  int iVar2;
  int iVar3;
  
  if (*DAT_0000ce28 == 0) {
    return;
  }
  iVar1 = FUN_00023848();
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    __ptr = (undefined4 *)FUN_00023860(iVar1);
    if (__ptr == (undefined4 *)0x0) break;
    if ((((char *)*__ptr != (char *)0x0) && (iVar3 = __ptr[1], iVar3 != 0)) &&
       (iVar2 = strcmp(param_2,(char *)*__ptr), iVar2 == 0)) {
      FUN_0000cb54(param_1,iVar3);
      free((void *)*__ptr);
      free((void *)__ptr[1]);
      FUN_00023630(*DAT_0000ce28,__ptr);
      free(__ptr);
      return;
    }
    iVar1 = FUN_00023858(iVar1);
  }
  return;
}


