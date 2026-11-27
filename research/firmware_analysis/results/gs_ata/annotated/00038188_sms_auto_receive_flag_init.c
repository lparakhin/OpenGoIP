/* 00038188 sms_auto_receive_flag_init */

void sms_auto_receive_flag_init(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_000381c4 /* SMS_AUTO_REVEIVE_DISABLE */);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  *DAT_000381c8 = iVar2;
  return;
}


