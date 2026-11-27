/* 0000eb6c FUN_0000eb6c */

int FUN_0000eb6c(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000ec84,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000ec88 /* "GATE_METRIC" */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000ec8c /* "GATE_TIMEOUT" */);
    lVar1 = DAT_0000ec90;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_0000fba4(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000ec9c;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000ec9c + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000f3d4(iVar3,0x10);
      FUN_0000cffc(0,DAT_0000ec78 /* "trace_gateway_addr" */,DAT_0000ec7c /* "net.c" */,DAT_0000eca4,DAT_0000eca0,uVar4);
      return iVar3;
    }
    FUN_0000cffc(0,DAT_0000ec78 /* "trace_gateway_addr" */,DAT_0000ec7c /* "net.c" */,DAT_0000ec98,DAT_0000ec94 /* "failed: %d" */,iVar2);
  }
  else {
    FUN_0000d110(0,DAT_0000ec78 /* "trace_gateway_addr" */,DAT_0000ec7c /* "net.c" */,DAT_0000ec80);
  }
  return 0;
}


