/* FUNCTION handle_manager_msg @ 0804edd3 */

void handle_manager_msg(int *param_1,int *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  uint uVar3;
  int *piVar4;
  int local_114;
  int local_110;
  int local_10c;
  uint local_108;
  int local_104;
  int local_100;
  int local_fc;
  uint local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  uint local_e8;
  int local_e4;
  int local_e0;
  undefined2 local_da;
  undefined2 local_d8;
  char local_d5;
  int *local_d4;
  int local_d0;
  int local_cc;
  undefined1 local_c5;
  int local_c4;
  undefined1 local_bd;
  int local_bc;
  int local_b8;
  undefined1 local_b2;
  undefined1 local_b1;
  int *local_b0;
  char local_ac;
  char local_ab;
  char local_aa;
  char local_a9;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined1 local_95;
  int local_94;
  undefined1 local_8d;
  int local_8c;
  undefined1 local_85;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined1 local_71;
  int local_70;
  int local_6c;
  undefined1 local_65;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined1 local_4d;
  int local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_d4 = param_2;
  local_e4 = *param_2;
  if (local_e4 != 0x56781234) {
    return;
  }
  local_d5 = (char)param_2[1];
  piVar4 = param_2 + 2;
  if (local_d5 == '\x03') {
    local_da = (undefined2)*piVar4;
    local_c5 = *(undefined1 *)((int)param_2 + 10);
    local_d0 = param_2[3];
    local_cc = param_2[4];
    group_schedule_update(*param_1,local_da,local_c5,local_d0,local_cc,param_2 + 5);
    local_c4 = 5;
    while( true ) {
      if (local_c4 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x71,"send ack: %m");
      local_c4 = local_c4 + -1;
    }
    return;
  }
  if (local_d5 == 'Q') {
    local_da = (undefined2)*piVar4;
    local_bd = *(undefined1 *)((int)param_2 + 10);
    local_bc = param_2[3];
    group_schedule_ctl(*param_1,local_da,local_bd,local_bc);
    local_b8 = 5;
    while( true ) {
      if (local_b8 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x84,"send ack: %m");
      local_b8 = local_b8 + -1;
    }
    return;
  }
  if (local_d5 == '\x01') {
    local_e0 = *piVar4;
    local_da = (undefined2)param_2[3];
    local_d8 = *(undefined2 *)((int)param_2 + 0xe);
    local_b2 = (undefined1)param_2[4];
    local_b1 = *(undefined1 *)((int)param_2 + 0x12);
    local_f4 = param_2[5];
    local_f0 = param_2[6];
    local_ec = param_2[7];
    local_e8 = (uint)*(uint3 *)(param_2 + 8);
    local_a8 = param_2[9];
    if (-1 < local_a8) {
      local_a8 = local_a8 * 0x3c;
    }
    local_a4 = param_2[10];
    if (local_a4 < 1) {
      local_a4 = 1;
    }
    local_ac = (char)param_2[0xb];
    local_ab = *(char *)((int)param_2 + 0x2d);
    local_aa = *(char *)((int)param_2 + 0x2e);
    local_a9 = *(char *)((int)param_2 + 0x2f);
    local_a0 = param_2[0xc];
    local_b0 = param_2 + 0xd;
    dev_update(*param_1,local_e0,local_da,local_d8,0,local_b2,&local_f4,local_b1,local_a8,local_a4,
               (int)local_ac,(int)local_ab,(int)local_aa,(int)local_a9,local_a0,local_b0);
    local_9c = 5;
    while( true ) {
      if (local_9c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xc5,"send ack: %m");
      local_9c = local_9c + -1;
    }
    return;
  }
  if (local_d5 == '\x02') {
    local_e0 = *piVar4;
    local_da = (undefined2)param_2[3];
    local_95 = *(undefined1 *)((int)param_2 + 0xe);
    delete_dev(param_1,local_e0,local_95);
    local_94 = 5;
    while( true ) {
      if (local_94 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xd3,"send ack: %m");
      local_94 = local_94 + -1;
    }
    return;
  }
  if (local_d5 == '(') {
    local_e0 = *piVar4;
    local_8d = (undefined1)param_2[3];
    dev_disable(*param_1,local_e0,local_8d,0);
    local_8c = 5;
    while( true ) {
      if (local_8c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xde,"send ack: %m");
      local_8c = local_8c + -1;
    }
    return;
  }
  if (local_d5 == ')') {
    local_e0 = *piVar4;
    local_85 = (undefined1)param_2[3];
    dev_disable(*param_1,local_e0,local_85,1);
    local_84 = 5;
    while( true ) {
      if (local_84 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xea,"send ack: %m");
      local_84 = local_84 + -1;
    }
    return;
  }
  if (local_d5 == '2') {
    local_80 = *piVar4;
    local_7c = param_2[3];
    fixed_binding(*param_1,local_80,local_7c);
    local_78 = 5;
    while( true ) {
      if (local_78 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0xf5,"send ack: %m");
      local_78 = local_78 + -1;
    }
    return;
  }
  if (local_d5 == '\x06') {
    report_manager_state(param_1);
    return;
  }
  if (local_d5 == '\a') {
    local_e0 = *piVar4;
    local_71 = (undefined1)param_2[3];
    machine_reboot(param_1,local_e0,local_71);
    local_70 = 5;
    while( true ) {
      if (local_70 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x103,"send ack: %m");
      local_70 = local_70 + -1;
    }
    return;
  }
  if (local_d5 == '\b') {
    local_e0 = *piVar4;
    module_reboot(param_1,local_e0);
    local_6c = 5;
    while( true ) {
      if (local_6c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x109,"send ack: %m");
      local_6c = local_6c + -1;
    }
    return;
  }
  if (local_d5 == 'G') {
    local_e0 = *piVar4;
    local_65 = (undefined1)param_2[3];
    dev_network_checking(*param_1,local_e0,local_65);
    local_64 = 5;
    while( true ) {
      if (local_64 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x113,"send ack: %m");
      local_64 = local_64 + -1;
    }
    return;
  }
  if (local_d5 == 'I') {
    local_e0 = *piVar4;
    dev_reset_call_limit(*param_1,local_e0,1);
    local_60 = 5;
    while( true ) {
      if (local_60 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x118,"send ack: %m");
      local_60 = local_60 + -1;
    }
    return;
  }
  if (local_d5 == 'S') {
    local_e0 = *piVar4;
    dev_reset_call_limit(*param_1,local_e0,0);
    local_5c = 5;
    while( true ) {
      if (local_5c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x11d,"send ack: %m");
      local_5c = local_5c + -1;
    }
    return;
  }
  if (local_d5 == 'P') {
    local_e0 = *piVar4;
    sim_schedule_update(*param_1,local_e0,param_2 + 3);
    local_58 = 5;
    while( true ) {
      if (local_58 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x124,"send ack: %m");
      local_58 = local_58 + -1;
    }
    return;
  }
  if (local_d5 == 'Z') {
    local_54 = 5;
    local_e4 = 0x56781234;
    local_d5 = 0x5a;
    while( true ) {
      if (local_54 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x127,"send ack: %m");
      local_54 = local_54 + -1;
    }
    return;
  }
  if (local_d5 == 'J') {
    local_e0 = *piVar4;
    local_4d = (undefined1)param_2[3];
    dev_activing(*param_1,local_e0,local_4d);
    local_4c = 5;
    while( true ) {
      if (local_4c < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x131,"send ack: %m");
      local_4c = local_4c + -1;
    }
    return;
  }
  if (local_d5 == 'K') {
    local_e0 = *piVar4;
    local_104 = param_2[3];
    local_100 = param_2[4];
    local_fc = param_2[5];
    local_f8 = (uint)*(uint3 *)(param_2 + 6);
    local_48 = param_2 + 7;
    dev_imei_imsi(*param_1,local_e0,&local_104,local_48);
    local_44 = 5;
    while( true ) {
      if (local_44 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x141,"send ack: %m");
      local_44 = local_44 + -1;
    }
    return;
  }
  if (local_d5 == -0x7d) {
    local_40 = *piVar4;
    local_3c = param_2[3];
    local_38 = param_2[4];
    local_34 = param_2 + 5;
    cli_auto_dial(*param_1,local_3c,local_34,local_38);
    local_30 = 5;
    while( true ) {
      if (local_30 < 1) {
        return;
      }
      sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      if (-1 < sVar2) break;
      dlog(0,"handle_manager_msg","manager.c",0x14e,"send ack: %m");
      local_30 = local_30 + -1;
    }
    return;
  }
  if (local_d5 != '\x16') {
    if (local_d5 != 'R') {
      return;
    }
    local_e0 = *piVar4;
    local_1c = datalist_first(*(undefined4 *)(*param_1 + 8));
    do {
      if (local_1c == 0) {
LAB_080500d9:
        local_14 = 5;
        while( true ) {
          if (local_14 < 1) {
            return;
          }
          sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
          if (-1 < sVar2) break;
          dlog(0,"handle_manager_msg","manager.c",0x16f,"send ack: %m");
          local_14 = local_14 + -1;
        }
        return;
      }
      local_18 = datalist_itdata(local_1c);
      if ((local_18 != 0) && (*(int *)(local_18 + 0x28) == local_e0)) {
        send_ctl_msg(local_18,0x52,param_2 + 3,4,1);
        goto LAB_080500d9;
      }
      local_1c = datalist_next(local_1c);
    } while( true );
  }
  local_e0 = *piVar4;
  local_114 = param_2[3];
  local_110 = param_2[4];
  local_10c = param_2[5];
  local_108 = (uint)*(uint3 *)(param_2 + 6);
  for (local_2c = datalist_first(*(undefined4 *)(*param_1 + 8)); local_2c != 0;
      local_2c = datalist_next(local_2c)) {
    local_24 = datalist_itdata(local_2c);
    if ((local_24 != 0) && (*(int *)(local_24 + 0x28) == local_e0)) {
      uVar3 = 0xffffffff;
      piVar4 = &local_114;
      goto code_r0x0804ff71;
    }
  }
  goto LAB_0804ffbd;
  while( true ) {
    uVar3 = uVar3 - 1;
    iVar1 = *piVar4;
    piVar4 = (int *)((int)piVar4 + 1);
    if ((char)iVar1 == '\0') break;
code_r0x0804ff71:
    if (uVar3 == 0) break;
  }
  send_ctl_msg(local_24,0x2b,&local_114,~uVar3 - 1,1);
LAB_0804ffbd:
  local_20 = 5;
  while ((0 < local_20 &&
         (sVar2 = sendto(param_1[1],local_d4,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]),
         sVar2 < 0))) {
    dlog(0,"handle_manager_msg","manager.c",0x15f,"send ack: %m");
    local_20 = local_20 + -1;
  }
  return;
}



