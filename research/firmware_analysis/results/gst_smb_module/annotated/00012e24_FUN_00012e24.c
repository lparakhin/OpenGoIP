/* 00012e24 FUN_00012e24 */

int FUN_00012e24(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_00012f3c,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_00012f40 /* "GATE_METRIC" */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_00012f44 /* "GATE_TIMEOUT" */);
    lVar1 = DAT_00012f48;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_00014728(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_00012f54;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_00012f54 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_00013944(iVar3,0x10);
      FUN_000105b8(0,DAT_00012f30 /* "trace_gateway_addr" */,DAT_00012f34 /* "net.c" */,DAT_00012f5c,DAT_00012f58,uVar4);
      return iVar3;
    }
    FUN_000105b8(0,DAT_00012f30 /* "trace_gateway_addr" */,DAT_00012f34 /* "net.c" */,DAT_00012f50,DAT_00012f4c /* "failed: %d" */,iVar2);
  }
  else {
    FUN_00010778(0,DAT_00012f30 /* "trace_gateway_addr" */,DAT_00012f34 /* "net.c" */,DAT_00012f38);
  }
  return 0;
}


