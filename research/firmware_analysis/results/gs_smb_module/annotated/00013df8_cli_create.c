/* 00013df8 cli_create */

int * cli_create(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint16_t uVar5;
  int *__s;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char acStack_54 [32];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  uint32_t local_30;
  
  dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141b4,DAT_000141a8 /* Creating cli%d */,param_2);
  __s = (int *)malloc(DAT_000141b8);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141bc);
  }
  else {
    memset(__s,0,DAT_000141b8);
    seq_init(__s);
    uVar8 = *DAT_000141c0 + param_2;
    __s[2] = uVar8;
    if (param_6 == 1) {
      local_34 = 2;
      local_33 = 0;
      uVar5 = htons((uint16_t)(uVar8 * 0x10000 >> 0x10));
      local_31 = (undefined1)(uVar5 >> 8);
      local_32 = (undefined1)uVar5;
      local_30 = htonl(0);
      iVar6 = tcp_bind(0xffffffff,&local_34,0x10);
      __s[1] = iVar6;
      if (iVar6 < 0) {
        free(__s);
        dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141c8,DAT_000141c4 /* tcp sock failed!: %m */);
        return (int *)0x0;
      }
    }
    else {
      iVar6 = socket_init(uVar8 & 0xffff);
      __s[1] = iVar6;
      if (iVar6 < 0) {
        free(__s);
        dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141d0,DAT_000141cc /* listen sock failed!: %m */);
        return (int *)0x0;
      }
      register_sock(iVar6,1,__s,DAT_000141d4);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar6 = create_datalist();
    __s[0x14] = iVar6;
    datalist_init();
    iVar6 = create_datalist();
    __s[0x15] = iVar6;
    datalist_init();
    pcVar7 = DAT_000141dc /* LINE%d_%s */;
    uVar1 = DAT_000141d8 /* SMB_LOGIN */;
    *__s = param_2;
    sprintf(acStack_54,pcVar7,param_2,uVar1);
    setsyscfg(acStack_54,DAT_000141e0);
    uVar3 = DAT_000141ec;
    uVar2 = DAT_000141e8 /* logout_timeout */;
    uVar1 = DAT_000141e4;
    __s[0x226] = 0;
    iVar6 = _create_timer(uVar3,__s,uVar1,uVar2);
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    __s[0x227] = iVar6;
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    iVar6 = _create_timer(DAT_000141f8,__s,DAT_000141f0,DAT_000141f4 /* keepAlive */);
    uVar2 = DAT_00014200 /* mstate_report */;
    uVar1 = DAT_000141fc;
    __s[0xe] = iVar6;
    __s[0x11c] = 0x14;
    iVar6 = _create_timer(DAT_00014204,__s,uVar1,uVar2);
    __s[0x11d] = iVar6;
    QueueCreate(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar6 = _create_timer(1,__s,DAT_00014208,DAT_0001420c /* uart_write */);
      __s[0xf] = iVar6;
      start_timer(iVar6,0xffffffff);
      iVar6 = _create_timer(10,__s,DAT_00014210,DAT_00014214 /* net_write */);
      __s[0x11e] = iVar6;
    }
    iVar6 = _create_timer(400,__s,DAT_00014218,DAT_0001421c /* sim_no_response */);
    uVar3 = DAT_00014224 /* cli_change_local_port */;
    uVar2 = DAT_00014220;
    uVar1 = DAT_000141ec;
    __s[0x10] = iVar6;
    iVar6 = _create_timer(uVar1,__s,uVar2,uVar3);
    __s[0x11] = iVar6;
    start_timer(iVar6,0xffffffff);
    iVar6 = _create_timer(DAT_00014230,__s,DAT_00014228,DAT_0001422c /* cli_type_check_unmask */);
    uVar3 = DAT_00014238 /* cli_reconnect */;
    uVar2 = DAT_00014234;
    uVar1 = DAT_00014204;
    __s[0x13] = iVar6;
    iVar6 = _create_timer(uVar1,__s,uVar2,uVar3);
    __s[0x12] = iVar6;
    uVar4 = DAT_00014240;
    uVar3 = DAT_0001423c /* id=%d */;
    uVar2 = DAT_000141b0 /* cli.c */;
    uVar1 = DAT_000141ac /* cli_create */;
    iVar6 = param_2 + param_4 * 100;
    __s[5] = iVar6;
    dlog(0,uVar1,uVar2,uVar4,uVar3,iVar6);
    pcVar7 = strdup(param_5);
    __s[6] = (int)pcVar7;
    pcVar7 = strdup(param_3);
    __s[7] = (int)pcVar7;
    callback_create(__s);
    if (param_6 == 1) {
      cli_reconnect(__s);
    }
    else {
      FUN_00013af4(__s,param_3,__s[3]);
    }
    mmon_create(__s);
    report_module_state(__s,0x1e);
    unix_write(__s,DAT_00014244 /* MSTATE */,6);
    unix_write(__s,DAT_00014248 /* MUTILS */,6);
    register_cli(param_2,__s);
    keepAlive(__s);
  }
  return __s;
}


