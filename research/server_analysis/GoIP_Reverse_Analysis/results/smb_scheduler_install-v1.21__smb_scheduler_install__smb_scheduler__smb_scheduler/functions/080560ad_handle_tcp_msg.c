/* FUNCTION handle_tcp_msg @ 080560ad */

void handle_tcp_msg(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 == 0x43215678) {
    iVar3 = param_2[1];
    cVar1 = (char)param_2[2];
    cVar2 = *(char *)((int)param_2 + 10);
    iVar4 = param_2[3];
    if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
      handle_tcp_keep_alive(param_1,iVar3,cVar1,cVar2,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x14' || (cVar1 == '\x15')))) {
      handle_module_call_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && ((cVar1 == '\x1f' || (cVar1 == '\x1e')))) {
      handle_module_login_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'P')) {
      handle_limit_time_query(0,param_1,iVar3,param_2);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'F')) {
      handle_module_call_limit(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'G')) {
      handle_module_log(0,param_1,iVar3,param_2,param_3,iVar4);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'H')) {
      handle_module_imei(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'J')) {
      handle_module_imsi(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x02') && (cVar1 == 'I')) {
      handle_module_smsid(0,param_1,iVar3,param_2,param_3);
    }
    else if ((cVar2 == '\x01') && ((cVar1 == '\v' || (cVar1 == '\n')))) {
      handle_sim_state(0,param_1,cVar1,iVar3,param_2,param_3);
    }
    else if (cVar1 == 'd') {
      handle_network_checking_ack(0,param_1,iVar3,cVar2,iVar4,param_2);
    }
    else {
      handle_msg(0,param_1,iVar3,cVar2,param_2,param_3,iVar4);
    }
  }
  return;
}



