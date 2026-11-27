/* 00027028 setting_imei */

void setting_imei(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *__format;
  char *__s;
  timeval local_90;
  char acStack_88 [16];
  char acStack_78 [16];
  undefined1 auStack_68 [16];
  char acStack_58 [64];
  
  __s = acStack_78;
  memset(auStack_68,0,0x10);
  memset(__s,0,0x10);
  gettimeofday(&local_90,(__timezone_ptr_t)0x0);
  srandom(local_90.tv_sec + local_90.tv_usec);
  memset(acStack_58,0,0x40);
  __src = (void *)get_syscfg(DAT_000271cc /* LINE%d_GSM_IMEI */,param_2 + 1);
  memcpy(auStack_68,__src,8);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000271d0 /* G610 */,4);
  if (((iVar1 == 0) || (*DAT_000271d4 != 0)) || (*DAT_000271d8 != 0)) {
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000271dc);
    sprintf(__s,DAT_000271e0 /* %s%.6d */,auStack_68,uVar3);
    __format = DAT_000271e4 /* AT+GTSET="GTIMEI","%.14s" */;
    if (*DAT_000271d8 != 0) {
      memset(acStack_88,0,0x10);
      IMEICal(__s,acStack_88);
      __format = DAT_000271e8 /* AT+EGMR=1,7,"%s" */;
      __s = acStack_88;
    }
    sprintf(acStack_58,__format,__s);
    gsm_push_command(param_1,acStack_58,DAT_000271ec);
    uVar3 = DAT_000271f0 /* AT+GSN */;
  }
  else {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000271f4 /* MTK */,3);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000271f8);
    sprintf(acStack_58,DAT_000271fc /* AT+EGMR=1,7,"%s%.7d" */,auStack_68,uVar3);
    gsm_push_command(param_1,acStack_58,DAT_000271ec);
    uVar3 = DAT_00027200 /* AT+EGMR=0,7 */;
  }
  gsm_push_command(param_1,uVar3,2000);
  return;
}


