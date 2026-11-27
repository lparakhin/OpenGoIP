/* FUNCTION handle_single_port_check @ 0805b260 */

void handle_single_port_check
               (int param_1,sockaddr *param_2,socklen_t param_3,void *param_4,size_t param_5,
               int param_6,int param_7,int param_8)

{
  ssize_t sVar1;
  
  if (param_8 == 0) {
    if ((param_7 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      rc4_crypt(param_4,param_5,*(undefined4 *)(param_1 + 0x28));
    }
    sVar1 = sendto(param_6,param_4,param_5,0x40,param_2,param_3);
    if (sVar1 < 0) {
      logsyserr(0,"handle_single_port_check","svr.c",0x43d);
    }
  }
  else {
    if ((param_7 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
      param_5 = param_5 + 4;
      *(size_t *)((int)param_4 + 4) = param_5;
      *(undefined1 *)(param_5 + (int)param_4) = 0;
      rc4_crypt(param_4,param_5,*(undefined4 *)(param_1 + 0x28));
    }
    sVar1 = send(param_6,param_4,param_5,0x40);
    if (sVar1 < 0) {
      logsyserr(0,"handle_single_port_check","svr.c",0x443);
    }
  }
  return;
}



