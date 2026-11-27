/* 0000f714 FUN_0000f714 */

int FUN_0000f714(short *param_1)

{
  char *__nptr;
  char *__nptr_00;
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14 [2];
  
  if (*param_1 == 2) {
    memset(DAT_0000f82c,0,0x10);
    uVar4 = *(undefined4 *)(param_1 + 2);
    __nptr = getenv(DAT_0000f830 /* "GATE_METRIC" */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0000f834 /* "GATE_TIMEOUT" */);
    lVar1 = DAT_0000f838;
    if (__nptr_00 != (char *)0x0) {
      lVar1 = atol(__nptr_00);
    }
    iVar2 = FUN_0001074c(uVar4,__nptr + 1,lVar1,local_14);
    iVar3 = DAT_0000f844;
    if (iVar2 == 0) {
      *(undefined2 *)(DAT_0000f844 + 0x130) = 2;
      *(undefined4 *)(iVar3 + 0x134) = local_14[0];
      iVar3 = iVar3 + 0x130;
      uVar4 = FUN_0000ff7c(iVar3,0x10);
      FUN_0000dba4(0,DAT_0000f820 /* "trace_gateway_addr" */,DAT_0000f824 /* "net.c" */,DAT_0000f84c,DAT_0000f848,uVar4);
      return iVar3;
    }
    FUN_0000dba4(0,DAT_0000f820 /* "trace_gateway_addr" */,DAT_0000f824 /* "net.c" */,DAT_0000f840,DAT_0000f83c /* "failed: %d" */,iVar2);
  }
  else {
    FUN_0000dcb8(0,DAT_0000f820 /* "trace_gateway_addr" */,DAT_0000f824 /* "net.c" */,DAT_0000f828);
  }
  return 0;
}


