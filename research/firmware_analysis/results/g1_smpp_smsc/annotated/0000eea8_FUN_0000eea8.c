/* 0000eea8 FUN_0000eea8 */

undefined1 * FUN_0000eea8(uint *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 local_14;
  
  puVar1 = DAT_0000ef54;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0000ef54,0,0x10);
    uVar5 = param_1[1];
    pcVar2 = getenv(DAT_0000ef58 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0000ef5c /* "GATE_TIMEOUT" */);
    lVar4 = DAT_0000ef60;
    if (pcVar2 != (char *)0x0) {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_0001044c(uVar5,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      *(undefined4 *)(puVar1 + 4) = local_14;
      *puVar1 = 2;
      puVar1[1] = 0;
      return DAT_0000ef54;
    }
  }
  return (undefined1 *)0x0;
}


