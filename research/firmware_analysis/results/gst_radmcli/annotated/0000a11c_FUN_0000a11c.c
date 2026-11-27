/* 0000a11c FUN_0000a11c */

void FUN_0000a11c(int param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_50 [64];
  
  thunk_FUN_0001013c(*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x38) == 0) {
    __n = sprintf(acStack_50,DAT_0000a230 /* "TELNET: %s\n" */,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xf1;
    uVar4 = DAT_0000a234 /* "send RLOGIN: %s\n" */;
  }
  else {
    __n = sprintf(acStack_50,DAT_0000a220 /* "RADMIN: %s\n" */,*(undefined4 *)(param_1 + 0x2c));
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    uVar3 = 0xed;
    uVar4 = DAT_0000a224 /* "send RADMIN: %s\n" */;
  }
  FUN_0000cae0(0,DAT_0000a228 /* "radmc_keepalive" */,DAT_0000a22c /* "radmc.c" */,uVar3,uVar4,uVar2);
  FUN_0000f354(*(undefined4 *)(param_1 + 0x30),acStack_50,__n);
  sVar1 = send(*(int *)(param_1 + 0x34),acStack_50,__n,0);
  if (sVar1 < 0) {
    FUN_0000a0cc(param_1);
    FUN_0000cae0(0,DAT_0000a228 /* "radmc_keepalive" */,DAT_0000a22c /* "radmc.c" */,0xf8,DAT_0000a238 /* "send error: %m, exit!!!!\n" */);
    sleep(10);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  FUN_000103e4(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


