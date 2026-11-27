/* 000422bc FUN_000422bc */

undefined4 FUN_000422bc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  sprintf(acStack_110,DAT_00042384 /* "num: %s\nstate: %d" */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x674));
  uVar1 = FUN_00043ae4(auStack_90,DAT_00042388 /* "Discovery" */,acStack_110);
  puVar3 = auStack_90;
  FUN_0003e1e4(0,DAT_00042390 /* "sendDiscovery" */,DAT_00042394 /* "cli.c" */,0x27,DAT_0004238c /* "\n%s" */,auStack_90);
  iVar2 = FUN_0003f260(*param_1,auStack_90,uVar1,0,DAT_00042398);
  if (iVar2 < 0) {
    FUN_0003e1e4(0,DAT_00042390 /* "sendDiscovery" */,DAT_00042394 /* "cli.c" */,0x2a,DAT_0004239c /* "Send discovery error." */,puVar3);
  }
  FUN_00041600(param_1[0x8c],0xffffffff);
  return 0;
}


