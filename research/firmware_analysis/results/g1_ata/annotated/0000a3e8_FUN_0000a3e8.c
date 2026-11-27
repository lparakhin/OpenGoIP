/* 0000a3e8 FUN_0000a3e8 */

void FUN_0000a3e8(int param_1,char *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  char acStack_81c [1024];
  char acStack_41c [1024];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    memset(acStack_41c,0,0x400);
    iVar1 = snprintf(acStack_41c,0x400,DAT_0000a568,param_2);
    acStack_41c[iVar1] = param_3;
    snprintf(acStack_81c,0x400,DAT_0000a56c /* "write:%s" */,param_2);
    FUN_00033280(*(undefined4 *)(param_1 + 0x10c),acStack_81c);
    if ((*DAT_0000a574 < *DAT_0000a570) ||
       (*DAT_0000a570 == *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1)) {
      FUN_0003e1e4(0,DAT_0000a57c /* "gsm_write2" */,DAT_0000a580 /* "atcmd.c" */,DAT_0000a584,DAT_0000a578 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,acStack_41c);
    }
    iVar2 = strncmp(param_2,DAT_0000a588 /* "AT+CMGS" */,7);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x164) != 0) {
        FUN_0000f26c(param_1);
      }
      if (*(int *)(param_1 + 0x138) != 0) {
        FUN_00041600(*(int *)(param_1 + 0x138),0xffffffff);
        *(undefined1 *)(param_1 + 0x18c) = 1;
      }
      *(undefined4 *)(param_1 + 0x19c) = 1;
    }
    if (*(int *)(param_1 + 0x168) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5d4) + 8),acStack_41c,iVar1 + 1U);
    }
    else {
      FUN_0000a1c4(param_1,acStack_41c,iVar1 + 1U);
    }
  }
  return;
}


