/* 000310a4 voip_auth_passwd */

char * voip_auth_passwd(int param_1)

{
  char *__s;
  size_t sVar1;
  
  __s = (char *)get_syscfg(DAT_00031104 /* L%d_FW_TO_PSTN_PASSWD */,param_1 + 1);
  memset(DAT_00031108,0,0x20);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 != 0) {
      snprintf(DAT_00031108,0x20,DAT_0003110c,__s);
      return DAT_00031108;
    }
  }
  return (char *)0x0;
}


