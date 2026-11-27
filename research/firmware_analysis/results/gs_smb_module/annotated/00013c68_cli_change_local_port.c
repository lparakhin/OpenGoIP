/* 00013c68 cli_change_local_port */

void cli_change_local_port(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  stop_timer(param_1[0x11]);
  if (param_1[3] != 1) {
    unregister_sock(param_1[1],param_1,DAT_00013d84);
    close(param_1[1]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    if (DAT_00013d88 < iVar4 + 100) {
      param_1[2] = *DAT_00013d8c + *param_1;
    }
    iVar4 = socket_init(param_1[2] & 0xffff);
    uVar3 = DAT_00013d98;
    uVar2 = DAT_00013d94 /* cli.c */;
    uVar1 = DAT_00013d90 /* cli_change_local_port */;
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      free(param_1);
      dlog(0,DAT_00013d90 /* cli_change_local_port */,DAT_00013d94 /* cli.c */,DAT_00013da0,DAT_00013d9c /* listen sock failed!: %m */);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    dlog(0,uVar1,uVar2,uVar3,DAT_00013da4 /* cli%d change local port:%d */,param_1[5],param_1[2]);
    register_sock(param_1[1],1,param_1,DAT_00013d84);
    start_timer(param_1[0x11],0xffffffff);
    FUN_00013af4(param_1,param_1[7],param_1[3]);
    keepAlive(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return;
}


