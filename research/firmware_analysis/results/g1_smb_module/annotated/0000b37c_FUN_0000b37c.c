/* 0000b37c FUN_0000b37c */

void FUN_0000b37c(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t __n;
  undefined4 local_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  char acStack_4a4 [64];
  uint local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 local_458;
  undefined1 local_457;
  undefined1 local_456;
  undefined1 local_455;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined1 local_43c;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    uVar4 = param_1[5];
    local_464 = (uint)CONCAT12(param_2,2);
    __n = 0x20;
    iVar2 = snprintf(acStack_4a4,0x40,DAT_0000b59c /* "%s%d%x" */,param_1[6],uVar4,uVar4);
    FUN_00012778(acStack_4a4,iVar2,&local_4c4);
    piVar1 = DAT_0000b5a4;
    local_454 = param_1[5];
    local_457 = (undefined1)(local_464 >> 0x18);
    local_455 = (undefined1)(local_464 >> 8);
    local_458 = (undefined1)(local_464 >> 0x10);
    local_456 = (undefined1)local_464;
    local_460 = DAT_0000b5a0;
    local_450 = local_4c4;
    uStack_44c = uStack_4c0;
    uStack_448 = uStack_4bc;
    uStack_444 = uStack_4b8;
    local_45c = uVar4;
    if (*DAT_0000b5a4 != 0) {
      if (param_1[3] == 1) {
        __n = 0x24;
        memmove(&local_458,&local_45c,0x1c);
        local_45c = 0x24;
        local_43c = 0;
      }
      FUN_000149b0(&local_460,__n,*piVar1);
    }
    iVar2 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar2) && (sVar3 = send(iVar2,&local_460,__n,0x40), sVar3 < 0)) {
        FUN_000116e0(0,DAT_0000b5b0 /* "report_module_state" */,DAT_0000b5b4 /* "cli.c" */,DAT_0000b5ac,DAT_0000b5a8 /* "id:%d,send error:%m" */,*param_1);
        FUN_0000ecb8(param_1[1],param_1,DAT_0000b5b8);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_00015bfc(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar2,&local_460,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000116e0(0,DAT_0000b5b0 /* "report_module_state" */,DAT_0000b5b4 /* "cli.c" */,0x168,DAT_0000b5bc /* "Send module state: %m" */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          FUN_0000d4e8(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a870(param_1,&local_460,__n,param_2,1);
    }
  }
  return;
}


