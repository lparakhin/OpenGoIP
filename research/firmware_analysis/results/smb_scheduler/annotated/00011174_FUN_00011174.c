/* 00011174 FUN_00011174 */

void FUN_00011174(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  undefined4 extraout_r3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_2 + 0xc) & 0xffff;
  if (param_1 == 0) {
    return;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011408 /* "S%d_CTIME" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x58) = uVar3 * 0x3c;
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x5c) = uVar3 * 0x3c;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001140c /* "S%d_CCOUNT" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
    *(ulong *)(param_1 + 0x60) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011410 /* "S%d_NOANSWER_CON" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 100) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011414 /* "S%d_SHORT_CON" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x68) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011418 /* "S%d_NORING_CON" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x70) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001141c /* "S%d_NOCONNECT_CON" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x6c) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011420 /* "S%d_ACD" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x78) = uVar3;
    if ((0 < (int)uVar3) && (0 < *(int *)(param_1 + 0x60))) {
      *(ulong *)(param_1 + 0x5c) = uVar3 * *(int *)(param_1 + 0x60);
    }
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011424 /* "S%d_ASR" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2,0x2f), pcVar2 != (char *)0x0)) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    uVar4 = extraout_r3;
    if (100 < (int)uVar3) {
      uVar4 = 100;
    }
    *(ulong *)(param_1 + 0x7c) = uVar3;
    if (100 < (int)uVar3) {
      *(undefined4 *)(param_1 + 0x7c) = uVar4;
    }
    if (0 < *(int *)(param_1 + 0x7c)) {
      uVar4 = FUN_00024538(*(int *)(param_1 + 0x60) * 100);
      *(undefined4 *)(param_1 + 0x80) = uVar4;
    }
  }
  pcVar2 = (char *)FUN_0002370c(DAT_00011428 /* "S%d_BAL_FAIL_CON" */,uVar1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *(ulong *)(param_1 + 0x74) = uVar3;
  }
  pcVar2 = (char *)FUN_0002370c(DAT_0001142c /* "S%d_IMSI" */,uVar1);
  if (pcVar2 != (char *)0x0) {
    if (*pcVar2 != '\0') {
      pcVar2 = strdup(pcVar2);
      *(char **)(param_2 + 0x30) = pcVar2;
      return;
    }
    return;
  }
  return;
}


