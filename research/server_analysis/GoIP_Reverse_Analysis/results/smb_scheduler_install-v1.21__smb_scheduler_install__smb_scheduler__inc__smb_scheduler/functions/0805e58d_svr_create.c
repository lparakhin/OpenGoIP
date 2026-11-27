/* FUNCTION svr_create @ 0805e58d */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

uint * svr_create(void)

{
  uint16_t uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *local_3c;
  rlimit local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  ulong local_1c;
  ulong local_18;
  __rlimit_resource_t local_14;
  char *local_10;
  char *local_c;
  
  local_1c = 0xdacb;
  local_18 = 0xdacc;
  local_c = (char *)0x0;
  local_10 = (char *)app_getopt("lcport",0);
  if (local_10 != (char *)0x0) {
    local_1c = strtoul(local_10,(char **)0x0,0);
  }
  local_10 = (char *)app_getopt("tcpport",0);
  if (local_10 != (char *)0x0) {
    local_18 = strtoul(local_10,(char **)0x0,0);
  }
  local_20 = malloc(0x2c);
  if (local_20 == (uint *)0x0) {
    logsyserr(0,"svr_create","svr.c",0x6ab);
    local_3c = (uint *)0x0;
  }
  else {
    puVar5 = local_20;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_14 = socket_init(local_1c & 0xffff);
    if ((int)local_14 < 0) {
      free(local_20);
      dlog(0,"svr_create","svr.c",0x6b2,"listen sock failed!: %m");
      local_3c = (uint *)0x0;
    }
    else {
      *local_20 = local_1c;
      register_sock(local_14,1,local_20,svr_callback);
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_30 = 2;
      uVar1 = htons((uint16_t)local_18);
      local_30 = CONCAT22(uVar1,(undefined2)local_30);
      local_14 = tcp_bind(0xffffffff,&local_30,0x10);
      if ((int)local_14 < 0) {
        free(local_20);
        dlog(0,"svr_create","svr.c",0x6be,"listen tcp sock failed!: %m");
        local_3c = (uint *)0x0;
      }
      else {
        iVar4 = listen(local_14,5);
        if (iVar4 < 0) {
          dlog(0,"svr_create","svr.c",0x6c3,"cannot listen: %m\n");
          free(local_20);
          local_3c = (uint *)0x0;
        }
        else {
          getrlimit(RLIMIT_NOFILE,&local_38);
          dlog(0,"svr_create","svr.c",0x6d1,"limit %d %d",local_38.rlim_cur,local_38.rlim_max);
          register_sock(local_14,1,local_20,svr_tcp_accept_callback);
          local_c = (char *)app_getopt("rc4_key",0);
          if (local_c != (char *)0x0) {
            pcVar2 = strdup(local_c);
            local_20[10] = (uint)pcVar2;
            local_14 = socket_init((short)local_1c + 200);
            if ((int)local_14 < 0) {
              free(local_20);
              dlog(0,"svr_create","svr.c",0x6da,"listen sock failed!: %m");
              return (uint *)0x0;
            }
            register_sock(local_14,1,local_20,svr_callback_rc4);
            pcVar2 = local_c;
            dlog(0,"svr_create","svr.c",0x6de,"rc4_key=%s",local_c);
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            local_30 = 2;
            uVar1 = htons((short)local_18 + 200);
            local_30 = CONCAT22(uVar1,(undefined2)local_30);
            local_14 = tcp_bind(0xffffffff,&local_30,0x10);
            if ((int)local_14 < 0) {
              free(local_20);
              dlog(0,"svr_create","svr.c",0x6e4,"listen tcp sock failed!: %m",pcVar2);
              return (uint *)0x0;
            }
            iVar4 = listen(local_14,5);
            if (iVar4 < 0) {
              dlog(0,"svr_create","svr.c",0x6e9,"cannot listen: %m\n",pcVar2);
              free(local_20);
              return (uint *)0x0;
            }
            getrlimit(local_14,&local_38);
            dlog(0,"svr_create","svr.c",0x6ee,"fd %d limit %d %d",local_14,local_38.rlim_cur,
                 local_38.rlim_max);
            local_38.rlim_cur = 60000;
            local_38.rlim_max = 60000;
            setrlimit(local_14,&local_38);
            getrlimit(local_14,&local_38);
            dlog(0,"svr_create","svr.c",0x6f4,"fd %d limit %d %d",local_14,local_38.rlim_cur,
                 local_38.rlim_max);
            register_sock(local_14,1,local_20,svr_tcp_accept_callback_rc4);
          }
          uVar3 = create_datalist();
          local_20[2] = uVar3;
          if (local_20[2] == 0) {
            free(local_20);
            logsyserr(0,"svr_create","svr.c",0x6fc);
            local_3c = (uint *)0x0;
          }
          else {
            datalist_init(local_20[2]);
            uVar3 = create_datalist();
            local_20[1] = uVar3;
            if (local_20[1] == 0) {
              free(local_20);
              logsyserr(0,"svr_create","svr.c",0x703);
              local_3c = (uint *)0x0;
            }
            else {
              datalist_init(local_20[1]);
              uVar3 = create_datalist();
              local_20[4] = uVar3;
              if (local_20[4] == 0) {
                free(local_20);
                logsyserr(0,"svr_create","svr.c",0x70a);
                local_3c = (uint *)0x0;
              }
              else {
                datalist_init(local_20[4]);
                uVar3 = create_datalist();
                local_20[3] = uVar3;
                if (local_20[3] == 0) {
                  free(local_20);
                  logsyserr(0,"svr_create","svr.c",0x711);
                  local_3c = (uint *)0x0;
                }
                else {
                  datalist_init(local_20[3]);
                  local_20[8] = 0x32;
                  uVar3 = _create_timer(600000,local_20,scheduler_polling,"scheduler_polling");
                  local_20[6] = uVar3;
                  uVar3 = _create_timer(600000,local_20,scheduler_force,"scheduler_force");
                  local_20[7] = uVar3;
                  uVar3 = manager_create(local_20);
                  local_20[5] = uVar3;
                  iVar4 = app_getopt("syslog",0);
                  if (iVar4 != 0) {
                    local_20[9] = 1;
                  }
                  dlog(0,"svr_create","svr.c",0x71f,"server created! local port=%d",local_1c);
                  local_3c = local_20;
                }
              }
            }
          }
        }
      }
    }
  }
  return local_3c;
}



