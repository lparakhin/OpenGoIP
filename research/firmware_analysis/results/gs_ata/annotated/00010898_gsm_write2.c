/* 00010898 gsm_write2 */

void gsm_write2(int param_1,char *param_2,char param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char acStack_81c [1024];
  char acStack_41c [1024];
  
  if ((param_2 != (char *)0x0) && (sVar1 = strlen(param_2), sVar1 != 0)) {
    memset(acStack_41c,0,0x400);
    iVar2 = snprintf(acStack_41c,0x400,DAT_000109fc,param_2);
    acStack_41c[iVar2] = param_3;
    snprintf(acStack_81c,0x400,DAT_00010a00 /* write:%s */,param_2);
    send_at_receive(*(undefined4 *)(param_1 + 0x10c),acStack_81c);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_00010a08 /* gsm_write2 */,DAT_00010a0c /* atcmd.c */,DAT_00010a10,DAT_00010a04 /* channel%d %s */,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_41c);
    }
    iVar3 = strncmp(param_2,DAT_00010a14 /* AT+CMGS */,7);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x14c) != 0) {
        send_simdata_buffer(param_1);
      }
      if (*(int *)(param_1 + 0x138) != 0) {
        start_timer(*(int *)(param_1 + 0x138),0xffffffff);
        *(undefined1 *)(param_1 + 0x174) = 1;
      }
      *(undefined4 *)(param_1 + 0x184) = 1;
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),acStack_41c,iVar2 + 1U);
    }
    else {
      FUN_00010670(param_1,acStack_41c,iVar2 + 1U);
    }
  }
  return;
}


