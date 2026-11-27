/* 0001b9d4 FUN_0001b9d4 */

undefined4 FUN_0001b9d4(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)FUN_00040e80(DAT_0001ba14 /* "USE_LOADED_DIGIT_MAP" */);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0001ba18), iVar1 == 0)) &&
     (*DAT_0001ba1c != 0)) {
    return 1;
  }
  return 0;
}


