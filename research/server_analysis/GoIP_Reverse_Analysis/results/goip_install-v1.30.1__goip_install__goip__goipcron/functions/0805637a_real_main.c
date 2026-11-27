/* FUNCTION real_main @ 0805637a */

undefined4 real_main(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  char local_f00 [3500];
  timeval local_154;
  byte local_14c [128];
  fd_set local_cc;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  sockaddr local_3c;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  byte *local_c;
  
  local_154.tv_sec = 0;
  local_154.tv_usec = 0;
  local_14 = 0x3c;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  WriteToLog("Server Start!");
  dlog("real_main","goipcron.c",0x83e,&DAT_0805c04a);
  db_init();
  dlog("real_main","goipcron.c",0x840,&DAT_0805c04a);
  goipka_init();
  dlog("real_main","goipcron.c",0x842,&DAT_0805c04a);
  auto_send_init();
  dlog("real_main","goipcron.c",0x844,&DAT_0805c04a);
  auto_ussd_init();
  dlog("real_main","goipcron.c",0x846,&DAT_0805c04a);
  report_init();
  dlog("real_main","goipcron.c",0x848,&DAT_0805c04a);
  set_disable_status();
  dlog("real_main","goipcron.c",0x84a,&DAT_0805c04a);
  local_3c.sa_family = 2;
  local_3c.sa_data._2_4_ = htonl(0);
  local_3c.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if ((int)phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar1 = bind(phpsock,&local_3c,0x10);
    if (iVar1 < 0) {
      perror("bind error:");
    }
    else {
      pbVar2 = local_14c;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2 = pbVar2 + 4;
      }
      local_10 = iVar1;
      local_c = pbVar2;
      local_2c = 0xffffffff;
      local_14c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
           local_14c[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
      local_2c = phpsock + 1;
      local_1c = time((time_t *)0x0);
      srand(local_1c);
      local_154.tv_sec = 2;
      dlog("real_main","goipcron.c",0x862,&DAT_0805c04a);
      while( true ) {
        local_154.tv_usec = 0;
        printf("sleep:%lds, %ldus\n",local_154.tv_sec,0);
        memcpy(&local_cc,local_14c,0x80);
        local_28 = select(local_2c,&local_cc,(fd_set *)0x0,(fd_set *)0x0,&local_154);
        printf("only phpsock nready:%d\n",local_28);
        if (local_28 == -1) break;
        if (0 < local_28) {
          local_24 = phpsock_callback(0,0,local_4c,local_48,local_44,local_40,local_20);
        }
        local_18 = time((time_t *)0x0);
        auto_ussd_check();
        report_check(0);
        printf("cronflag:%d",local_24);
        if (((int)(local_18 - local_14) < (int)local_1c) && (local_24 == 0)) {
          iVar1 = strncmp(local_f00,"RECEIVE",7);
          if (iVar1 == 0) goto LAB_08056789;
          local_154.tv_sec = 5;
        }
        else {
LAB_08056789:
          local_1c = local_18;
          do {
            local_154.tv_sec = checkcron();
          } while (local_154.tv_sec < 1);
          if (5 < local_154.tv_sec) {
            local_154.tv_sec = 5;
          }
        }
        local_14 = 0x1e;
        goipka_timeout();
        check_send_timeout();
      }
      perror("select error");
    }
  }
  return 0xffffffff;
}



