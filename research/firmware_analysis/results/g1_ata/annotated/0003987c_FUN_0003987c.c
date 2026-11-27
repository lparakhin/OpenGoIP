/* 0003987c FUN_0003987c */

void FUN_0003987c(undefined4 *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[3];
  param_1[3] = iVar4 + -1;
  piVar2 = DAT_000399a4;
  piVar5 = (int *)param_1[8];
  if (iVar4 < 0) {
    if (param_1[4] == 1) {
      FUN_00035ab0(*(undefined4 *)(*piVar5 + 0x5c4),piVar5);
    }
    else if (param_1[5] != 0) {
      FUN_00035cc4(*(undefined4 *)(*piVar5 + 0x5c4),piVar5);
    }
    piVar5[0x116] = 0;
    FUN_00039764(piVar5,*param_1);
    return;
  }
  if (*DAT_000399a4 != 0) {
    FUN_0003e1e4(0,DAT_000399ac /* "recv_send" */,DAT_000399b0 /* "smsudps.c" */,DAT_000399b4,DAT_000399a8 /* "line%d sendto : %s" */,*(int *)(*piVar5 + 0x2a4) + 1
                 ,param_1[1]);
  }
  sVar1 = sendto(piVar5[1],(void *)param_1[1],param_1[2],0x40,(sockaddr *)(piVar5 + 8),0x10);
  if ((sVar1 < 0) && (*piVar2 != 0)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003e1e4(0,DAT_000399ac /* "recv_send" */,DAT_000399b0 /* "smsudps.c" */,DAT_000399bc,DAT_000399b8 /* "sendto:%s" */,pcVar3);
  }
  return;
}


