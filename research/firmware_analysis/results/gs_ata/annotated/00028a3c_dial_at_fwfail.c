/* 00028a3c dial_at_fwfail */

undefined4 dial_at_fwfail(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_00028a70 /* DIAL_AT_FWFAIL */);
  if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00028a74), iVar1 == 0)) {
    return 1;
  }
  return 0;
}


