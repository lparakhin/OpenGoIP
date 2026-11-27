/* 0001bd5c sms_op_mode */

undefined4 sms_op_mode(void)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_0001bdb0 /* SMS_MODE */);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_0001bdb4 /* RELAY */);
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = strcmp(__s1,DAT_0001bdb8 /* DIAL */);
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}


