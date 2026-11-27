/* 00040010 FUN_00040010 */

undefined1 * FUN_00040010(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_14;
  
  puVar1 = DAT_00040134;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_00040134,0,0x10);
    uVar6 = param_1[1];
    pcVar2 = getenv(DAT_00040138 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0004013c /* "GATE_TIMEOUT" */);
    lVar4 = DAT_00040140;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_000417d0(uVar6,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      uVar5 = FUN_0004098c(DAT_00040134,0x10);
      FUN_0003e1e4(0,DAT_00040128 /* "trace_gateway_addr" */,DAT_0004012c /* "net.c" */,DAT_0004014c,DAT_00040148,uVar5);
      return DAT_00040134;
    }
    FUN_0003e1e4(0,DAT_00040128 /* "trace_gateway_addr" */,DAT_0004012c /* "net.c" */,0x420,DAT_00040144 /* "failed: %d" */,iVar3);
  }
  else {
    FUN_0003e3a0(0,DAT_00040128 /* "trace_gateway_addr" */,DAT_0004012c /* "net.c" */,DAT_00040130);
  }
  return (undefined1 *)0x0;
}


