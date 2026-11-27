/* 000445bc FUN_000445bc */

uint FUN_000445bc(char *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_a0 [40];
  undefined4 local_78;
  char *local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  char *local_64;
  char *local_60 [2];
  char acStack_58 [24];
  undefined1 auStack_40 [8];
  char acStack_38 [28];
  
  if (*DAT_000445e8 != 0) {
    memset(acStack_38,0,0x1e);
    memset(acStack_58,0,0x1e);
    do {
      cVar2 = *param_1;
      pcVar8 = param_1 + 1;
      param_1 = param_1 + 1;
    } while (cVar2 != ':');
    do {
      pcVar6 = pcVar8 + 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar6;
    } while (cVar2 != ',');
    uVar5 = atoi(pcVar6);
    *param_3 = uVar5;
    do {
      pcVar7 = pcVar6 + 1;
      cVar2 = *pcVar6;
      pcVar8 = pcVar7;
      pcVar6 = pcVar7;
    } while (cVar2 != '\"');
    do {
      pcVar6 = pcVar8;
      pcVar8 = pcVar6 + 1;
    } while (*pcVar6 != '\"');
    *pcVar6 = '\0';
    do {
      pcVar8 = pcVar6 + 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar2 != ',');
    local_6c = atoi(pcVar8);
    local_78 = DAT_00043f30 /* "dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s" */;
    local_6c = local_6c & 0xff;
    do {
      pcVar6 = pcVar8 + 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar6;
    } while (cVar2 != '\"');
    pcVar8 = acStack_58;
    while( true ) {
      if (*pcVar6 == '\"') break;
      *pcVar8 = *pcVar6;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    }
    pcVar8 = pcVar6 + 1;
    do {
      pcVar6 = pcVar8 + 1;
      cVar2 = *pcVar8;
      pcVar8 = pcVar6;
    } while (cVar2 != '\"');
    pcVar8 = acStack_38;
    while( true ) {
      if (*pcVar6 == '\"') break;
      *pcVar8 = *pcVar6;
      pcVar8 = pcVar8 + 1;
      pcVar6 = pcVar6 + 1;
    }
    do {
      cVar2 = *pcVar6;
      pcVar8 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != ',');
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != ' ');
    *param_2 = 0;
    local_70 = *param_3;
    local_64 = acStack_58;
    local_60[0] = acStack_38;
    local_68 = 0;
    local_74 = pcVar7;
    FUN_000520dc(0,DAT_00043f34 /* "cdma_cds_decode" */,DAT_00043f38 /* "pdu.c" */,DAT_00043f3c);
    return *param_2;
  }
  pbVar4 = (byte *)FUN_0004136c();
  pbVar9 = pbVar4 + 1;
  uVar11 = (uint)*pbVar4;
  FUN_00042670(pbVar9,uVar11,auStack_a0);
  bVar1 = pbVar9[uVar11];
  *param_3 = (uint)pbVar9[uVar11 + 1];
  uVar5 = (uint)pbVar9[uVar11 + 2];
  if ((pbVar9[uVar11 + 2] & 1) != 0) {
    uVar5 = uVar5 + 1;
  }
  iVar10 = (uVar5 >> 1) + 1;
  pbVar4 = pbVar9 + uVar11 + 3 + iVar10;
  FUN_00042670(pbVar9 + uVar11 + 3,iVar10,param_4);
  FUN_00040e24(pbVar4,local_60);
  FUN_00040e24(pbVar4 + 7,auStack_40);
  *param_2 = (uint)pbVar4[0xe];
  if (*DAT_00043db0 != 0) {
    if (*param_3 == 0) {
      FUN_000520dc(0,DAT_00043dbc /* "gsm_cds_decode" */,DAT_00043db8 /* "pdu.c" */,DAT_00043dc0,DAT_00043db4 /* "sms_no=0, try to get sms_no" */);
      uVar5 = FUN_00041208(*(int *)(*(int *)(param_5 + 0x10c) + 0x2ac) + 1,param_4);
      uVar3 = DAT_00043dc4 /* "get sms_no=%d" */;
      *param_3 = uVar5;
      FUN_000520dc(0,DAT_00043dbc /* "gsm_cds_decode" */,DAT_00043db8 /* "pdu.c" */,DAT_00043dc8,uVar3,uVar5);
    }
    else {
      FUN_00041208(*(int *)(*(int *)(param_5 + 0x10c) + 0x2ac) + 1,param_4);
    }
  }
  FUN_000520dc(0,DAT_00043dbc /* "gsm_cds_decode" */,DAT_00043db8 /* "pdu.c" */,DAT_00043dd0,DAT_00043dcc /* "smsc_num:%s, dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s" */,auStack_a0,param_4,*param_3,
               bVar1,*param_2,local_60,auStack_40);
  return *param_2;
}


