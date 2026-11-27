/* 0000aa70 FUN_0000aa70 */

undefined4
FUN_0000aa70(int param_1,char *param_2,char *param_3,size_t param_4,int param_5,int param_6)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *__dest;
  size_t sVar6;
  void *__s;
  undefined4 uVar7;
  bool bVar8;
  size_t local_688;
  char acStack_684 [32];
  char acStack_664 [1600];
  
  local_688 = param_4;
  memset(acStack_684,0,0x20);
  if ((*DAT_0000ae50 != 0) && (*DAT_0000ae54 != 0)) {
    FUN_0003e40c(0,DAT_0000ae58 /* "send_sms_pdu_direct" */,DAT_0000ae5c /* "atcmd.c" */,DAT_0000ae60);
    return 0xffffffff;
  }
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (param_3 == (char *)0x0 || *param_2 == '\0') {
    return 0xffffffff;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a0);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0)) {
    return 0xffffffff;
  }
  iVar5 = FUN_00035990(param_1,param_2);
  if (iVar5 < 0) {
    return 0xffffffff;
  }
  if (0x63f < (int)local_688) {
    local_688 = 0x640;
  }
  __s = (void *)(param_1 + 0x290);
  bVar8 = param_6 != 0;
  iVar5 = param_6;
  if (bVar8) {
    iVar5 = local_688 - 0x8c;
  }
  if ((bVar8 && local_688 != 0x8c) && iVar5 < 0 == (bVar8 && SBORROW4(local_688,0x8c))) {
    local_688 = 0x8c;
  }
  *(undefined4 *)(param_1 + 0x8d0) = 0x640;
  *(undefined4 *)(param_1 + 0x8fc) = 0;
  *(undefined4 *)(param_1 + 0x900) = 0;
  memset(__s,0,0x640);
  memset(acStack_664,0,0x640);
  if (param_6 == 0) {
    FUN_0003e1e4(0,DAT_0000ae58 /* "send_sms_pdu_direct" */,DAT_0000ae5c /* "atcmd.c" */,DAT_0000ae68,DAT_0000ae64 /* "send sms:%s" */,param_3);
  }
  sVar6 = local_688;
  if (param_5 == 8) {
    if (0x8c < (int)local_688) {
      iVar5 = FUN_0004456c(local_688,0x86);
      iVar3 = FUN_000446dc(sVar6,0x86);
      if (iVar3 != 0) {
        iVar5 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x8fc) = iVar5;
    }
    iVar5 = 8;
  }
  else {
    if (param_6 == 0) {
      if (local_688 == 0) {
        local_688 = strlen(param_3);
      }
      iVar5 = FUN_0002f294(param_3,&local_688,__s,param_1 + 0x8d0,0,param_1);
      sVar6 = *(size_t *)(param_1 + 0x8d0);
      local_688 = sVar6;
      if (iVar5 == 8) {
        if ((int)sVar6 < 0x8d) goto LAB_0000acb0;
        iVar3 = FUN_0004456c(sVar6,0x86);
        uVar7 = 0x86;
      }
      else {
        if ((int)sVar6 < 0xa1) goto LAB_0000acb0;
        iVar3 = FUN_0004456c(sVar6,0x99);
        uVar7 = 0x99;
      }
      iVar4 = FUN_000446dc(sVar6,uVar7);
      if (iVar4 != 0) {
        iVar3 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x8fc) = iVar3;
      goto LAB_0000acb0;
    }
    iVar5 = 1;
  }
  memcpy(__s,param_3,sVar6);
LAB_0000acb0:
  __dest = (char *)(param_1 + 0x8dc);
  *(int *)(param_1 + 0x8d4) = iVar5;
  memset(__dest,0,0x1f);
  strncpy(__dest,param_2,0x1f);
  if (*(int *)(param_1 + 0x8fc) == 0) {
    if (param_6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = 2;
    }
    FUN_000324c8(__s,local_688,param_2,iVar5,uVar7,param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x900) + 1;
    *(int *)(param_1 + 0x900) = iVar3;
    FUN_0003259c(__s,local_688,param_2,iVar5,*(int *)(param_1 + 0x8fc),iVar3,0,param_1);
  }
  pbVar2 = DAT_0000ae70;
  piVar1 = DAT_0000ae6c;
  if (*DAT_0000ae6c < 1) {
    return 0xffffffff;
  }
  FUN_00014730(*(undefined4 *)(param_1 + 0x10c),__dest,param_3,1);
  sprintf(acStack_684,DAT_0000ae74 /* "AT+CMGS=%d" */,(*piVar1 - (uint)*pbVar2) + -1);
  *(int *)(param_1 + 0x1a0) = *piVar1 + -1;
  FUN_00009db4(param_1,acStack_684,500,0,0xd);
  iVar5 = 0;
  local_688 = 0;
  if (0 < *piVar1) {
    do {
      sprintf(acStack_664 + local_688,DAT_0000ae78 /* "%02X" */,(uint)pbVar2[iVar5]);
      iVar5 = iVar5 + 1;
      local_688 = local_688 + 2;
    } while (iVar5 < *piVar1);
  }
  *(undefined4 *)(param_1 + 0x198) = 3;
  FUN_00009ebc(param_1,acStack_664,0xffffffff,DAT_0000ae7c /* "+CMGS" */,0x1a,acStack_684);
  do {
    iVar5 = FUN_0000a8dc(param_1);
  } while (0 < iVar5);
  return 0;
}


