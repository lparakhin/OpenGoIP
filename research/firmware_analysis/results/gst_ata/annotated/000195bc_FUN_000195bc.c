/* 000195bc FUN_000195bc */

int FUN_000195bc(void)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  
  __s1 = (char *)FUN_00054aa0(DAT_00019604 /* "SMS_MODE" */);
  if (__s1 == (char *)0x0) {
    return 0;
  }
  iVar1 = strcmp(__s1,DAT_00019608 /* "RELAY" */);
  if (iVar1 == 0) {
    return 2;
  }
  uVar2 = strcmp(__s1,DAT_0001960c /* "DIAL" */);
  iVar1 = 1 - uVar2;
  if (1 < uVar2) {
    iVar1 = 0;
  }
  return iVar1;
}


