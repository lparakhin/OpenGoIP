/* 0000e67c FUN_0000e67c */

int FUN_0000e67c(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000e794,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000e798 /* "GATE_METRIC" */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000e79c /* "GATE_TIMEOUT" */);
    lVar1 = DAT_0000e7a0;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_00010e68(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000e7a8;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000e7a8 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000f7a0(iVar3,0x10);
      FUN_0000cae0(0,DAT_0000e788 /* "trace_gateway_addr" */,DAT_0000e78c /* "net.c" */,DAT_0000e7b0,DAT_0000e7ac,uVar4);
      return iVar3;
    }
    FUN_0000cae0(0,DAT_0000e788 /* "trace_gateway_addr" */,DAT_0000e78c /* "net.c" */,0x420,DAT_0000e7a4 /* "failed: %d" */,iVar2);
  }
  else {
    FUN_0000cc08(0,DAT_0000e788 /* "trace_gateway_addr" */,DAT_0000e78c /* "net.c" */,DAT_0000e790);
  }
  return 0;
}


