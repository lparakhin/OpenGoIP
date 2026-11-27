/* 000138ac cli_reconnect */

undefined4 cli_reconnect(int *param_1)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_28;
  char local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint32_t local_24;
  
  iVar2 = param_1[0x225];
  if ((char)iVar2 == '\0') {
    if (-1 < param_1[1]) {
      unregister_sock(param_1[1],param_1,DAT_00013ac0);
      close(param_1[1]);
      param_1[1] = -1;
    }
    stop_timer(param_1[0x12]);
    iVar5 = param_1[2];
    param_1[2] = iVar5 + 100;
    local_28 = 2;
    if (DAT_00013ac4 < iVar5 + 100) {
      param_1[2] = *DAT_00013ac8 + *param_1;
    }
    local_27 = (char)iVar2;
    uVar1 = htons((uint16_t)param_1[2]);
    local_25 = (undefined1)(uVar1 >> 8);
    local_26 = (undefined1)uVar1;
    local_24 = htonl(0);
    iVar2 = tcp_bind(0xffffffff,&local_28,0x10);
    param_1[1] = iVar2;
    if (iVar2 < 0) {
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ad8,DAT_00013acc /* tcp sock failed!: %m */);
    }
    else {
      FUN_00013af4(param_1,param_1[7],param_1[3]);
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ae0,DAT_00013adc /* id:%d, before connect */,*param_1);
      iVar2 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (-1 < iVar2) {
        dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013af0,DAT_00013aec /* id:%d, after connect */,*param_1);
        register_sock(param_1[1],1,param_1,DAT_00013ac0);
        if ((char)param_1[0x22a] == '\0') {
          startUp(param_1);
        }
        else {
          keepAlive(param_1);
        }
        goto LAB_00013ab4;
      }
      close(param_1[1]);
      param_1[1] = -1;
      pcVar3 = inet_ntoa((in_addr)param_1[10]);
      uVar1 = ntohs((uint16_t)((uint)param_1[9] >> 0x10));
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ae8,DAT_00013ae4 /* cli:%d, cannot connect to %s:%d: %m\n */,*param_1,pcVar3,uVar1);
    }
    start_timer(param_1[0x12],1);
    uVar4 = 0xffffffff;
  }
  else {
    stop_timer(param_1[0x12]);
    start_timer(param_1[0x12],0xffffffff);
LAB_00013ab4:
    uVar4 = 0;
  }
  return uVar4;
}


