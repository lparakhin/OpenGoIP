/* FUNCTION handle_manager_msg @ 0804e36b */

void handle_manager_msg(undefined4 *param_1,int *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int local_7c;
  int local_78;
  int local_74;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  int local_58;
  undefined2 local_52;
  undefined2 local_50;
  char local_4d;
  int *local_4c;
  int local_48;
  int local_44;
  undefined1 local_3e;
  undefined1 local_3d;
  int local_3c;
  undefined1 local_36;
  undefined1 local_35;
  int *local_34;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  int local_28;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  int local_20;
  int local_1c;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  int *local_14;
  
  local_4c = param_2;
  local_5c = *param_2;
  if (local_5c == 0x56781234) {
    local_4d = (char)param_2[1];
    piVar1 = param_2 + 2;
    if (local_4d == '\x03') {
      local_52 = (undefined2)*piVar1;
      local_3e = *(undefined1 *)((int)param_2 + 10);
      local_48 = param_2[3];
      local_44 = param_2[4];
      group_schedule_update(*param_1,(char)*piVar1,local_3e,local_48,local_44,param_2 + 5);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x68,"send ack: %m");
      }
    }
    else if (local_4d == 'Q') {
      local_52 = (undefined2)*piVar1;
      local_3d = *(undefined1 *)((int)param_2 + 10);
      local_3c = param_2[3];
      group_schedule_ctl(*param_1,local_52,local_3d,local_3c);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x7b,"send ack: %m");
      }
    }
    else if (local_4d == '\x01') {
      local_58 = *piVar1;
      local_52 = (undefined2)param_2[3];
      local_50 = *(undefined2 *)((int)param_2 + 0xe);
      local_36 = (undefined1)param_2[4];
      local_35 = *(undefined1 *)((int)param_2 + 0x12);
      local_6c = param_2[5];
      local_68 = param_2[6];
      local_64 = param_2[7];
      local_60 = (uint)*(uint3 *)(param_2 + 8);
      local_2c = param_2[9];
      if (-1 < local_2c) {
        local_2c = local_2c * 0x3c;
      }
      local_28 = param_2[10];
      if (local_28 < 1) {
        local_28 = 1;
      }
      local_30 = (char)param_2[0xb];
      local_2f = *(char *)((int)param_2 + 0x2d);
      local_2e = *(char *)((int)param_2 + 0x2e);
      local_2d = *(char *)((int)param_2 + 0x2f);
      local_34 = param_2 + 0xc;
      dev_update(*param_1,local_58,local_52,local_50,0,local_36,&local_6c,local_35,local_2c,local_28
                 ,(int)local_30,(int)local_2f,(int)local_2e,(int)local_2d,local_34);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xb9,"send ack: %m");
      }
    }
    else if (local_4d == '\x02') {
      local_58 = *piVar1;
      local_52 = (undefined2)param_2[3];
      local_23 = *(undefined1 *)((int)param_2 + 0xe);
      delete_dev(param_1,local_58,local_23);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",199,"send ack: %m");
      }
    }
    else if (local_4d == '(') {
      local_58 = *piVar1;
      local_22 = (undefined1)param_2[3];
      dev_disable(*param_1,local_58,local_22,0);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xd2,"send ack: %m");
      }
    }
    else if (local_4d == ')') {
      local_58 = *piVar1;
      local_21 = (undefined1)param_2[3];
      dev_disable(*param_1,local_58,local_21,1);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xde,"send ack: %m");
      }
    }
    else if (local_4d == '2') {
      local_20 = *piVar1;
      local_1c = param_2[3];
      fixed_binding(*param_1,local_20,local_1c);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xe9,"send ack: %m");
      }
    }
    else if (local_4d == '\x06') {
      report_manager_state(param_1);
    }
    else if (local_4d == '\a') {
      local_58 = *piVar1;
      local_17 = (undefined1)param_2[3];
      machine_reboot(param_1,local_58,local_17);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xf7,"send ack: %m");
      }
    }
    else if (local_4d == '\b') {
      local_58 = *piVar1;
      module_reboot(param_1,local_58);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0xfd,"send ack: %m");
      }
    }
    else if (local_4d == 'G') {
      local_58 = *piVar1;
      local_16 = (undefined1)param_2[3];
      dev_network_checking(*param_1,local_58,local_16);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x107,"send ack: %m");
      }
    }
    else if (local_4d == 'I') {
      local_58 = *piVar1;
      dev_reset_call_limit(*param_1,local_58);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x10c,"send ack: %m");
      }
    }
    else if (local_4d == 'P') {
      local_58 = *piVar1;
      sim_schedule_update(*param_1,local_58,param_2 + 3);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x113,"send ack: %m");
      }
    }
    else if (local_4d == 'Z') {
      sVar2 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x116,"send ack: %m");
      }
    }
    else if (local_4d == 'J') {
      local_58 = *piVar1;
      local_15 = (undefined1)param_2[3];
      dev_activing(*param_1,local_58,local_15);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x120,"send ack: %m");
      }
    }
    else if (local_4d == 'K') {
      local_58 = *piVar1;
      local_7c = param_2[3];
      local_78 = param_2[4];
      local_74 = param_2[5];
      local_70 = (uint)*(uint3 *)(param_2 + 6);
      local_14 = param_2 + 7;
      dev_imei_imsi(*param_1,local_58,&local_7c,local_14);
      sVar2 = sendto(param_1[1],local_4c,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (sVar2 < 0) {
        dlog(0,"handle_manager_msg","manager.c",0x130,"send ack: %m");
      }
    }
  }
  return;
}



