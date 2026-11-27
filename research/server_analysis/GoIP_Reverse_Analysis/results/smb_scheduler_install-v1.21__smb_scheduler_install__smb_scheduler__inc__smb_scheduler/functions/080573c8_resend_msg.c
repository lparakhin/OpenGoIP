/* FUNCTION resend_msg @ 080573c8 */

void resend_msg(int *param_1)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  stop_timer(param_1[10]);
  sVar3 = sendto(param_1[4],(void *)param_1[2],param_1[3],0x40,(sockaddr *)(param_1 + 5),param_1[9])
  ;
  if (sVar3 < 0) {
    dlog(0,"resend_msg","svr.c",0x65,"resend_msg(): %m");
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
    if (*(int *)(iVar1 + 0x20) < 1) {
      reopen_sock(iVar1,iVar2);
      if (param_1[2] != 0) {
        free((void *)param_1[2]);
      }
      destroy_timer(param_1[10]);
      free(param_1);
      return;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x20) = 0x32;
  }
  param_1[0xb] = param_1[0xb] + -1;
  if (param_1[0xb] < 1) {
    if (param_1[2] != 0) {
      free((void *)param_1[2]);
    }
    destroy_timer(param_1[10]);
    free(param_1);
  }
  else {
    start_timer(param_1[10],0xffffffff);
  }
  return;
}



