/* 00031110 pstn_auth_passwd */

char * pstn_auth_passwd(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00031170 /* L%d_FW_TO_VOIP_PASSWD */,param_1 + 1);
  memset(DAT_00031174,0,0x20);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      snprintf(DAT_00031174,0x20,DAT_00031178,__s);
      return DAT_00031174;
    }
  }
  return (char *)0x0;
}


