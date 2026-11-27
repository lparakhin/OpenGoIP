/* FUNCTION real_main @ 0805588e */

undefined4 real_main(int param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  char local_efc [3500];
  timeval local_150;
  byte local_148 [128];
  fd_set local_c8;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  sockaddr local_38;
  int local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  byte *local_c;
  
  local_150.tv_sec = 0;
  local_150.tv_usec = 0;
  local_14 = 1;
  if (1 < param_1) {
    logfile = (undefined *)param_2[1];
  }
  if (param_1 < 1) {
    getcfg(0);
  }
  else {
    getcfg(*param_2);
  }
  db_init();
  goipka_init();
  auto_send_init();
  auto_ussd_init();
  report_init();
  set_disable_status();
  local_38.sa_family = 2;
  local_38.sa_data._2_4_ = htonl(0);
  local_38.sa_data._0_2_ = htons((uint16_t)phpport);
  phpsock = socket(2,2,0);
  if ((int)phpsock < 0) {
    perror("socket error:");
  }
  else {
    iVar1 = bind(phpsock,&local_38,0x10);
    if (iVar1 < 0) {
      perror("bind error:");
    }
    else {
      pbVar2 = local_148;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2 = pbVar2 + 4;
      }
      local_10 = iVar1;
      local_c = pbVar2;
      local_28 = 0xffffffff;
      local_148[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] =
           local_148[((int)(phpsock & 0x1f) >> 3) + (phpsock >> 5) * 4] | '\x01' << (phpsock & 7);
      local_28 = phpsock + 1;
      local_1c = time((time_t *)0x0);
      srand(local_1c);
      local_150.tv_sec = 2;
      while( true ) {
        local_150.tv_usec = 0;
        printf("sleep:%lds, %ldus\n",local_150.tv_sec,0);
        memcpy(&local_c8,local_148,0x80);
        local_24 = select(local_28,&local_c8,(fd_set *)0x0,(fd_set *)0x0,&local_150);
        printf("only phpsock nready:%d\n",local_24);
        if (local_24 == -1) break;
        if (0 < local_24) {
          phpsock_callback(0,0,local_48,local_44,local_40,local_3c,local_20);
        }
        local_18 = time((time_t *)0x0);
        auto_ussd_check();
        report_check(0);
        if ((int)(local_18 - local_14) < (int)local_1c) {
          iVar1 = strncmp(local_efc,"CRON",4);
          if (iVar1 == 0) goto LAB_08055b77;
          iVar1 = strncmp(local_efc,"RECEIVE",7);
          if (iVar1 == 0) goto LAB_08055b77;
          local_150.tv_sec = 5;
        }
        else {
LAB_08055b77:
          local_1c = local_18;
          do {
            local_150.tv_sec = checkcron();
          } while (local_150.tv_sec < 1);
          if (5 < local_150.tv_sec) {
            local_150.tv_sec = 5;
          }
        }
        local_14 = 0x1e;
        goipka_timeout();
      }
      perror("select error");
    }
  }
  return 0xffffffff;
}



