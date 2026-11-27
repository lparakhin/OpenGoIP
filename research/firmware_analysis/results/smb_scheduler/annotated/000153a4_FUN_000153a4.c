/* 000153a4 FUN_000153a4 */

void FUN_000153a4(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  thunk_FUN_00023bac(param_1[10]);
  sVar1 = sendto(param_1[4],(void *)param_1[2],param_1[3],0x40,(sockaddr *)(param_1 + 5),param_1[9])
  ;
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_0001547c /* "resend_msg" */,DAT_00015480 /* "svr.c" */,0xe3,DAT_00015478 /* "resend_msg(): %m" */);
    iVar2 = *(int *)(iVar3 + 0x20) + -1;
    *(int *)(iVar3 + 0x20) = iVar2;
    if (iVar2 < 1) {
      FUN_0001c2ec(iVar3,iVar4);
      goto LAB_00015440;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x20) = 0x32;
  }
  iVar3 = param_1[0xb];
  param_1[0xb] = iVar3 + -1;
  if (0 < iVar3 + -1) {
    FUN_00023df8(param_1[10],0xffffffff);
    return;
  }
LAB_00015440:
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  FUN_00023de0(param_1[10]);
  free(param_1);
  return;
}


