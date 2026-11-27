/* FUNCTION handle_net_msg @ 08057e9e */

void handle_net_msg(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,int param_6,int param_7,int param_8)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *local_28;
  
  if (*param_2 == 0x43215678) {
    iVar3 = param_2[1];
    cVar1 = (char)param_2[2];
    cVar2 = *(char *)((int)param_2 + 10);
    iVar4 = param_2[3];
    if (cVar1 == '\0') {
      handle_msg(param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
    else if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
      handle_keep_alive(param_1,iVar3,cVar1,cVar2,param_2,param_3,param_4,param_5,param_6,param_7,
                        param_8);
    }
    else if (cVar1 == 'e') {
      handle_keep_alive_no_binding
                (param_1,iVar3,0x65,cVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x14' || (cVar1 == '\x15')))) {
      handle_module_call_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x1f' || (cVar1 == '\x1e')))) {
      handle_module_login_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'P')) {
      handle_limit_time_query(param_1,iVar3,param_2);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'F')) {
      handle_module_call_limit(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'K')) {
      handle_module_sms_limit(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'G')) {
      handle_module_log(param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'H')) {
      handle_module_imei(param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'J')) {
      handle_module_imsi(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && (cVar1 == 'L')) {
      handle_sim_imsi(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && (cVar1 == 'M')) {
      handle_sim_iccid(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'I')) {
      handle_module_smsid(param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && ((cVar1 == '\v' || (cVar1 == '\n')))) {
      handle_sim_state(param_1,cVar1,iVar3,param_2,param_3);
    }
    else if (cVar1 == 'd') {
      handle_network_checking_ack(param_1,0,iVar3,cVar2,iVar4,param_2);
    }
    else if (cVar1 == ']') {
      handle_dev_enable(param_1,iVar3,cVar2,param_2);
    }
    else if (cVar1 == -0x36) {
      handle_single_port_check(param_1,param_4,param_5,param_2,param_3,param_7,param_8,param_6);
    }
    else {
      handle_msg(param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
  }
  else if (param_6 == 1) {
    if (param_8 == 0) {
      local_28 = svr_tcp_callback;
    }
    else {
      local_28 = svr_tcp_callback_rc4;
    }
    unregister_sock(param_7,param_1,local_28);
    close(param_7);
  }
  return;
}



