/* 0000a008 FUN_0000a008 */

void FUN_0000a008(int param_1,char *param_2)

{
  int iVar1;
  char acStack_820 [1024];
  char acStack_420 [1028];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar1 = snprintf(acStack_420,0x400,DAT_0000a138,param_2);
    acStack_420[iVar1] = '\r';
    acStack_420[iVar1 + 1] = '\n';
    acStack_420[iVar1 + 2] = '\0';
    snprintf(acStack_820,0x400,DAT_0000a13c /* "write:%s" */,param_2);
    FUN_0004530c(*(undefined4 *)(param_1 + 0x10c),acStack_820);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x5dd) != '\0') {
      FUN_000520dc(0,DAT_0000a144 /* "gsm_write" */,DAT_0000a148 /* "atcmd.c" */,DAT_0000a14c,DAT_0000a140 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_420);
    }
    if (*(int *)(param_1 + 0x15c) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 0xc),acStack_420,iVar1 + 2U);
    }
    else {
      FUN_00009b60(param_1 + 0x15c,acStack_420,iVar1 + 2U);
    }
    if ((*(int *)(param_1 + 0x91c) != 0) && (iVar1 = strncmp(param_2,DAT_0000a150 /* "AT+CFUN=15" */,10), iVar1 == 0))
    {
      *(undefined4 *)(param_1 + 0x91c) = 2;
    }
  }
  return;
}


