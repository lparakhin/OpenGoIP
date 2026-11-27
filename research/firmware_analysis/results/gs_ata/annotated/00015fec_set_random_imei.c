/* 00015fec set_random_imei */

void set_random_imei(int param_1,int param_2)

{
  void *__src;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  timeval local_94;
  undefined1 auStack_8c [16];
  char acStack_7c [16];
  undefined1 auStack_6c [16];
  char acStack_5c [64];
  
  memset(auStack_6c,0,0x10);
  gettimeofday(&local_94,(__timezone_ptr_t)0x0);
  srandom(local_94.tv_sec + local_94.tv_usec);
  memset(acStack_5c,0,0x40);
  __src = (void *)get_syscfg(DAT_000161d0 /* LINE%d_GSM_IMEI */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  memcpy(auStack_6c,__src,8);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000161d4 /* G610 */,4);
  if ((iVar1 == 0) || (*DAT_000161d8 != 0)) {
    if (*DAT_000161dc == 0) {
      lVar2 = random();
      uVar3 = __modsi3(lVar2,DAT_000161ec);
      sprintf(acStack_5c,DAT_000161f0 /* AT+GTSET="GTIMEI","%s%.6d" */,auStack_6c,uVar3);
      goto LAB_00016138;
    }
  }
  else if (*DAT_000161dc == 0) {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000161f8 /* MTK */,3);
    if (iVar1 != 0) {
      return;
    }
    lVar2 = random();
    uVar3 = __modsi3(lVar2,DAT_000161e0);
    sprintf(acStack_5c,DAT_000161fc /* AT+EGMR=1,7,"%s%.7d" */,auStack_6c,uVar3);
    gsm_push_command(param_1,acStack_5c,DAT_00016200);
    gsm_push_command(param_1,DAT_00016204 /* AT+EGMR=0,7 */,2000);
    return;
  }
  memset(acStack_7c,0,0x10);
  memset(auStack_8c,0,0x10);
  lVar2 = random();
  uVar3 = __modsi3(lVar2,DAT_000161e0);
  sprintf(acStack_7c,DAT_000161e4 /* %s%.7d */,auStack_6c,uVar3);
  IMEICal(acStack_7c,auStack_8c);
  sprintf(acStack_5c,DAT_000161e8 /* AT+EGMR=1,7,"%s" */,auStack_8c);
LAB_00016138:
  gsm_push_command_at_head(param_1,acStack_5c,2000);
  if (param_2 != 0) {
    gsm_push_command(param_1,DAT_000161f4 /* AT+GSN */,2000);
    start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  }
  return;
}


