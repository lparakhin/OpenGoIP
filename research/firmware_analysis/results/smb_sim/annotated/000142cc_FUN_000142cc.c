/* 000142cc FUN_000142cc */

undefined1 * FUN_000142cc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000143f0;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000143f0,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000143f4 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000143f8 /* "GATE_TIMEOUT" */);
    lVar4 = DAT_000143fc;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00015edc(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00015094(DAT_000143f0,0x10);
      FUN_000117f0(0,DAT_000143e4 /* "trace_gateway_addr" */,DAT_000143e8 /* "net.c" */,DAT_0001440c,DAT_00014408,uVar5);
      return DAT_000143f0;
    }
    FUN_000117f0(0,DAT_000143e4 /* "trace_gateway_addr" */,DAT_000143e8 /* "net.c" */,DAT_00014404,DAT_00014400 /* "failed: %d" */,iVar3);
  }
  else {
    FUN_000119ac(0,DAT_000143e4 /* "trace_gateway_addr" */,DAT_000143e8 /* "net.c" */,DAT_000143ec);
  }
  return (undefined1 *)0x0;
}


