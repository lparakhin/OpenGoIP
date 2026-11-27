/* 0002f96c FUN_0002f96c */

int FUN_0002f96c(void)

{
  char *__s1;
  uint uVar1;
  int iVar2;
  
  __s1 = (char *)FUN_00054aa0(DAT_0002f99c /* "DIAL_AT_FWFAIL" */);
  if (__s1 != (char *)0x0) {
    uVar1 = strcmp(__s1,DAT_0002f9a0);
    iVar2 = 1 - uVar1;
    if (1 < uVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0;
}


