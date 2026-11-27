/* 0001ae64 trace_gateway_addr */

undefined1 * trace_gateway_addr(uint *param_1)

{
  undefined1 *puVar1;
  char *__nptr;
  char *__nptr_00;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_20;
  
  puVar1 = DAT_0001af54;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0001af54,0,0x10);
    uVar5 = param_1[1];
    __nptr = getenv(DAT_0001af58 /* GATE_METRIC */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0001af5c /* GATE_TIMEOUT */);
    lVar2 = DAT_0001af60;
    if (__nptr_00 != (char *)0x0) {
      lVar2 = atol(__nptr_00);
    }
    iVar3 = get_gate_addr(uVar5,__nptr + 1,lVar2,&local_20);
    if (iVar3 == 0) {
      *puVar1 = 2;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 4) = local_20;
      uVar4 = sock_ntop_host(puVar1,0x10);
      dlog(0,DAT_0001af48 /* trace_gateway_addr */,DAT_0001af4c /* net.c */,DAT_0001af68,DAT_0001af64,uVar4);
      return puVar1;
    }
    dlog(0,DAT_0001af98 /* trace_gateway_addr */,DAT_0001af9c /* net.c */,DAT_0001afa0,DAT_0001af94 /* failed: %d */,iVar3);
  }
  else {
    logfail(0,DAT_0001af48 /* trace_gateway_addr */,DAT_0001af4c /* net.c */,DAT_0001af50);
  }
  return (undefined1 *)0x0;
}


