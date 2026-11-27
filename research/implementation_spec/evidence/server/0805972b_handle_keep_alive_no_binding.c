/* FUNCTION handle_keep_alive_no_binding @ 0805972b */

void handle_keep_alive_no_binding
               (int param_1,undefined4 param_2,undefined4 param_3,char param_4,void *param_5,
               size_t param_6,undefined4 *param_7,undefined4 param_8,int param_9,int param_10,
               int param_11)

{
  int iVar1;
  char *pcVar2;
  ssize_t sVar3;
  undefined4 local_34;
  char *local_30;
  undefined4 local_2c;
  code *local_28;
  int local_10;
  
  if (param_4 == '\x01') {
    local_34 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_34 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = search_exist_id(local_34,param_2);
  if (local_10 == 0) {
    local_10 = client_create(param_1,param_2,param_4,param_5,param_7,param_8,param_9,param_10,
                             param_11);
    if (local_10 == 0) {
      return;
    }
    if (param_4 == '\x01') {
      local_30 = "SIM";
    }
    else {
      local_30 = "MODULE";
    }
    dlog(0,"handle_keep_alive_no_binding","svr.c",0x265,"client%d create! type=%s",
         *(undefined4 *)(local_10 + 0x28),local_30);
    if (param_4 == '\x01') {
      local_2c = *(undefined4 *)(param_1 + 4);
    }
    else {
      local_2c = *(undefined4 *)(param_1 + 8);
    }
    datalist_append(local_2c,local_10);
    *(undefined1 *)(local_10 + 0xb2) = 1;
  }
  else {
    iVar1 = md5cmp(*(undefined4 *)(local_10 + 0x54),param_5);
    if (iVar1 != 0) {
      if (param_9 != 1) {
        return;
      }
      if (param_11 == 0) {
        local_28 = svr_tcp_callback;
      }
      else {
        local_28 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_10,param_1,local_28);
      close(param_10);
      return;
    }
    if (*(int *)(local_10 + 0x60) != 0) {
      cli_expiry(local_10);
      return;
    }
    *(int *)(local_10 + 0x38) = param_9;
    *(int *)(local_10 + 0x3c) = param_10;
    *(undefined1 *)(local_10 + 0xb2) = 1;
    if (((param_11 == 0) || (*(int *)(local_10 + 0x5c) != 0)) || (*(int *)(param_1 + 0x28) == 0)) {
      if ((param_11 == 0) && (*(int *)(local_10 + 0x5c) != 0)) {
        free(*(void **)(local_10 + 0x5c));
        *(undefined4 *)(local_10 + 0x5c) = 0;
      }
    }
    else {
      pcVar2 = strdup(*(char **)(param_1 + 0x28));
      *(char **)(local_10 + 0x5c) = pcVar2;
    }
    if (param_9 == 0) {
      *(undefined4 *)(local_10 + 0x40) = *param_7;
      *(undefined4 *)(local_10 + 0x44) = param_7[1];
      *(undefined4 *)(local_10 + 0x48) = param_7[2];
      *(undefined4 *)(local_10 + 0x4c) = param_7[3];
      *(undefined4 *)(local_10 + 0x50) = param_8;
    }
    send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(local_10 + 0x28),
                   *(undefined1 *)(local_10 + 0x32),0xb);
  }
  if (*(int *)(local_10 + 0x5c) != 0) {
    if (*(int *)(local_10 + 0x38) == 1) {
      memmove((void *)((int)param_5 + 8),(void *)((int)param_5 + 4),param_6 - 4);
      param_6 = param_6 + 4;
      *(size_t *)((int)param_5 + 4) = param_6;
      *(undefined1 *)(param_6 + (int)param_5) = 0;
    }
    rc4_crypt(param_5,param_6,*(undefined4 *)(local_10 + 0x5c));
  }
  if (*(int *)(local_10 + 0x38) == 1) {
    sVar3 = send(*(int *)(local_10 + 0x3c),param_5,param_6,0x40);
    if (sVar3 < 0) {
      logsyserr(0,"handle_keep_alive_no_binding","svr.c",0x285);
      if (*(int *)(local_10 + 0x1c) == 0) {
        return;
      }
      start_timer(*(undefined4 *)(local_10 + 0x1c),0xffffffff);
      return;
    }
    *(undefined4 *)(local_10 + 0x78) = 0;
  }
  else {
    sVar3 = sendto(*(int *)(local_10 + 0x3c),param_5,param_6,0x40,(sockaddr *)(local_10 + 0x40),
                   *(socklen_t *)(local_10 + 0x50));
    if (sVar3 < 0) {
      logsyserr(0,"handle_keep_alive_no_binding","svr.c",0x28d);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      if (*(int *)(param_1 + 0x20) < 1) {
        reopen_sock(param_1,local_10);
        return;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 0x32;
    }
  }
  start_timer(*(undefined4 *)(local_10 + 4),0xffffffff);
  return;
}



