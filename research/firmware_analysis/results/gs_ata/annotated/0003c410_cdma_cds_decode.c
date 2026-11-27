/* 0003c410 cdma_cds_decode */

undefined4 cdma_cds_decode(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char acStack_60 [32];
  char acStack_40 [32];
  
  memset(acStack_40,0,0x1e);
  memset(acStack_60,0,0x1e);
  do {
    cVar1 = *param_1;
    pcVar6 = param_1 + 1;
    param_1 = param_1 + 1;
  } while (cVar1 != ':');
  do {
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar5;
  } while (cVar1 != ',');
  iVar3 = atoi(pcVar5);
  uVar2 = DAT_0003c5a0 /* sms_no=%d */;
  *param_3 = iVar3;
  __debug_log(4,DAT_0003c5a4 /* cdma_cds_decode */,DAT_0003c5a8 /* pdu.c */,DAT_0003c5ac,uVar2,param_3);
  do {
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\"');
  cVar1 = *pcVar6;
  while (cVar1 != '\"') {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  }
  *pcVar5 = '\0';
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != ',');
  uVar4 = atoi(pcVar7);
  do {
    pcVar5 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar5;
  } while (cVar1 != '\"');
  cVar1 = *pcVar5;
  pcVar7 = acStack_60;
  while (cVar1 != '\"') {
    *pcVar7 = cVar1;
    pcVar5 = pcVar5 + 1;
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar5;
  }
  pcVar5 = pcVar5 + 1;
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\"');
  cVar1 = *pcVar7;
  pcVar5 = acStack_40;
  while (cVar1 != '\"') {
    *pcVar5 = cVar1;
    pcVar7 = pcVar7 + 1;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar7;
  }
  do {
    cVar1 = *pcVar7;
    pcVar5 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != ',');
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != ' ');
  atoi(pcVar7);
  *param_2 = 0;
  __debug_log(4,DAT_0003c5a4 /* cdma_cds_decode */,DAT_0003c5a8 /* pdu.c */,DAT_0003c5b4,DAT_0003c5b0 /* dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s */,pcVar6,*param_3,uVar4 & 0xff,0,
              acStack_60,acStack_40);
  return *param_2;
}


