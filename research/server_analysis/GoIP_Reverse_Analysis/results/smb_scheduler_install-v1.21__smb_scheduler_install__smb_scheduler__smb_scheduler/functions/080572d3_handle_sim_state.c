/* FUNCTION handle_sim_state @ 080572d3 */

void handle_sim_state(int *param_1,undefined4 *param_2,char param_3,undefined4 param_4,void *param_5
                     ,size_t param_6)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 *local_18;
  int *local_10;
  
  local_18 = (undefined4 *)0x0;
  local_10 = (int *)0x0;
  if ((param_2 == (undefined4 *)0x0) && (param_1 != (int *)0x0)) {
    local_10 = param_1;
    local_18 = (undefined4 *)search_exist_id(param_1[7],param_4);
  }
  else if (param_2 != (undefined4 *)0x0) {
    local_18 = param_2;
    local_10 = (int *)*param_2;
  }
  if ((local_18 != (undefined4 *)0x0) && (iVar1 = md5cmp(local_18[0x13],param_5), iVar1 == 0)) {
    if (param_3 == '\v') {
      if (*(char *)(local_18 + 0x24) == '\x03') {
        set_random_imei(local_10,local_18);
      }
      if (local_18[0x15] == 0) {
        cli_expiry(local_18);
        local_18 = (undefined4 *)0x0;
      }
      if ((local_scheduler != 0) && (sche_mode == 1)) {
        return;
      }
      scheduler_force2(local_10);
      if (local_18 == (undefined4 *)0x0) {
        return;
      }
    }
    else if (param_3 == '\n') {
      if ((local_scheduler == 0) || (sche_mode != 1)) {
        scheduler_force2(local_10);
      }
      else {
        scheduler_fixed(local_10);
      }
    }
    if (local_18[0x15] != 0) {
      iVar1 = local_18[0x15];
      if (*(int *)(iVar1 + 0x30) == 1) {
        sVar2 = send(*(int *)(iVar1 + 0x34),param_5,param_6,0x40);
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x1e8);
          cli_expiry(iVar1);
        }
      }
      else {
        sVar2 = sendto(*local_10,param_5,param_6,0x40,(sockaddr *)(iVar1 + 0x38),
                       *(socklen_t *)(iVar1 + 0x48));
        if (sVar2 < 0) {
          logsyserr(0,"handle_sim_state","svr.c",0x1ee);
          local_10[0xe] = local_10[0xe] + -1;
          if (local_10[0xe] < 1) {
            reopen_sock(local_10);
          }
        }
        else {
          local_10[0xe] = 0x32;
        }
      }
      if (param_3 == '\v') {
        cli_expiry(local_18);
      }
    }
  }
  return;
}



