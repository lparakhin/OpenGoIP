/* 00044350 do_pdu_send */

undefined4 do_pdu_send(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_680 [32];
  char acStack_660 [1600];
  
  iVar4 = *(int *)(*param_1 + 0x5ac);
  memset(acStack_680,0,0x20);
  iVar2 = *DAT_000444b0;
  param_1[0x17] = param_2;
  param_1[0x18] = param_3;
  if (iVar2 != 0) {
    __debug_log(4,DAT_000444b8 /* do_pdu_send */,DAT_000444bc /* smsudps.c */,DAT_000444c0,DAT_000444b4 /* %d, %d */,param_2,param_3);
  }
  memset(acStack_660,0,0x640);
  piVar1 = DAT_000444c8;
  if (*DAT_000444c4 == 0) {
    iVar2 = (*DAT_000444c8 - (uint)*DAT_000444cc) + -1;
  }
  else {
    iVar2 = *DAT_000444c8;
  }
  sprintf(acStack_680,DAT_000444d0 /* AT+CMGS=%d */,iVar2);
  *(int *)(iVar4 + 0x188) = *piVar1 + -1;
  iVar2 = 0;
  iVar3 = 0;
  gsm_push_command2(iVar4,acStack_680,500,0,0xd);
  if (0 < *piVar1) {
    do {
      sprintf(acStack_660 + iVar3,DAT_000444d4 /* %02X */,(uint)DAT_000444cc[iVar2]);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 2;
    } while (iVar2 < *piVar1);
  }
  *(undefined4 *)(iVar4 + 0x180) = 3;
  gsm_push_command5(iVar4,acStack_660,0xffffffff,DAT_000444d8 /* +CMGS */,0x1a,acStack_680);
  start_timer(param_1[0xf],1);
  return 0;
}


