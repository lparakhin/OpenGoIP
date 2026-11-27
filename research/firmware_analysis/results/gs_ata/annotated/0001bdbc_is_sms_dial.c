/* 0001bdbc is_sms_dial */

int is_sms_dial(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  iVar2 = 0;
  __s = (char *)getsyscfg(DAT_0001bdfc /* SMS_DIAL_ENABLE */);
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), sVar1 != 0)) {
    iVar2 = atoi(__s);
  }
  return iVar2;
}


