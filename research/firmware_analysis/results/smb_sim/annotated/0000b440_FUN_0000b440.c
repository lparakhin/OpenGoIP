/* 0000b440 FUN_0000b440 */

undefined4 FUN_0000b440(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  
  if (-1 < param_1[1]) {
    FUN_00009b18();
  }
  thunk_FUN_00015ac0(param_1[0x91]);
  iVar2 = param_1[2];
  param_1[2] = iVar2 + 200;
  local_28 = 2;
  local_27 = 0;
  if (DAT_0000b630 < iVar2 + 200) {
    param_1[2] = *DAT_0000b634 + *param_1;
  }
  local_25 = (undefined1)param_1[2];
  local_26 = (undefined1)((uint)param_1[2] >> 8);
  local_24 = 0;
  iVar2 = FUN_00012abc(0xffffffff,&local_28,0x10);
  param_1[1] = iVar2;
  if (iVar2 < 0) {
    FUN_000117f0(0,DAT_0000b63c /* "cli_reconnect" */,DAT_0000b640 /* "cli.c" */,DAT_0000b644,DAT_0000b638 /* "tcp sock failed!: %m" */);
  }
  else {
    FUN_0000b658(param_1,param_1[0x88],param_1[3]);
    iVar3 = param_1[1];
    iVar4 = param_1[2];
    FUN_000117f0(0,DAT_0000b63c /* "cli_reconnect" */,DAT_0000b640 /* "cli.c" */,0x318,DAT_0000b648 /* "id:%d, fd:%d, port:%d before connect" */,*param_1,iVar3,iVar4);
    iVar2 = connect(param_1[1],(sockaddr *)(param_1 + 0x8a),0x10);
    if (-1 < iVar2) {
      FUN_000117f0(0,DAT_0000b63c /* "cli_reconnect" */,DAT_0000b640 /* "cli.c" */,800,DAT_0000b650 /* "id:%d, after connect" */,*param_1,iVar3,iVar4);
      FUN_0000eb6c(param_1[1],1,param_1,DAT_0000b654);
      if (*(char *)((int)param_1 + 0x4a2) != '\0') {
        FUN_0000a058(param_1,0x5d);
      }
      FUN_0000a278(param_1);
      if (*(char *)((int)param_1 + 0x4a2) != '\0') {
        FUN_0000a058(param_1,10);
      }
      param_1[0x12f] = 0;
      *(undefined1 *)((int)param_1 + 0x4a2) = 0;
      return 0;
    }
    close(param_1[1]);
    param_1[1] = -1;
    pcVar1 = inet_ntoa((in_addr)param_1[0x8b]);
    FUN_000117f0(0,DAT_0000b63c /* "cli_reconnect" */,DAT_0000b640 /* "cli.c" */,0x31c,DAT_0000b64c /* "cli:%d, cannot connect to %s:%d: %m\n" */,*param_1,pcVar1,
                 (param_1[0x8a] & 0xffff0000U) >> 8 & 0xff00 | (uint)param_1[0x8a] >> 0x18);
  }
  FUN_00015d0c(param_1[0x91],1);
  return 0xffffffff;
}


