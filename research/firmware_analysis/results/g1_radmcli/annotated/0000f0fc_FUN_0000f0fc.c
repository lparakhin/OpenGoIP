/* 0000f0fc FUN_0000f0fc */

undefined1 * FUN_0000f0fc(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_0000f220;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0000f220,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_0000f224 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0000f228 /* "GATE_TIMEOUT" */);
    lVar4 = DAT_0000f22c;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_00011150(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_00010344(DAT_0000f220,0x10);
      FUN_0000d3ac(0,DAT_0000f214 /* "trace_gateway_addr" */,DAT_0000f218 /* "net.c" */,DAT_0000f238,DAT_0000f234,uVar5);
      return DAT_0000f220;
    }
    FUN_0000d3ac(0,DAT_0000f214 /* "trace_gateway_addr" */,DAT_0000f218 /* "net.c" */,0x420,DAT_0000f230 /* "failed: %d" */,iVar3);
  }
  else {
    FUN_0000d4c4(0,DAT_0000f214 /* "trace_gateway_addr" */,DAT_0000f218 /* "net.c" */,DAT_0000f21c);
  }
  return (undefined1 *)0x0;
}


