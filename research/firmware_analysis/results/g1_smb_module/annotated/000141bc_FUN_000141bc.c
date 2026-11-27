/* 000141bc FUN_000141bc */

undefined1 * FUN_000141bc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000142e0;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000142e0,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000142e4 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000142e8 /* "GATE_TIMEOUT" */);
    lVar4 = DAT_000142ec;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00015dcc(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00014f84(DAT_000142e0,0x10);
      FUN_000116e0(0,DAT_000142d4 /* "trace_gateway_addr" */,DAT_000142d8 /* "net.c" */,DAT_000142fc,DAT_000142f8,uVar5);
      return DAT_000142e0;
    }
    FUN_000116e0(0,DAT_000142d4 /* "trace_gateway_addr" */,DAT_000142d8 /* "net.c" */,DAT_000142f4,DAT_000142f0 /* "failed: %d" */,iVar3);
  }
  else {
    FUN_0001189c(0,DAT_000142d4 /* "trace_gateway_addr" */,DAT_000142d8 /* "net.c" */,DAT_000142dc);
  }
  return (undefined1 *)0x0;
}


