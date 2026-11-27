/* FUNCTION resend_msg @ 080558b8 */

void resend_msg(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  
  piVar1 = (int *)*param_1;
  stop_timer(param_1[8]);
  sVar2 = sendto(*piVar1,(void *)param_1[1],param_1[2],0x40,(sockaddr *)(param_1 + 3),param_1[7]);
  if (sVar2 < 0) {
    dlog(0,"resend_msg","svr.c",0x48,"resend_msg(): %m");
    piVar1[0xe] = piVar1[0xe] + -1;
    if (piVar1[0xe] < 1) {
      reopen_sock(piVar1);
    }
  }
  else {
    piVar1[0xe] = 0x32;
  }
  param_1[9] = param_1[9] + -1;
  if (param_1[9] < 1) {
    if (param_1[1] != 0) {
      free((void *)param_1[1]);
    }
    destroy_timer(param_1[8]);
    free(param_1);
  }
  else {
    start_timer(param_1[8],0xffffffff);
  }
  return;
}



