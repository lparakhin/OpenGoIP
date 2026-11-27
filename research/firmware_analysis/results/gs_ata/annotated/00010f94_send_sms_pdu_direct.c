/* 00010f94 send_sms_pdu_direct */

undefined4
send_sms_pdu_direct(int param_1,char *param_2,char *param_3,size_t param_4,int param_5,int param_6)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char *__dest;
  undefined4 uVar9;
  bool bVar10;
  size_t local_6a8;
  char acStack_6a4 [32];
  char acStack_684 [32];
  char acStack_664 [1600];
  
  local_6a8 = param_4;
  memset(acStack_684,0,0x20);
  memset(acStack_6a4,0,0x20);
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  sVar2 = strlen(param_2);
  if (sVar2 == 0) {
    return 0xffffffff;
  }
  if (param_3 == (char *)0x0) {
    return 0xffffffff;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0)) {
    return 0xffffffff;
  }
  pcVar8 = (char *)(param_1 + 0x8a0);
  memset(pcVar8,0,0x1f);
  strncpy(pcVar8,param_2,0x1f);
  iVar6 = sms_num_plan(param_1,pcVar8);
  if (iVar6 < 0) {
    return 0xffffffff;
  }
  if (0x63f < (int)local_6a8) {
    local_6a8 = 0x640;
  }
  __dest = (char *)(param_1 + 600);
  bVar10 = param_6 != 0;
  iVar6 = param_6;
  if (bVar10) {
    iVar6 = local_6a8 - 0xa0;
  }
  if ((bVar10 && local_6a8 != 0xa0) && iVar6 < 0 == (bVar10 && SBORROW4(local_6a8,0xa0))) {
    local_6a8 = 0xa0;
  }
  *(undefined4 *)(param_1 + 0x898) = 0x640;
  *(undefined4 *)(param_1 + 0x8c0) = 0;
  *(undefined4 *)(param_1 + 0x8c4) = 0;
  memset(__dest,0,0x640);
  memset(acStack_664,0,0x640);
  if (param_6 == 0) {
    __debug_log(4,DAT_000113fc /* send_sms_pdu_direct */,DAT_00011400 /* atcmd.c */,DAT_00011404,DAT_000113f8 /* send sms:%s, %s */,pcVar8,param_3);
  }
  sVar2 = local_6a8;
  if (param_5 == 8) {
    if (0x8c < (int)local_6a8) {
      iVar6 = __divsi3(local_6a8,0x86);
      iVar3 = __modsi3(sVar2,0x86);
      if (iVar3 != 0) {
        iVar6 = iVar6 + 1;
      }
      *(int *)(param_1 + 0x8c0) = iVar6;
    }
    memcpy(__dest,param_3,sVar2);
    iVar6 = 8;
    goto LAB_00011200;
  }
  if (param_6 == 0) {
    local_6a8 = strlen(param_3);
    iVar6 = asciitobit7(param_3,&local_6a8,__dest,param_1 + 0x898,0);
    if (iVar6 == 8) {
      sVar2 = *(size_t *)(param_1 + 0x898);
      local_6a8 = sVar2;
      if (0x8c < (int)sVar2) {
        iVar3 = __divsi3(sVar2,0x86);
        uVar9 = 0x86;
LAB_000111e8:
        iVar4 = __modsi3(sVar2,uVar9);
        if (iVar4 != 0) {
          iVar3 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x8c0) = iVar3;
      }
    }
    else {
      if (*DAT_00011408 != 0) {
        sVar2 = strlen(param_3);
        strncpy(__dest,param_3,sVar2);
      }
      sVar2 = local_6a8;
      if (0xa0 < (int)local_6a8) {
        iVar3 = __divsi3(local_6a8,0x99);
        uVar9 = 0x99;
        goto LAB_000111e8;
      }
    }
LAB_00011200:
    if (iVar6 == 8) goto LAB_00011234;
  }
  else {
    iVar6 = 1;
    memcpy(__dest,param_3,local_6a8);
  }
  if (*(int *)(param_1 + 0x8c0) != 0) {
    memset(acStack_664,0,0x640);
    memcpy(__dest,param_3,local_6a8);
  }
LAB_00011234:
  *(size_t *)(param_1 + 0x898) = local_6a8;
  *(int *)(param_1 + 0x89c) = iVar6;
  if (*(int *)(param_1 + 0x8c0) == 0) {
    if (param_6 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 2;
    }
    pdu_encode(param_1 + 600,local_6a8,pcVar8,iVar6,uVar9,param_1);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x8c4) + 1;
    *(int *)(param_1 + 0x8c4) = iVar3;
    pdu_udh_encode(param_1 + 600,local_6a8,pcVar8,iVar6,*(int *)(param_1 + 0x8c0),iVar3,0,param_1);
  }
  piVar1 = DAT_0001140c;
  if (*DAT_0001140c < 1) {
    return 0xffffffff;
  }
  save_sms(*(undefined4 *)(param_1 + 0x10c),param_1 + 0x8a0,param_3,1);
  bVar10 = (byte *)*DAT_00011408 == (byte *)0x0;
  pbVar7 = (byte *)*DAT_00011408;
  if (bVar10) {
    pbVar7 = DAT_00011410;
  }
  iVar6 = *piVar1;
  uVar5 = extraout_r2;
  if (bVar10) {
    uVar5 = (uint)*pbVar7;
  }
  if (bVar10) {
    iVar6 = (iVar6 - uVar5) + -1;
  }
  sprintf(acStack_684,DAT_00011414 /* AT+CMGS=%d */,iVar6);
  *(int *)(param_1 + 0x188) = *piVar1 + -1;
  gsm_push_command2(param_1,acStack_684,500,0,0xd);
  iVar6 = 0;
  local_6a8 = 0;
  if (0 < *piVar1) {
    do {
      sprintf(acStack_664 + local_6a8,DAT_00011418 /* %02X */,(uint)DAT_00011410[iVar6]);
      iVar6 = iVar6 + 1;
      local_6a8 = local_6a8 + 2;
    } while (iVar6 < *piVar1);
  }
  *(undefined4 *)(param_1 + 0x180) = 3;
  pcVar8 = DAT_0001141c /* +CMGS */;
  if (*(int *)(param_1 + 0x8c0) != 0) {
    sprintf(acStack_6a4,DAT_00011420 /* +CMGS1/%d */,*(int *)(param_1 + 0x8c0),3);
    pcVar8 = acStack_6a4;
  }
  gsm_push_command5(param_1,acStack_664,0xffffffff,pcVar8,0x1a,acStack_684);
  do {
    iVar6 = send_sms_udh_pdu(param_1);
  } while (0 < iVar6);
  return 0;
}


