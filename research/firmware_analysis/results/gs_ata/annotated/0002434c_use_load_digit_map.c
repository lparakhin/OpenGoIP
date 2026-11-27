/* 0002434c use_load_digit_map */

undefined4 use_load_digit_map(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_0002438c /* USE_LOADED_DIGIT_MAP */);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00024390), iVar1 == 0)) &&
     (*DAT_00024394 != 0)) {
    return 1;
  }
  return 0;
}


