/* 0000d130 FUN_0000d130 */

undefined4 FUN_0000d130(int *param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_28;
  byte local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint local_24;
  
  bVar1 = *(byte *)(param_1 + 0x225);
  if (bVar1 == 0) {
    if (-1 < param_1[1]) {
      FUN_0000ecb8(param_1[1],param_1,DAT_0000d338);
      close(param_1[1]);
      param_1[1] = -1;
    }
    thunk_FUN_000159b0(param_1[0x12]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    local_28 = 2;
    if (DAT_0000d33c < iVar4 + 100) {
      param_1[2] = *DAT_0000d340 + *param_1;
    }
    local_25 = (undefined1)param_1[2];
    local_26 = (undefined1)((uint)param_1[2] >> 8);
    local_27 = bVar1;
    local_24 = (uint)bVar1;
    iVar4 = FUN_000129ac(0xffffffff,&local_28,0x10);
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      FUN_000116e0(0,DAT_0000d348 /* "cli_reconnect" */,DAT_0000d34c /* "cli.c" */,DAT_0000d350,DAT_0000d344 /* "tcp sock failed!: %m" */);
    }
    else {
      FUN_0000d36c(param_1,param_1[7],param_1[3]);
      FUN_000116e0(0,DAT_0000d348 /* "cli_reconnect" */,DAT_0000d34c /* "cli.c" */,DAT_0000d358,DAT_0000d354 /* "id:%d, before connect" */,*param_1);
      iVar4 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (-1 < iVar4) {
        FUN_000116e0(0,DAT_0000d348 /* "cli_reconnect" */,DAT_0000d34c /* "cli.c" */,DAT_0000d368,DAT_0000d364 /* "id:%d, after connect" */,*param_1);
        FUN_0000ed08(param_1[1],1,param_1,DAT_0000d338);
        if ((char)param_1[0x22a] == '\0') {
          FUN_0000b150(param_1);
        }
        else {
          FUN_0000aed8(param_1);
        }
        goto LAB_0000d32c;
      }
      close(param_1[1]);
      param_1[1] = -1;
      pcVar2 = inet_ntoa((in_addr)param_1[10]);
      FUN_000116e0(0,DAT_0000d348 /* "cli_reconnect" */,DAT_0000d34c /* "cli.c" */,DAT_0000d360,DAT_0000d35c /* "cli:%d, cannot connect to %s:%d: %m\n" */,*param_1,pcVar2,
                   (param_1[9] & 0xffff0000U) >> 8 & 0xff00 | (uint)param_1[9] >> 0x18);
    }
    FUN_00015bfc(param_1[0x12],1);
    uVar3 = 0xffffffff;
  }
  else {
    thunk_FUN_000159b0(param_1[0x12]);
    FUN_00015bfc(param_1[0x12],0xffffffff);
LAB_0000d32c:
    uVar3 = 0;
  }
  return uVar3;
}


