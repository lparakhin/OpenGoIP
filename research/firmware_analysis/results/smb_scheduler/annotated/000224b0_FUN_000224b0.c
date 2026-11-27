/* 000224b0 FUN_000224b0 */

undefined1 * FUN_000224b0(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_000225d4;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_000225d4,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_000225d8 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_000225dc /* "GATE_TIMEOUT" */);
    lVar4 = DAT_000225e0;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00023fc8(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00023180(DAT_000225d4,0x10);
      FUN_0001f944(0,DAT_000225c8 /* "trace_gateway_addr" */,DAT_000225cc /* "net.c" */,DAT_000225f0,DAT_000225ec,uVar5);
      return DAT_000225d4;
    }
    FUN_0001f944(0,DAT_000225c8 /* "trace_gateway_addr" */,DAT_000225cc /* "net.c" */,DAT_000225e8,DAT_000225e4 /* "failed: %d" */,iVar3);
  }
  else {
    FUN_0001fb00(0,DAT_000225c8 /* "trace_gateway_addr" */,DAT_000225cc /* "net.c" */,DAT_000225d0);
  }
  return (undefined1 *)0x0;
}


