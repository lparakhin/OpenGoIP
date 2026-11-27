/* 00053d3c FUN_00053d3c */

int FUN_00053d3c(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_00053e54,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_00053e58 /* "GATE_METRIC" */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_00053e5c /* "GATE_TIMEOUT" */);
    lVar1 = DAT_00053e60;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_00055c9c(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_00053e68;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_00053e68 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0005459c(iVar3,0x10);
      FUN_000520dc(0,DAT_00053e48 /* "trace_gateway_addr" */,DAT_00053e4c /* "net.c" */,DAT_00053e70,DAT_00053e6c,uVar4);
      return iVar3;
    }
    FUN_000520dc(0,DAT_00053e48 /* "trace_gateway_addr" */,DAT_00053e4c /* "net.c" */,0x420,DAT_00053e64 /* "failed: %d" */,iVar2);
  }
  else {
    FUN_0005229c(0,DAT_00053e48 /* "trace_gateway_addr" */,DAT_00053e4c /* "net.c" */,DAT_00053e50);
  }
  return 0;
}


