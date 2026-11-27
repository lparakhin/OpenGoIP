/* FUNCTION handle_sim_state @ 0805a19e */

void handle_sim_state(int param_1,char param_2,undefined4 param_3,void *param_4,size_t param_5)

{
  int iVar1;
  ssize_t sVar2;
  int local_14;
  
  local_14 = search_exist_id(*(undefined4 *)(param_1 + 4),param_3);
  if ((local_14 != 0) && (iVar1 = md5cmp(*(undefined4 *)(local_14 + 0x54),param_4), iVar1 == 0)) {
    if (param_2 == '\v') {
      if (*(char *)(local_14 + 0xa4) == '\x03') {
        set_random_imei(param_1,local_14);
      }
      if (*(int *)(local_14 + 0x60) == 0) {
        cli_expiry(local_14);
        local_14 = 0;
      }
      if ((local_scheduler != 0) && (sche_mode == 1)) {
        return;
      }
      scheduler_force2(param_1);
      if (local_14 == 0) {
        return;
      }
    }
    else if (param_2 == '\n') {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler_force2(param_1);
      }
      else {
        scheduler_fixed(param_1);
      }
    }
    if (*(int *)(local_14 + 0x60) != 0) {
      iVar1 = *(int *)(local_14 + 0x60);
      *(undefined4 *)((int)param_4 + 4) = *(undefined4 *)(iVar1 + 0x28);
      if (*(int *)(iVar1 + 0x5c) != 0) {
        if (*(int *)(iVar1 + 0x38) == 1) {
          memmove((void *)((int)param_4 + 8),(void *)((int)param_4 + 4),param_5 - 4);
          param_5 = param_5 + 4;
          *(size_t *)((int)param_4 + 4) = param_5;
          *(undefined1 *)(param_5 + (int)param_4) = 0;
        }
        rc4_crypt(param_4,param_5,*(undefined4 *)(iVar1 + 0x5c));
      }
      if (*(int *)(iVar1 + 0x38) == 1) {
        sVar2 = send(*(int *)(iVar1 + 0x3c),param_4,param_5,0x40);
        if ((sVar2 < 0) &&
           (logsyserr(0,"handle_sim_state","svr.c",0x309), *(int *)(iVar1 + 0x1c) != 0)) {
          start_timer(*(undefined4 *)(iVar1 + 0x1c),0xffffffff);
        }
        *(undefined4 *)(iVar1 + 0x78) = 0;
      }
      else {
        sVar2 = sendto(*(int *)(iVar1 + 0x3c),param_4,param_5,0x40,(sockaddr *)(iVar1 + 0x40),
                       *(socklen_t *)(iVar1 + 0x50));
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x310);
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
          if (*(int *)(param_1 + 0x20) < 1) {
            reopen_sock(param_1,iVar1);
            return;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 0x32;
        }
      }
      if (param_2 == '\v') {
        cli_expiry(local_14);
      }
    }
  }
  return;
}



