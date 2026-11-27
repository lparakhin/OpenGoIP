/* 0003c324 gsm_cds_decode */

uint gsm_cds_decode(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStack_a4 [32];
  undefined1 auStack_84 [32];
  undefined1 auStack_64 [64];
  
  pbVar3 = (byte *)pdu_strtoul();
  pbVar5 = pbVar3 + 1 + *pbVar3;
  FUN_0003b1cc(pbVar3 + 1,(uint)*pbVar3,auStack_64);
  bVar1 = *pbVar5;
  *param_3 = (uint)pbVar5[1];
  iVar4 = ((uint)pbVar5[2] + (pbVar5[2] & 1) >> 1) + 1;
  pbVar3 = pbVar5 + 3 + iVar4;
  FUN_0003b1cc(pbVar5 + 3,iVar4,param_4);
  FUN_0003b328(pbVar3,auStack_a4);
  FUN_0003b328(pbVar3 + 7,auStack_84);
  bVar2 = pbVar3[0xe];
  *param_2 = (uint)bVar2;
  __debug_log(4,DAT_0003c404 /* gsm_cds_decode */,DAT_0003c408 /* pdu.c */,DAT_0003c40c,DAT_0003c400 /* smsc_num:%s, dec_num:%s, sms_no:%d, pdu_code:%d, state:%d, t1:%s, t2:%s */,auStack_64,param_4,*param_3,
              bVar1,(uint)bVar2,auStack_a4,auStack_84);
  return *param_2;
}


