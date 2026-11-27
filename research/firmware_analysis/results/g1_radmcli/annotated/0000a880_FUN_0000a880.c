/* 0000a880 FUN_0000a880 */

void FUN_0000a880(int param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_50 [64];
  
  thunk_FUN_00010d34(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x38) == 0) {
    __n = sprintf(acStack_50,DAT_0000a990 /* "TELNET: %s\n" */,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xf1;
    uVar4 = DAT_0000a994 /* "send RLOGIN: %s\n" */;
  }
  else {
    __n = sprintf(acStack_50,DAT_0000a988 /* "RADMIN: %s\n" */,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xed;
    uVar4 = DAT_0000a98c /* "send RADMIN: %s\n" */;
  }
  FUN_0000d3ac(0,DAT_0000a998 /* "radmc_keepalive" */,DAT_0000a99c /* "radmc.c" */,uVar3,uVar4,uVar2);
  FUN_0000fe04(*(undefined4 *)(param_1 + 0x30),acStack_50,__n);
  sVar1 = send(*(int *)(param_1 + 0x34),acStack_50,__n,0);
  if (sVar1 < 0) {
    FUN_0000a34c(param_1);
    FUN_0000d3ac(0,DAT_0000a998 /* "radmc_keepalive" */,DAT_0000a99c /* "radmc.c" */,0xf8,DAT_0000a9a0 /* "send error: %m, exit!!!!\n" */);
    sleep(10);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_00010f80(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


