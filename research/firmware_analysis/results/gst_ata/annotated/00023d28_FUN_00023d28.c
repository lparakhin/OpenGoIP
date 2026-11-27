/* 00023d28 FUN_00023d28 */

int FUN_00023d28(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00054aa0(DAT_00023d6c /* "USE_LOADED_DIGIT_MAP" */);
  if (__s1 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(__s1,DAT_00023d70);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = *DAT_00023d74;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


