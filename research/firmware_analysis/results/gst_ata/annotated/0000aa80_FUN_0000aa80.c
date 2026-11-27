/* 0000aa80 FUN_0000aa80 */

undefined4
FUN_0000aa80(int param_1,char *param_2,char *param_3,size_t param_4,int param_5,int param_6)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar4;
  int extraout_r1_01;
  int iVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  void *__s;
  bool bVar9;
  bool bVar10;
  size_t local_6ac;
  char acStack_6a8 [1600];
  char acStack_68 [32];
  char acStack_48 [36];
  
  local_6ac = param_4;
  memset(acStack_48,0,0x20);
  memset(acStack_68,0,0x20);
  if (((*(int *)(param_1 + 0x9ac) != 0) || (*DAT_0000af70 != 0)) && (*DAT_0000af74 != 0)) {
    FUN_00052308(0,DAT_0000af78 /* "send_sms_pdu_direct" */,DAT_0000af7c /* "atcmd.c" */,DAT_0000af80);
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 == '\0' || param_3 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0)) {
    return 0xffffffff;
  }
  pcVar7 = (char *)(param_1 + 0x8ec);
  memset(pcVar7,0,0x1f);
  strncpy(pcVar7,param_2,0x1f);
  iVar5 = FUN_00047d8c(param_1,pcVar7);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (0x63f < (int)local_6ac) {
    local_6ac = 0x640;
  }
  iVar5 = param_6;
  if (param_6 != 0) {
    iVar5 = 1;
  }
  bVar10 = param_6 != 0;
  iVar8 = param_6;
  if (bVar10) {
    iVar8 = local_6ac - 0xa0;
  }
  bVar9 = bVar10 && SBORROW4(local_6ac,0xa0);
  __s = (void *)(param_1 + 0x2a4);
  sVar6 = local_6ac;
  if ((bVar10 && local_6ac != 0xa0) && iVar8 < 0 == bVar9) {
    sVar6 = 0xa0;
  }
  *(undefined4 *)(param_1 + 0x8e4) = 0x640;
  *(undefined4 *)(param_1 + 0x90c) = 0;
  *(undefined4 *)(param_1 + 0x910) = 0;
  if ((bVar10 && local_6ac != 0xa0) && iVar8 < 0 == bVar9) {
    local_6ac = sVar6;
  }
  memset(__s,0,0x640);
  memset(acStack_6a8,0,0x640);
  if (param_6 == 0) {
    FUN_000520dc(0,DAT_0000af78 /* "send_sms_pdu_direct" */,DAT_0000af7c /* "atcmd.c" */,0x1e8,DAT_0000af84 /* "send sms:%s, %s" */,pcVar7,param_3);
  }
  FUN_00019cec(*(undefined4 *)(param_1 + 0x10c),pcVar7,param_3,1);
  sVar6 = local_6ac;
  if (param_5 == 8) {
    if (0x8c < (int)local_6ac) {
      FUN_00058768(local_6ac,0x86);
      iVar8 = extraout_r1;
      if (extraout_r1 != 0) {
        iVar8 = 1;
      }
      iVar3 = FUN_00058548(sVar6,0x86);
      *(int *)(param_1 + 0x90c) = iVar8 + iVar3;
    }
    memcpy(__s,param_3,sVar6);
  }
  else if (iVar5 == 0) {
    if (local_6ac == 0) {
      local_6ac = strlen(param_3);
    }
    if (*DAT_0000af88 != 0) {
      param_5 = FUN_000417e8(param_3,&local_6ac);
    }
    if ((*DAT_0000af88 == 0 || param_5 == 8) &&
       (param_5 = FUN_0004181c(param_3,&local_6ac,param_1 + 0x2a4,param_1 + 0x8e4,0,param_1),
       param_5 == 8)) {
      sVar6 = *(size_t *)(param_1 + 0x8e4);
      local_6ac = sVar6;
      if ((int)sVar6 < 0x8d) goto LAB_0000ada8;
      FUN_00058768(sVar6,0x86);
      iVar8 = extraout_r1_00;
      if (extraout_r1_00 != 0) {
        iVar8 = 1;
      }
      uVar4 = 0x86;
    }
    else {
      if (*DAT_0000af88 == 0) {
        local_6ac = *(size_t *)(param_1 + 0x8e4);
      }
      else {
        sVar6 = strlen(param_3);
        strncpy((char *)(param_1 + 0x2a4),param_3,sVar6);
      }
      sVar6 = local_6ac;
      if ((int)local_6ac < 0xa1) goto LAB_0000ada8;
      FUN_00058768(local_6ac,0x99);
      iVar8 = extraout_r1_01;
      if (extraout_r1_01 != 0) {
        iVar8 = 1;
      }
      uVar4 = 0x99;
    }
    iVar3 = FUN_00058548(sVar6,uVar4);
    *(int *)(param_1 + 0x90c) = iVar8 + iVar3;
  }
  else {
    memcpy(__s,param_3,local_6ac);
    param_5 = 1;
  }
LAB_0000ada8:
  *(int *)(param_1 + 0x8e8) = param_5;
  if (*(int *)(param_1 + 0x90c) == 0) {
    FUN_00044584(param_1 + 0x2a4,local_6ac,pcVar7,param_5,iVar5 << 1,param_1);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x910) + 1;
    *(int *)(param_1 + 0x910) = iVar5;
    FUN_0004464c(param_1 + 0x2a4,local_6ac,pcVar7,param_5,*(int *)(param_1 + 0x90c),iVar5,0,param_1)
    ;
  }
  piVar1 = DAT_0000af8c;
  iVar5 = *DAT_0000af8c;
  if (iVar5 < 1) {
    return 0xffffffff;
  }
  if (*DAT_0000af88 == 0) {
    iVar5 = (iVar5 + -1) - (uint)*DAT_0000af90;
  }
  sprintf(acStack_48,DAT_0000af94 /* "AT+CMGS=%d" */,iVar5);
  *(int *)(param_1 + 0x1a8) = *piVar1 + -1;
  FUN_00009da8(param_1,acStack_48,500,0,0xd,0xffffffff);
  pbVar2 = DAT_0000af90;
  local_6ac = 0;
  for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
    sprintf(acStack_6a8 + local_6ac,DAT_0000af98 /* "%02X" */,(uint)pbVar2[iVar5]);
    local_6ac = local_6ac + 2;
  }
  *(undefined4 *)(param_1 + 0x1a0) = 3;
  pcVar7 = DAT_0000afa0 /* "+CMGS" */;
  if (*(int *)(param_1 + 0x90c) != 0) {
    sprintf(acStack_68,DAT_0000af9c /* "+CMGS1/%d" */);
    pcVar7 = acStack_68;
  }
  FUN_00009f28(param_1,acStack_6a8,0xffffffff,pcVar7,0x1a,acStack_48);
  do {
    iVar5 = FUN_0000a88c(param_1);
  } while (0 < iVar5);
  return 0;
}


