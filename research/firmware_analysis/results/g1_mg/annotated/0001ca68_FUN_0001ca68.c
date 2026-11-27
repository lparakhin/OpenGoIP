/* 0001ca68 FUN_0001ca68 */

undefined4 * FUN_0001ca68(uint *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined4 local_14;
  
  puVar1 = DAT_0001cb1c;
  if ((*param_1 & 0xffff) == 2) {
    DAT_0001cb1c[3] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    uVar5 = param_1[1];
    pcVar2 = getenv(DAT_0001cb20 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = atoi(pcVar2);
    }
    pcVar2 = getenv(DAT_0001cb24 /* "GATE_TIMEOUT" */);
    if (pcVar2 == (char *)0x0) {
      lVar4 = 3000;
    }
    else {
      lVar4 = atol(pcVar2);
    }
    iVar3 = FUN_0001febc(uVar5,iVar3 + 1,lVar4,&local_14);
    if (iVar3 == 0) {
      puVar1[1] = local_14;
      *(undefined1 *)puVar1 = 2;
      *(undefined1 *)((int)puVar1 + 1) = 0;
      return DAT_0001cb1c;
    }
  }
  return (undefined4 *)0x0;
}


