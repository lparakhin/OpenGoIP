/* 00031ff0 FUN_00031ff0 */

int FUN_00031ff0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00031390(DAT_00032024 /* "M%d_DOWN" */,param_1 + 1,param_3,param_4,param_4);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00032028);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


