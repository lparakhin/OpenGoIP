/* FUNCTION tcp_client_init @ 0805a21f */

undefined4 tcp_client_init(int *param_1,int param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 local_38;
  char *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar1 = *param_1;
  pcVar2 = (char *)dev_get_key(iVar1,param_2,param_3);
  if (pcVar2 == (char *)0x0) {
    cli_expiry(param_1);
    local_38 = 0xffffffff;
  }
  else {
    iVar3 = md5cmp(pcVar2,param_4);
    if (iVar3 == 0) {
      iVar3 = get_dev(iVar1,param_2,param_3);
      if (iVar3 == 0) {
        dlog(0,"tcp_client_init","svr.c",0x46b,"no dev matched! id=%d type=%d",param_2,param_3);
        cli_expiry(param_1);
        local_38 = 0xffffffff;
      }
      else {
        iVar4 = get_group_by_id(*(undefined2 *)(iVar3 + 10));
        if (iVar4 != 0) {
          if (param_3 == '\x01') {
            *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 1;
          }
          else {
            *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + 1;
          }
        }
        *(undefined2 *)(param_1 + 8) = *(undefined2 *)(iVar3 + 10);
        *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)(iVar3 + 8);
        *(undefined2 *)(param_1 + 9) = *(undefined2 *)(iVar3 + 0xc);
        param_1[10] = *(int *)(iVar3 + 0x14);
        param_1[7] = param_2;
        *(char *)((int)param_1 + 0x26) = param_3;
        pcVar2 = strdup(pcVar2);
        param_1[0x13] = (int)pcVar2;
        *(char *)(param_1 + 0x24) = (char)*(undefined4 *)(iVar3 + 0x1c);
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          if (*(int *)(iVar3 + 0x2c) == 0) {
            if ((*(int *)(iVar3 + 0x2c) == 0) && ((char)param_1[0x24] == '\x03')) {
              set_random_imei(iVar1,param_1);
            }
          }
          else {
            pcVar2 = strdup(*(char **)(iVar3 + 0x2c));
            param_1[0x14] = (int)pcVar2;
          }
          if (*(int *)(iVar3 + 0x30) != 0) {
            pcVar2 = strdup(*(char **)(iVar3 + 0x30));
            param_1[0x26] = (int)pcVar2;
          }
          param_1[0x1b] = *(int *)(iVar3 + 0x20);
          param_1[0x1c] = *(int *)(iVar3 + 0x24);
          *(undefined1 *)(param_1 + 0x1d) = *(undefined1 *)(iVar3 + 0x18);
          *(undefined1 *)((int)param_1 + 0x75) = *(undefined1 *)(iVar3 + 0x19);
          *(undefined1 *)((int)param_1 + 0x76) = *(undefined1 *)(iVar3 + 0x1a);
          *(undefined1 *)((int)param_1 + 0x77) = *(undefined1 *)(iVar3 + 0x1b);
          iVar4 = sim_min_binding_in_group(iVar1,(short)param_1[8]);
          param_1[0x23] = iVar4 + 1;
          auto_reset_sim_binding_count(iVar1,(short)param_1[8]);
        }
        *(undefined1 *)((int)param_1 + 0x27) = 0x14;
        param_1[0x1a] = 0x1e;
        iVar4 = _create_timer(35000,param_1,cli_expiry,"cli_expiry");
        param_1[1] = iVar4;
        start_timer(param_1[1],0xffffffff);
        iVar4 = _create_timer(10000,param_1,mission_expiry,"mission_expiry");
        param_1[3] = iVar4;
        iVar4 = _create_timer(10000,param_1,mission_expiry2,"mission_expiry2");
        param_1[4] = iVar4;
        iVar4 = _create_timer(10000,param_1,mission_expiry3,"mission_expiry3");
        param_1[5] = iVar4;
        iVar4 = _create_timer(300000,param_1,sleeping_expiry,"sleeping_expiry");
        param_1[6] = iVar4;
        send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],*(undefined1 *)((int)param_1 + 0x26)
                       ,0xb);
        if (param_3 == '\x02') {
          send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],
                         *(undefined1 *)((int)param_1 + 0x26),0x14);
          send_dev_state(*(undefined4 *)(iVar1 + 0x2c),param_1[7],
                         *(undefined1 *)((int)param_1 + 0x26),0x1e);
          if (local_scheduler != 0) {
            set_module_state(param_1[7],"Logout");
          }
        }
        if (*(char *)((int)param_1 + 0x26) == '\x01') {
          local_2c = "SIM";
        }
        else {
          local_2c = "Module";
        }
        dlog(0,"tcp_client_init","svr.c",0x498,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
             (short)param_1[8],param_1[7],local_2c,param_1[0x13],(char)param_1[0x24]);
        if (param_3 == '\x01') {
          iVar4 = _create_timer(1000,param_1,cli_schedule_update,"cli_schedule_update");
          param_1[0x20] = iVar4;
          param_1[0x1e] = *(int *)(iVar3 + 0x34);
          sim_sch_set(param_1,0);
          if (param_1[0x21] == 0) {
            if (param_1[0x1b] == -1) {
              local_1c = -1;
            }
            else {
              local_1c = param_1[0x1b] / 0x3c;
            }
            send_dev_called_time
                      (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_1c,0xffffffff,0xffffffff,0,0,0
                      );
          }
          else {
            if (*(int *)(param_1[0x21] + 0x1c) == -1) {
              local_24 = -1;
            }
            else {
              local_24 = *(int *)(param_1[0x21] + 0x1c) / 0x3c;
            }
            if (param_1[0x1b] == -1) {
              local_20 = -1;
            }
            else {
              local_20 = param_1[0x1b] / 0x3c;
            }
            send_dev_called_time
                      (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_20,local_24,
                       *(undefined4 *)(param_1[0x21] + 0x20),0,0,0);
          }
        }
        local_38 = 0;
      }
    }
    else {
      dlog(0,"tcp_client_init","svr.c",0x464,"key not match!");
      cli_expiry(param_1);
      local_38 = 0xffffffff;
    }
  }
  return local_38;
}



