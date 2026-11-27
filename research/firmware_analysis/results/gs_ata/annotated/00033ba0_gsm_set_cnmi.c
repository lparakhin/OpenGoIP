/* 00033ba0 gsm_set_cnmi */

void gsm_set_cnmi(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  
  __s1 = (char *)getsyscfg(DAT_00033bf4 /* SMS_DELIVER */);
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,DAT_00033bf8);
    if (iVar1 == 0) {
      gsm_push_command(param_1,DAT_00033bfc /* AT+CNMI=2,2,2,0,1 */,2000);
      return;
    }
  }
  gsm_push_command(param_1,DAT_00033c00 /* AT+CNMI=2,2,2,1,1 */,2000);
  return;
}


