/* 0003250c FUN_0003250c */

uint FUN_0003250c(char *param_1,uint *param_2,uint *param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [12];
  undefined4 local_78;
  char *local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  char *local_64;
  char *local_60;
  char acStack_5c [32];
  char acStack_3c [24];
  
  if (*DAT_00032538 == 0) {
    pbVar4 = (byte *)FUN_0002eda8();
    pbVar7 = pbVar4 + 1 + *pbVar4;
    FUN_00030454(pbVar4 + 1,(uint)*pbVar4,&local_64);
    bVar1 = *pbVar7;
    *param_3 = (uint)pbVar7[1];
    iVar6 = ((uint)pbVar7[2] + (pbVar7[2] & 1) >> 1) + 1;
    pbVar4 = pbVar7 + 3 + iVar6;
    FUN_00030454(pbVar7 + 3,iVar6,param_4);
    FUN_000305b0(pbVar4,auStack_a4);
    FUN_000305b0(pbVar4 + 7,auStack_84);
    *param_2 = (uint)pbVar4[0xe];
    if (*DAT_00031cc4 != 0) {
      if (*param_3 == 0) {
        FUN_0003e1e4(0,DAT_00031cd0 /* "gsm_cds_decode" */,DAT_00031cc8 /* "pdu.c" */,DAT_00031ccc,DAT_00031cd4 /* "sms_no=0, try to get sms_no" */);
        uVar5 = FUN_0002ec2c(*(int *)(*(int *)(param_5 + 0x10c) + 0x2a4) + 1,param_4);
        uVar3 = DAT_00031cd8 /* "get sms_no=%d" */;
        *param_3 = uVar5;
        FUN_0003e1e4(0,DAT_00031cd0 /* "gsm_cds_decode" */,DAT_00031cc8 /* "pdu.c" */,DAT_00031cdc,uVar3,uVar5);
      }
      else {
        FUN_0002ec2c(*(int *)(*(int *)(param_5 + 0x10c) + 0x2a4) + 1,param_4,DAT_00031cc8 /* "pdu.c" */);
      }
    }
    FUN_0003e1e4(0,DAT_00031cd0 /* "gsm_cds_decode" */,DAT_00031cc8 /* "pdu.c" */,DAT_00031ce4,DAT_00031ce0 /* "smsc_num:%s, dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s" */,&local_64,param_4,*param_3,
                 bVar1,*param_2,auStack_a4,auStack_84);
    return *param_2;
  }
  memset(acStack_3c,0,0x1e);
  memset(acStack_5c,0,0x1e);
  do {
    cVar2 = *param_1;
    pcVar9 = param_1 + 1;
    param_1 = param_1 + 1;
  } while (cVar2 != ':');
  do {
    pcVar8 = pcVar9 + 1;
    cVar2 = *pcVar9;
    pcVar9 = pcVar8;
  } while (cVar2 != ',');
  uVar5 = atoi(pcVar8);
  *param_3 = uVar5;
  do {
    pcVar9 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar2 != '\"');
  cVar2 = *pcVar9;
  while (cVar2 != '\"') {
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar8;
  }
  *pcVar8 = '\0';
  do {
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != ',');
  local_6c = atoi(pcVar10);
  local_6c = local_6c & 0xff;
  do {
    pcVar8 = pcVar10 + 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar8;
  } while (cVar2 != '\"');
  cVar2 = *pcVar8;
  pcVar10 = acStack_5c;
  while (cVar2 != '\"') {
    *pcVar10 = cVar2;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
    cVar2 = *pcVar8;
  }
  pcVar8 = pcVar8 + 1;
  do {
    pcVar10 = pcVar8 + 1;
    cVar2 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar2 != '\"');
  cVar2 = *pcVar10;
  pcVar8 = acStack_3c;
  while (cVar2 != '\"') {
    *pcVar8 = cVar2;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar10;
  }
  do {
    cVar2 = *pcVar10;
    pcVar8 = pcVar10 + 1;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != ',');
  do {
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar2 != ' ');
  *param_2 = 0;
  local_68 = 0;
  local_70 = *param_3;
  local_78 = DAT_00031e54 /* "dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s" */;
  local_74 = pcVar9;
  local_64 = acStack_5c;
  local_60 = acStack_3c;
  FUN_0003e1e4(0,DAT_00031e58 /* "cdma_cds_decode" */,DAT_00031e5c /* "pdu.c" */,0x670);
  return *param_2;
}


