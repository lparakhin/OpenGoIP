/* 00016208 set_fixed_imei */

void set_fixed_imei(int param_1,undefined4 param_2)

{
  int iVar1;
  char *__format;
  undefined1 auStack_a4 [16];
  char acStack_94 [64];
  char acStack_54 [64];
  
  memset(acStack_54,0,0x40);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00016388 /* G610 */,4);
  if ((iVar1 == 0) || (*DAT_0001638c != 0)) {
    __format = DAT_00016394 /* AT+GTSET="GTIMEI","%.14s" */;
    if (*DAT_00016390 == 0) goto LAB_000162b4;
  }
  else if (*DAT_00016390 == 0) {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000163b4 /* MTK */,3);
    if (iVar1 != 0) {
      return;
    }
    sprintf(acStack_54,DAT_00016398 /* AT+EGMR=1,7,"%s" */,param_2);
    gsm_push_command(param_1,acStack_54,DAT_0001639c);
    gsm_push_command(param_1,DAT_000163b8 /* AT+EGMR=0,7 */,2000);
    return;
  }
  memset(auStack_a4,0,0x10);
  IMEICal(param_2,auStack_a4);
  __format = DAT_00016398 /* AT+EGMR=1,7,"%s" */;
LAB_000162b4:
  sprintf(acStack_54,__format);
  gsm_push_command_at_head(param_1,acStack_54,DAT_0001639c);
  __debug_log(4,DAT_000163a4 /* set_fixed_imei */,DAT_000163a8 /* callback.c */,0x110,DAT_000163a0 /* gsm%d set fixed imei: %s */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2);
  gsm_push_command(param_1,DAT_000163ac /* AT+GSN */,2000);
  sprintf(acStack_94,DAT_000163b0 /* Set IMEI to %s */,param_2);
  smb_log(*(undefined4 *)(param_1 + 0x10c),acStack_94);
  start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  return;
}


