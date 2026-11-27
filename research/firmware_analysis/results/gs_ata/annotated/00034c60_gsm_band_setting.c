/* 00034c60 gsm_band_setting */

void gsm_band_setting(int param_1)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_4c [64];
  
  stop_timer(*(undefined4 *)(param_1 + 0x124));
  __s = (char *)get_syscfg(DAT_00034d14 /* LINE%d_GSM_MODULE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    if (sVar1 == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x124);
    }
    else {
      iVar3 = strncmp(__s,DAT_00034d18 /* SIMCOM */,6);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = getsyscfg(DAT_00034d1c /* GSM_BAND */);
      if (iVar3 == 0) {
        iVar3 = DAT_00034d20 /* EGSM_DCS_MODE */;
      }
      sprintf(acStack_4c,DAT_00034d24 /* AT+CBAND="%s" */,iVar3);
      gsm_push_command(param_1,acStack_4c,2000);
      uVar2 = *(undefined4 *)(param_1 + 0x124);
    }
    start_timer(uVar2,0xffffffff);
  }
  return;
}


