/* 000423a4 FUN_000423a4 */

undefined4 FUN_000423a4(int *param_1)

{
  size_t __n;
  ssize_t sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  uVar3 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    if (*(int *)(*(int *)(param_1[0x83] + 0x5c4) + 0x1a4) != 0) {
      sprintf(acStack_110,DAT_0004246c /* "num: %s\nstate: %d\n" */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x674));
      __n = FUN_00043ae4(auStack_90,DAT_00042470 /* "KeepAlive" */,acStack_110);
      FUN_000423a0(param_1);
      sVar1 = sendto(*param_1,auStack_90,__n,0,(sockaddr *)(param_1 + 0x87),param_1[0x8b]);
      if (sVar1 < 0) {
        FUN_0003e1e4(0,DAT_00042474 /* "keepAlive" */,DAT_00042478 /* "cli.c" */,0x4e,DAT_0004247c /* "Send start call: %m" */);
      }
      puVar2 = (undefined4 *)param_1[0x8d];
      *puVar2 = 2000;
      FUN_00041600(puVar2,0xffffffff);
      uVar3 = 0;
    }
  }
  return uVar3;
}


