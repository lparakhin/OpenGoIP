/* 00048a50 FUN_00048a50 */

void FUN_00048a50(undefined4 *param_1)

{
  ssize_t sVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[3];
  piVar4 = (int *)param_1[8];
  param_1[3] = iVar3 + -1;
  if (-1 < iVar3) {
    if (*DAT_00048b84 != 0) {
      FUN_000520dc(0,DAT_00048b8c /* "recv_send" */,DAT_00048b90 /* "smsudps.c" */,DAT_00048b94,DAT_00048b88 /* "line%d sendto : %s" */,
                   *(int *)(*piVar4 + 0x2ac) + 1,param_1[1]);
    }
    sVar1 = sendto(piVar4[1],(void *)param_1[1],param_1[2],0x40,(sockaddr *)(piVar4 + 8),0x10);
    if ((sVar1 < 0) && (*DAT_00048b84 != 0)) {
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      FUN_000520dc(0,DAT_00048b8c /* "recv_send" */,DAT_00048b90 /* "smsudps.c" */,DAT_00048b9c,DAT_00048b98 /* "sendto:%s" */,pcVar2);
    }
    return;
  }
  if (param_1[4] == 1) {
    FUN_0004877c(*(undefined4 *)(*piVar4 + 0x60c),piVar4,param_1[5]);
  }
  else if (param_1[5] != 0) {
    FUN_00048880(*(undefined4 *)(*piVar4 + 0x60c),piVar4);
  }
  piVar4[0x116] = 0;
  FUN_0004897c(piVar4,*param_1);
  return;
}


