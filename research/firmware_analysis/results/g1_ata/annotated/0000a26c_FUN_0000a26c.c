/* 0000a26c FUN_0000a26c */

void FUN_0000a26c(int param_1,char *param_2)

{
  int iVar1;
  char acStack_818 [1024];
  char acStack_418 [1024];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    memset(acStack_418,0,0x400);
    iVar1 = snprintf(acStack_418,0x400,DAT_0000a3c8,param_2);
    acStack_418[iVar1 + 1] = '\n';
    acStack_418[iVar1] = '\r';
    snprintf(acStack_818,0x400,DAT_0000a3cc /* "write:%s" */,param_2);
    FUN_00033280(*(undefined4 *)(param_1 + 0x10c),acStack_818);
    if ((*DAT_0000a3d4 < *DAT_0000a3d0) ||
       (*DAT_0000a3d0 == *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1)) {
      FUN_0003e1e4(0,DAT_0000a3dc /* "gsm_write" */,DAT_0000a3e0 /* "atcmd.c" */,0x11c,DAT_0000a3d8 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,acStack_418);
    }
    if (*(int *)(param_1 + 0x168) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5d4) + 8),acStack_418,iVar1 + 2);
    }
    else {
      FUN_0000a1c4(param_1,acStack_418);
    }
    if ((*(int *)(param_1 + 0x90c) != 0) && (iVar1 = strncmp(param_2,DAT_0000a3e4 /* "AT+CFUN=15" */,10), iVar1 == 0))
    {
      *(undefined4 *)(param_1 + 0x90c) = 2;
    }
  }
  return;
}


