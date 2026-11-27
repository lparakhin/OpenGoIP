/* 0000c3e4 FUN_0000c3e4 */

void FUN_0000c3e4(undefined4 param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  time_t tVar3;
  tm *ptVar4;
  int iVar5;
  int local_14;
  undefined4 uStack_10;
  
  pcVar1 = DAT_0000c494;
  local_14 = param_2;
  uStack_10 = param_3;
  thunk_FUN_00054f38(*DAT_0000c490);
  pbVar2 = DAT_0000c498;
  if (*pcVar1 == '\0') {
    tVar3 = time((time_t *)0x0);
    local_14 = tVar3 + *(int *)(pcVar1 + 4);
    ptVar4 = localtime(&local_14);
    if ((ptVar4->tm_hour != (uint)*pbVar2) || (ptVar4->tm_min != (uint)(byte)pcVar1[8]))
    goto LAB_0000c47c;
  }
  else {
    iVar5 = *(int *)(DAT_0000c498 + 4);
    *(int *)(DAT_0000c498 + 4) = iVar5 + -0x3c;
    if (0 < iVar5 + -0x3c) goto LAB_0000c47c;
  }
  iVar5 = FUN_00022e04();
  if (iVar5 != 0) {
    FUN_0000c348();
    return;
  }
  FUN_00055218(*DAT_0000c49c,0xffffffff);
LAB_0000c47c:
  FUN_00055218(*DAT_0000c490,0xffffffff);
  return;
}


