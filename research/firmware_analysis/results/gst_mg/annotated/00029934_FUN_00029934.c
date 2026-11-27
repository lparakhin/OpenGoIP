/* 00029934 FUN_00029934 */

int FUN_00029934(short *param_1)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_14;
  
  iVar4 = FUN_00029614();
  iVar1 = DAT_00029920;
  if (iVar4 != 0) {
    return iVar4;
  }
  if (*param_1 == 2) {
    *(undefined4 *)(DAT_00029920 + 0x130) = 0;
    *(undefined4 *)(iVar1 + 0x134) = 0;
    *(undefined4 *)(iVar1 + 0x138) = 0;
    *(undefined4 *)(iVar1 + 0x13c) = 0;
    uVar5 = *(undefined4 *)(param_1 + 2);
    pcVar2 = getenv(DAT_00029924 /* "GATE_METRIC" */);
    if (pcVar2 == (char *)0x0) {
      iVar4 = 1;
    }
    else {
      iVar4 = atoi(pcVar2);
      iVar4 = iVar4 + 1;
    }
    pcVar2 = getenv(DAT_00029928 /* "GATE_TIMEOUT" */);
    lVar3 = DAT_0002992c;
    if (pcVar2 != (char *)0x0) {
      lVar3 = atol(pcVar2);
    }
    iVar4 = FUN_0002d58c(uVar5,iVar4,lVar3,&uStack_14);
    if (iVar4 == 0) {
      *(undefined2 *)(iVar1 + 0x130) = 2;
      iVar4 = DAT_00029930;
      *(undefined4 *)(iVar1 + 0x134) = uStack_14;
      return iVar4;
    }
  }
  return 0;
}


