/* 0000c960 FUN_0000c960 */

undefined4 FUN_0000c960(int *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 local_28;
  ushort local_26;
  undefined4 local_24;
  
  if ((char)param_1[0x225] == '\0') {
    if (-1 < param_1[1]) {
      FUN_0000f144(param_1[1],param_1,DAT_0000cb78);
      close(param_1[1]);
      param_1[1] = -1;
    }
    thunk_FUN_00014320(param_1[0x12]);
    iVar1 = DAT_0000cb7c;
    local_28 = 2;
    iVar3 = param_1[2];
    param_1[2] = iVar3 + 100;
    if (iVar1 < iVar3 + 100) {
      param_1[2] = *param_1 + *DAT_0000cb80;
    }
    local_26 = (ushort)*(byte *)((int)param_1 + 9) | (ushort)(param_1[2] << 8);
    local_24 = 0;
    iVar1 = FUN_00011790(0xffffffff,&local_28,0x10);
    param_1[1] = iVar1;
    if (iVar1 < 0) {
      FUN_000105b8(0,DAT_0000cb88 /* "cli_reconnect" */,DAT_0000cb8c /* "cli.c" */,DAT_0000cb90,DAT_0000cb84 /* "tcp sock failed!: %m" */);
      FUN_000145c8(param_1[0x12],1);
      uVar4 = 0xffffffff;
    }
    else {
      FUN_0000ab98(param_1,param_1[7],param_1[3]);
      FUN_000105b8(0,DAT_0000cb88 /* "cli_reconnect" */,DAT_0000cb8c /* "cli.c" */,DAT_0000cb98,DAT_0000cb94 /* "id:%d, before connect" */,*param_1);
      iVar1 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (iVar1 < 0) {
        uVar4 = 0xffffffff;
        close(param_1[1]);
        param_1[1] = -1;
        iVar1 = *param_1;
        pcVar2 = inet_ntoa((in_addr)param_1[10]);
        FUN_000105b8(0,DAT_0000cb88 /* "cli_reconnect" */,DAT_0000cb8c /* "cli.c" */,DAT_0000cba0,DAT_0000cb9c /* "cli:%d, cannot connect to %s:%d: %m\n" */,iVar1,pcVar2,
                     *(ushort *)((int)param_1 + 0x26) << 8 | *(ushort *)((int)param_1 + 0x26) >> 8);
        FUN_000145c8(param_1[0x12],1);
      }
      else {
        FUN_000105b8(0,DAT_0000cb88 /* "cli_reconnect" */,DAT_0000cb8c /* "cli.c" */,DAT_0000cba8,DAT_0000cba4 /* "id:%d, after connect" */,*param_1);
        FUN_0000f184(param_1[1],1,param_1,DAT_0000cb78);
        if ((char)param_1[0x22a] == '\0') {
          FUN_0000bd98(param_1);
          uVar4 = 0;
        }
        else {
          FUN_0000bfe4(param_1);
          uVar4 = 0;
        }
      }
    }
  }
  else {
    thunk_FUN_00014320(param_1[0x12]);
    FUN_000145c8(param_1[0x12],0xffffffff);
    uVar4 = 0;
  }
  return uVar4;
}


