/* 00025c08 FUN_00025c08 */

undefined4 FUN_00025c08(int param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_0002540c(DAT_00025c40 /* "M%d_DOWN" */,param_1 + 1);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00025c44), iVar1 == 0)) {
    return 1;
  }
  return 0;
}


