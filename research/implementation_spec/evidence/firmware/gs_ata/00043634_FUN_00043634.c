/* 00043634 FUN_00043634 */

void FUN_00043634(undefined4 *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[3];
  param_1[3] = iVar4 + -1;
  piVar2 = DAT_0004375c;
  piVar5 = (int *)param_1[8];
  if (iVar4 < 0) {
    if (param_1[4] == 1) {
      add_sms_index(*(undefined4 *)(*piVar5 + 0x5ac),piVar5);
    }
    else if (param_1[5] != 0) {
      del_sms_from_index(*(undefined4 *)(*piVar5 + 0x5ac),piVar5);
    }
    piVar5[0x116] = 0;
    FUN_0004351c(piVar5,*param_1);
    return;
  }
  if (*DAT_0004375c != 0) {
    __debug_log(4,DAT_00043764 /* recv_send */,DAT_00043768 /* smsudps.c */,DAT_0004376c,DAT_00043760 /* line%d sendto : %s */,*(int *)(*piVar5 + 0x2ac) + 1,
                param_1[1]);
  }
  sVar1 = sendto(piVar5[1],(void *)param_1[1],param_1[2],0x40,(sockaddr *)(piVar5 + 8),0x10);
  if ((sVar1 < 0) && (*piVar2 != 0)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __debug_log(4,DAT_00043764 /* recv_send */,DAT_00043768 /* smsudps.c */,DAT_00043774,DAT_00043770 /* sendto:%s */,pcVar3);
  }
  return;
}


