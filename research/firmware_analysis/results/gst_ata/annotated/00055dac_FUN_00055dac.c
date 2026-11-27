/* 00055dac FUN_00055dac */

undefined4 FUN_00055dac(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  sprintf(acStack_110,DAT_00055e74 /* "num: %s\nstate: %d" */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x6c0));
  uVar1 = FUN_00057780(auStack_90,DAT_00055e78 /* "Discovery" */,acStack_110);
  puVar3 = auStack_90;
  FUN_000520dc(0,DAT_00055e80 /* "sendDiscovery" */,DAT_00055e84 /* "cli.c" */,0x27,DAT_00055e7c /* "\n%s" */,auStack_90);
  iVar2 = FUN_00053448(*param_1,auStack_90,uVar1,0,DAT_00055e88);
  if (iVar2 < 0) {
    FUN_000520dc(0,DAT_00055e80 /* "sendDiscovery" */,DAT_00055e84 /* "cli.c" */,0x2a,DAT_00055e8c /* "Send discovery error." */,puVar3);
  }
  FUN_00055218(param_1[0x8c],0xffffffff);
  return 0;
}


