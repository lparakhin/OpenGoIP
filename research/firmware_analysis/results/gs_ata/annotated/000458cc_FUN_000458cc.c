/* 000458cc FUN_000458cc */

undefined4 FUN_000458cc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char acStack_110 [128];
  undefined1 auStack_90 [128];
  
  memset(auStack_90,0,0x80);
  sprintf(acStack_110,DAT_00045994 /* num: %s\nstate: %d */,param_1[0x84],*(undefined4 *)(param_1[0x83] + 0x65c));
  uVar1 = pack_event(auStack_90,DAT_00045998 /* Discovery */,acStack_110);
  puVar3 = auStack_90;
  __debug_log(4,DAT_000459a0 /* sendDiscovery */,DAT_000459a4 /* cli.c */,0x27,DAT_0004599c /* \n%s */,auStack_90);
  iVar2 = broadcast(*param_1,auStack_90,uVar1,0,DAT_000459a8);
  if (iVar2 < 0) {
    __debug_log(4,DAT_000459a0 /* sendDiscovery */,DAT_000459a4 /* cli.c */,0x2a,DAT_000459ac /* Send discovery error. */,puVar3);
  }
  start_timer(param_1[0x8c],0xffffffff);
  return 0;
}


