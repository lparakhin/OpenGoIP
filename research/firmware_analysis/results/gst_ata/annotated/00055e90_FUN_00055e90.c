/* 00055e90 FUN_00055e90 */

undefined4 FUN_00055e90(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 uVar2;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  if ((param_1 == (int *)0x0) || (*(int *)(*(int *)(param_1[0x83] + 0x60c) + 0x1ac) == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    sprintf(acStack_110,DAT_00055f54 /* "num: %s\nstate: %d\n" */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x6c0));
    __n = FUN_00057780(auStack_90,DAT_00055f58 /* "KeepAlive" */,acStack_110);
    sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x87),param_1[0x8b]);
    if (sVar1 < 0) {
      FUN_000520dc(0,DAT_00055f60 /* "keepAlive" */,DAT_00055f64 /* "cli.c" */,0x4e,DAT_00055f5c /* "Send start call: %m" */);
    }
    *(undefined4 *)param_1[0x8d] = 2000;
    FUN_00055218(param_1[0x8d],0xffffffff);
    uVar2 = 0;
  }
  return uVar2;
}


