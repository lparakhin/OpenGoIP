/* 00016208 set_fixed_imei */

void set_fixed_imei(int param_1,undefined4 param_2)

{
  int iVar1;
  char *__format;
  undefined1 auStack_a4 [16];
  char acStack_94 [64];
  char acStack_54 [64];
  
  memset(acStack_54,0,0x40);
  iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_00016388,4);
  if ((iVar1 == 0) || (*DAT_0001638c != 0)) {
    __format = DAT_00016394;
    if (*DAT_00016390 == 0) goto LAB_000162b4;
  }
  else if (*DAT_00016390 == 0) {
    iVar1 = strncmp((char *)(param_1 + 0x1d8),DAT_000163b4,3);
    if (iVar1 != 0) {
      return;
    }
    sprintf(acStack_54,DAT_00016398,param_2);
    gsm_push_command(param_1,acStack_54,DAT_0001639c);
    gsm_push_command(param_1,DAT_000163b8,2000);
    return;
  }
  memset(auStack_a4,0,0x10);
  IMEICal(param_2,auStack_a4);
  __format = DAT_00016398;
LAB_000162b4:
  sprintf(acStack_54,__format);
  gsm_push_command_at_head(param_1,acStack_54,DAT_0001639c);
  __debug_log(4,DAT_000163a4,DAT_000163a8,0x110,DAT_000163a0,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_2);
  gsm_push_command(param_1,DAT_000163ac,2000);
  sprintf(acStack_94,DAT_000163b0,param_2);
  smb_log(*(undefined4 *)(param_1 + 0x10c),acStack_94);
  start_timer(*(undefined4 *)(param_1 + 0x144),0xffffffff);
  return;
}


