/* FUNCTION client_create @ 0805d891 */

int * client_create(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6
                   ,int param_7,int param_8,int param_9)

{
  char *pcVar1;
  int iVar2;
  int *__s;
  int iVar3;
  code *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_30;
  int local_28;
  int local_24;
  int local_20;
  
  pcVar1 = (char *)dev_get_key(param_1,param_2,param_3);
  if ((pcVar1 == (char *)0x0) || (iVar2 = md5cmp(pcVar1,param_4), iVar2 != 0)) {
    if (param_7 == 1) {
      if (param_9 == 0) {
        local_48 = svr_tcp_callback;
      }
      else {
        local_48 = svr_tcp_callback_rc4;
      }
      unregister_sock(param_8,param_1,local_48);
      close(param_8);
    }
    return (int *)0x0;
  }
  iVar2 = get_dev(param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x10) != '\0')) {
    if ((iVar2 != 0) && (param_3 == '\x01')) {
      if (param_9 == 0) {
        local_40 = 0;
      }
      else {
        local_40 = *(undefined4 *)(param_1 + 0x28);
      }
      send_dev_disable2(param_8,param_5,param_6,param_2,1,param_7,local_40);
    }
    dlog(0,"client_create","svr.c",0x5fc,"no dev matched! id=%d type=%d",param_2,param_3);
    return (int *)0x0;
  }
  __s = malloc(0x230);
  if (__s == (int *)0x0) {
    logsyserr(0,"client_create","svr.c",0x601);
    return (int *)0x0;
  }
  memset(__s,0,0x230);
  iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 10));
  if (iVar3 != 0) {
    if (param_3 == '\x01') {
      *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
    }
    else {
      *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
    }
  }
  *(undefined2 *)(__s + 0xb) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)((int)__s + 0x2e) = *(undefined2 *)(iVar2 + 8);
  *(undefined2 *)(__s + 0xc) = *(undefined2 *)(iVar2 + 0xc);
  __s[0xd] = *(int *)(iVar2 + 0x14);
  __s[10] = param_2;
  *__s = param_1;
  *(char *)((int)__s + 0x32) = param_3;
  pcVar1 = strdup(pcVar1);
  __s[0x15] = (int)pcVar1;
  *(char *)(__s + 0x29) = (char)*(undefined4 *)(iVar2 + 0x1c);
  if ((param_9 != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    pcVar1 = strdup(*(char **)(param_1 + 0x28));
    __s[0x17] = (int)pcVar1;
  }
  if (*(char *)((int)__s + 0x32) == '\x01') {
    if (*(int *)(iVar2 + 0x30) == 0) {
      if ((*(int *)(iVar2 + 0x30) == 0) && ((char)__s[0x29] == '\x03')) {
        set_random_imei(param_1,__s);
      }
    }
    else {
      pcVar1 = strdup(*(char **)(iVar2 + 0x30));
      __s[0x16] = (int)pcVar1;
    }
    if (*(int *)(iVar2 + 0x34) != 0) {
      pcVar1 = strdup(*(char **)(iVar2 + 0x34));
      __s[0x2b] = (int)pcVar1;
    }
    __s[0x1f] = *(int *)(iVar2 + 0x20);
    __s[0x20] = *(int *)(iVar2 + 0x24);
    __s[0x21] = *(int *)(iVar2 + 0x28);
    *(undefined1 *)(__s + 0x22) = *(undefined1 *)(iVar2 + 0x18);
    *(undefined1 *)((int)__s + 0x89) = *(undefined1 *)(iVar2 + 0x19);
    *(undefined1 *)((int)__s + 0x8a) = *(undefined1 *)(iVar2 + 0x1a);
    *(undefined1 *)((int)__s + 0x8b) = *(undefined1 *)(iVar2 + 0x1b);
    iVar3 = sim_min_binding_in_group(param_1,(short)__s[0xb]);
    __s[0x28] = iVar3 + 1;
    auto_reset_sim_binding_count(param_1,(short)__s[0xb]);
  }
  *(undefined1 *)((int)__s + 0x33) = 0x14;
  __s[0x1d] = 0x1e;
  __s[0xe] = param_7;
  *(undefined1 *)((int)__s + 0xb1) = 5;
  __s[0xf] = param_8;
  if (param_7 == 0) {
    __s[0x10] = *param_5;
    __s[0x11] = param_5[1];
    __s[0x12] = param_5[2];
    __s[0x13] = param_5[3];
    __s[0x14] = param_6;
  }
  if (__s[1] != 0) {
    destroy_timer(__s[1]);
  }
  if (param_7 == 0) {
    local_3c = 61000;
  }
  else {
    local_3c = 35000;
  }
  iVar3 = _create_timer(local_3c,__s,client_expiry,"client_expiry");
  __s[1] = iVar3;
  start_timer(__s[1],0xffffffff);
  if (param_7 == 1) {
    iVar3 = _create_timer(2000,__s,tcp_sending_fail,"tcp_sending_fail");
    __s[7] = iVar3;
  }
  iVar3 = _create_timer(10000,__s,mission_expiry,"mission_expiry");
  __s[3] = iVar3;
  iVar3 = _create_timer(10000,__s,mission_expiry2,"mission_expiry2");
  __s[4] = iVar3;
  iVar3 = _create_timer(10000,__s,mission_expiry3,"mission_expiry3");
  __s[5] = iVar3;
  iVar3 = _create_timer(300000,__s,sleeping_expiry,"sleeping_expiry");
  __s[6] = iVar3;
  iVar3 = _create_timer(10000,__s,imsi_ignore_unmask,"imsi_ignore_unmask");
  __s[9] = iVar3;
  start_timer(__s[9],0xffffffff);
  *(undefined1 *)((int)__s + 0xb3) = 1;
  send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0xb);
  if (param_3 == '\x02') {
    send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0x14);
    send_dev_state(*(undefined4 *)(param_1 + 0x14),__s[10],*(undefined1 *)((int)__s + 0x32),0x1e);
  }
  else if ((param_3 == '\x01') && (local_scheduler != 0)) {
    set_module_state(__s[10],&DAT_0806a902);
    set_binding_info(__s[10],0);
    set_sim_state(__s[10],&DAT_0806a900);
  }
  if (*(char *)((int)__s + 0x32) == '\x01') {
    local_30 = "SIM";
  }
  else {
    local_30 = "Module";
  }
  dlog(0,"client_create","svr.c",0x643,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
       (short)__s[0xb],__s[10],local_30,__s[0x15],(char)__s[0x29]);
  if (param_3 == '\x01') {
    iVar3 = _create_timer(1000,__s,cli_schedule_update,"cli_schedule_update");
    __s[0x25] = iVar3;
    __s[0x23] = *(int *)(iVar2 + 0x38);
    sim_sch_set(__s,0);
    if (__s[0x26] == 0) {
      if (__s[0x1f] == -1) {
        local_20 = -1;
      }
      else {
        local_20 = __s[0x1f] / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),__s[10],local_20,0xffffffff,0xffffffff,0,0,0);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),__s[10],__s[0x21],0xffffffff);
    }
    else {
      if (*(int *)(__s[0x26] + 0x1c) == -1) {
        local_28 = -1;
      }
      else {
        local_28 = *(int *)(__s[0x26] + 0x1c) / 0x3c;
      }
      if (__s[0x1f] == -1) {
        local_24 = -1;
      }
      else {
        local_24 = __s[0x1f] / 0x3c;
      }
      send_dev_called_time
                (*(undefined4 *)(param_1 + 0x14),__s[10],local_24,local_28,
                 *(undefined4 *)(__s[0x26] + 0x20),0,0,0);
      send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),__s[10],__s[0x21],
                         *(undefined4 *)(__s[0x26] + 0x28));
    }
    send_dev_disable(__s,0);
  }
  return __s;
}



