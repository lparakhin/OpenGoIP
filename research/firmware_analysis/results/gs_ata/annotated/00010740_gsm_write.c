/* 00010740 gsm_write */

void gsm_write(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  if ((param_2 != (char *)0x0) && (sVar1 = strlen(param_2), sVar1 != 0)) {
    memset(acStack_418,0,0x400);
    iVar2 = snprintf(acStack_418,0x400,DAT_00010880,param_2);
    acStack_418[iVar2 + 1] = '\n';
    acStack_418[iVar2] = '\r';
    snprintf(acStack_818,0x400,DAT_00010884 /* write:%s */,param_2);
    send_at_receive(*(undefined4 *)(param_1 + 0x10c),acStack_818);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x595) != '\0') {
      __debug_log(4,DAT_0001088c /* gsm_write */,DAT_00010890 /* atcmd.c */,0x110,DAT_00010888 /* channel%d %s */,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_418);
    }
    if (*(int *)(param_1 + 0x150) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),acStack_418,iVar2 + 2);
    }
    else {
      FUN_00010670(param_1,acStack_418);
    }
    if ((*(int *)(param_1 + 0x8d0) != 0) && (iVar2 = strncmp(param_2,DAT_00010894 /* AT+CFUN=15 */,10), iVar2 == 0))
    {
      *(undefined4 *)(param_1 + 0x8d0) = 2;
    }
  }
  return;
}


