/* FUNCTION client_create @ 08059a23 */

int * client_create(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6
                   ,int param_7,int param_8)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *local_38;
  char *local_2c;
  int local_24;
  int local_20;
  int local_1c;
  
  pcVar1 = (char *)dev_get_key(param_1,param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    iVar2 = md5cmp(pcVar1,param_4);
    if (iVar2 == 0) {
      local_38 = malloc(0x21c);
      if (local_38 == (int *)0x0) {
        logsyserr(0,"client_create","svr.c",0x3f8);
        local_38 = (int *)0x0;
      }
      else {
        memset(local_38,0,0x21c);
        iVar2 = get_dev(param_1,param_2,param_3);
        if (iVar2 == 0) {
          dlog(0,"client_create","svr.c",0x3ff,"no dev matched! id=%d type=%d",param_2,param_3);
          free(local_38);
          local_38 = (int *)0x0;
        }
        else {
          iVar3 = get_group_by_id(*(undefined2 *)(iVar2 + 10));
          if (iVar3 != 0) {
            if (param_3 == '\x01') {
              *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
            }
            else {
              *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
            }
          }
          *(undefined2 *)(local_38 + 8) = *(undefined2 *)(iVar2 + 10);
          *(undefined2 *)((int)local_38 + 0x22) = *(undefined2 *)(iVar2 + 8);
          *(undefined2 *)(local_38 + 9) = *(undefined2 *)(iVar2 + 0xc);
          local_38[10] = *(int *)(iVar2 + 0x14);
          local_38[7] = param_2;
          *local_38 = param_1;
          *(char *)((int)local_38 + 0x26) = param_3;
          pcVar1 = strdup(pcVar1);
          local_38[0x13] = (int)pcVar1;
          *(char *)(local_38 + 0x24) = (char)*(undefined4 *)(iVar2 + 0x1c);
          if (*(char *)((int)local_38 + 0x26) == '\x01') {
            if (*(int *)(iVar2 + 0x2c) == 0) {
              if ((*(int *)(iVar2 + 0x2c) == 0) && ((char)local_38[0x24] == '\x03')) {
                set_random_imei(param_1,local_38);
              }
            }
            else {
              pcVar1 = strdup(*(char **)(iVar2 + 0x2c));
              local_38[0x14] = (int)pcVar1;
            }
            if (*(int *)(iVar2 + 0x30) != 0) {
              pcVar1 = strdup(*(char **)(iVar2 + 0x30));
              local_38[0x26] = (int)pcVar1;
            }
            local_38[0x1b] = *(int *)(iVar2 + 0x20);
            local_38[0x1c] = *(int *)(iVar2 + 0x24);
            *(undefined1 *)(local_38 + 0x1d) = *(undefined1 *)(iVar2 + 0x18);
            *(undefined1 *)((int)local_38 + 0x75) = *(undefined1 *)(iVar2 + 0x19);
            *(undefined1 *)((int)local_38 + 0x76) = *(undefined1 *)(iVar2 + 0x1a);
            *(undefined1 *)((int)local_38 + 0x77) = *(undefined1 *)(iVar2 + 0x1b);
            iVar3 = sim_min_binding_in_group(param_1,(short)local_38[8]);
            local_38[0x23] = iVar3 + 1;
            auto_reset_sim_binding_count(param_1,(short)local_38[8]);
          }
          *(undefined1 *)((int)local_38 + 0x27) = 0x14;
          local_38[0x1a] = 0x1e;
          local_38[0xc] = param_7;
          if (param_7 == 1) {
            local_38[0xd] = param_8;
            iVar3 = _create_timer(35000,local_38,cli_expiry,"cli_expiry");
            local_38[1] = iVar3;
          }
          else {
            local_38[0xe] = *param_5;
            local_38[0xf] = param_5[1];
            local_38[0x10] = param_5[2];
            local_38[0x11] = param_5[3];
            local_38[0x12] = param_6;
            iVar3 = _create_timer(300000,local_38,client_expiry,"client_expiry");
            local_38[1] = iVar3;
          }
          start_timer(local_38[1],0xffffffff);
          iVar3 = _create_timer(10000,local_38,mission_expiry,"mission_expiry");
          local_38[3] = iVar3;
          iVar3 = _create_timer(10000,local_38,mission_expiry2,"mission_expiry2");
          local_38[4] = iVar3;
          iVar3 = _create_timer(10000,local_38,mission_expiry3,"mission_expiry3");
          local_38[5] = iVar3;
          iVar3 = _create_timer(300000,local_38,sleeping_expiry,"sleeping_expiry");
          local_38[6] = iVar3;
          send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                         *(undefined1 *)((int)local_38 + 0x26),0xb);
          if (param_3 == '\x02') {
            send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                           *(undefined1 *)((int)local_38 + 0x26),0x14);
            send_dev_state(*(undefined4 *)(param_1 + 0x2c),local_38[7],
                           *(undefined1 *)((int)local_38 + 0x26),0x1e);
            if (local_scheduler != 0) {
              set_module_state(local_38[7],"Logout");
            }
          }
          if (*(char *)((int)local_38 + 0x26) == '\x01') {
            local_2c = "SIM";
          }
          else {
            local_2c = "Module";
          }
          dlog(0,"client_create","svr.c",0x435,"cli gid=%d id=%d type=%s key=%s imei_type=%d",
               (short)local_38[8],local_38[7],local_2c,local_38[0x13],(char)local_38[0x24]);
          if (param_3 == '\x01') {
            iVar3 = _create_timer(1000,local_38,cli_schedule_update,"cli_schedule_update");
            local_38[0x20] = iVar3;
            local_38[0x1e] = *(int *)(iVar2 + 0x34);
            sim_sch_set(local_38,0);
            if (local_38[0x21] == 0) {
              if (local_38[0x1b] == -1) {
                local_1c = -1;
              }
              else {
                local_1c = local_38[0x1b] / 0x3c;
              }
              send_dev_called_time
                        (*(undefined4 *)(param_1 + 0x2c),local_38[7],local_1c,0xffffffff,0xffffffff,
                         0,0,0);
            }
            else {
              if (*(int *)(local_38[0x21] + 0x1c) == -1) {
                local_24 = -1;
              }
              else {
                local_24 = *(int *)(local_38[0x21] + 0x1c) / 0x3c;
              }
              if (local_38[0x1b] == -1) {
                local_20 = -1;
              }
              else {
                local_20 = local_38[0x1b] / 0x3c;
              }
              send_dev_called_time
                        (*(undefined4 *)(param_1 + 0x2c),local_38[7],local_20,local_24,
                         *(undefined4 *)(local_38[0x21] + 0x20),0,0,0);
            }
          }
        }
      }
    }
    else {
      local_38 = (int *)0x0;
    }
  }
  return local_38;
}



