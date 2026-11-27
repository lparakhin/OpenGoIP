/* FUNCTION real_main @ 0040b5d7 */

undefined8 real_main(int param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  char local_f28 [3504];
  timeval local_178;
  ulong local_168 [4];
  __fd_mask local_148;
  __fd_mask local_140;
  __fd_mask local_138;
  __fd_mask local_130;
  __fd_mask local_128;
  __fd_mask local_120;
  __fd_mask local_118;
  __fd_mask local_110;
  __fd_mask local_108;
  __fd_mask local_100;
  __fd_mask local_f8;
  __fd_mask local_f0;
  fd_set local_e8;
  undefined8 local_68;
  undefined8 local_60;
  sockaddr local_58;
  time_t local_40;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  long local_20;
  time_t local_18;
  int local_c;
  
  local_178.tv_sec = 0;
  local_178.tv_usec = 0;
  local_20 = 0x3c;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  dlog("real_main","goipcron.c",0x81b,&DAT_00413fb6);
  db_init();
  dlog("real_main","goipcron.c",0x81d,&DAT_00413fb6);
  goipka_init();
  dlog("real_main","goipcron.c",0x81f,&DAT_00413fb6);
  auto_send_init();
  dlog("real_main","goipcron.c",0x821,&DAT_00413fb6);
  auto_ussd_init();
  dlog("real_main","goipcron.c",0x823,&DAT_00413fb6);
  report_init();
  dlog("real_main","goipcron.c",0x825,&DAT_00413fb6);
  set_disable_status();
  dlog("real_main","goipcron.c",0x827,&DAT_00413fb6);
  local_58.sa_family = 2;
  local_58.sa_data._2_4_ = htonl(0);
  local_58.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if (phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar1 = bind(phpsock,&local_58,0x10);
    if (iVar1 < 0) {
      perror("bind error:");
    }
    else {
      puVar3 = local_168;
      for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      local_24 = 0;
      local_28 = (int)puVar3;
      local_2c = 0xffffffff;
      iVar1 = phpsock;
      if (phpsock < 0) {
        iVar1 = phpsock + 0x3f;
      }
      local_168[iVar1 >> 6] = 1L << ((byte)(phpsock % 0x40) & 0x3f) | local_168[iVar1 >> 6];
      local_2c = phpsock + 1;
      local_18 = time((time_t *)0x0);
      srand((uint)local_18);
      local_178.tv_sec = 2;
      dlog("real_main","goipcron.c",0x83f,&DAT_00413fb6);
      while( true ) {
        local_178.tv_usec = 0;
        printf("sleep:%lds, %ldus\n",local_178.tv_sec,0);
        local_e8.fds_bits[0] = local_168[0];
        local_e8.fds_bits[1] = local_168[1];
        local_e8.fds_bits[2] = local_168[2];
        local_e8.fds_bits[3] = local_168[3];
        local_e8.fds_bits[4] = local_148;
        local_e8.fds_bits[5] = local_140;
        local_e8.fds_bits[6] = local_138;
        local_e8.fds_bits[7] = local_130;
        local_e8.fds_bits[8] = local_128;
        local_e8.fds_bits[9] = local_120;
        local_e8.fds_bits[10] = local_118;
        local_e8.fds_bits[0xb] = local_110;
        local_e8.fds_bits[0xc] = local_108;
        local_e8.fds_bits[0xd] = local_100;
        local_e8.fds_bits[0xe] = local_f8;
        local_e8.fds_bits[0xf] = local_f0;
        local_30 = select(local_2c,&local_e8,(fd_set *)0x0,(fd_set *)0x0,&local_178);
        printf("only phpsock nready:%d\n",local_30);
        if (local_30 == -1) break;
        if (0 < local_30) {
          local_c = phpsock_callback(0,0,local_68,local_60,local_34);
        }
        local_40 = time((time_t *)0x0);
        auto_ussd_check();
        report_check(0);
        printf("cronflag:%d",local_c);
        if (((local_40 - local_20 < local_18) && (local_c == 0)) &&
           (iVar1 = strncmp(local_f28,"RECEIVE",7), iVar1 != 0)) {
          local_178.tv_sec = 5;
        }
        else {
          local_18 = local_40;
          do {
            iVar1 = checkcron();
            local_178.tv_sec = (__time_t)iVar1;
          } while (local_178.tv_sec < 1);
          if (5 < local_178.tv_sec) {
            local_178.tv_sec = 5;
          }
        }
        local_20 = 0x1e;
        goipka_timeout();
        check_send_timeout();
      }
      perror("select error");
    }
  }
  return 0xffffffff;
}



