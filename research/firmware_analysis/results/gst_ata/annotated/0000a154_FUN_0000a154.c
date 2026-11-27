/* 0000a154 FUN_0000a154 */

void FUN_0000a154(int param_1,char *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char acStack_820 [1024];
  char acStack_420 [1028];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar1 = snprintf(acStack_420,0x400,DAT_0000a2a0,param_2);
    acStack_420[iVar1] = param_3;
    acStack_420[iVar1 + 1] = '\0';
    snprintf(acStack_820,0x400,DAT_0000a2a4 /* "write:%s" */,param_2);
    FUN_0004530c(*(undefined4 *)(param_1 + 0x10c),acStack_820);
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x5dd) != '\0') {
      FUN_000520dc(0,DAT_0000a2ac /* "gsm_write2" */,DAT_0000a2b0 /* "atcmd.c" */,DAT_0000a2b4,DAT_0000a2a8 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,acStack_420);
    }
    iVar2 = strncmp(param_2,DAT_0000a2b8 /* "AT+CMGS" */,7);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x158) != 0) {
        FUN_00010854(param_1);
      }
      if (*(int *)(param_1 + 0x138) != 0) {
        FUN_00055218(*(int *)(param_1 + 0x138),0xffffffff);
        *(undefined1 *)(param_1 + 0x194) = 1;
      }
      *(undefined4 *)(param_1 + 0x1a4) = 1;
    }
    if (*(int *)(param_1 + 0x15c) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 0xc),acStack_420,iVar1 + 1U);
    }
    else {
      FUN_00009b60(param_1 + 0x15c,acStack_420,iVar1 + 1U);
    }
  }
  return;
}


