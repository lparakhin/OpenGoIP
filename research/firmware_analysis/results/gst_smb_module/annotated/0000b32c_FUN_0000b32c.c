/* 0000b32c FUN_0000b32c */

void FUN_0000b32c(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined2 local_4c0;
  undefined2 local_4be;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 local_4a4;
  char acStack_88 [64];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  
  local_20 = DAT_0000b580;
  local_1a = 200;
  local_1c = 2;
  local_24 = param_1[5];
  iVar2 = snprintf(acStack_88,0x40,DAT_0000b584 /* "%s%d%x" */,param_1[6],local_24,local_24);
  FUN_00011548(acStack_88,iVar2,&local_48);
  local_4c8 = local_20;
  local_4c4 = local_24;
  local_4c0 = local_1a;
  local_4bc = param_1[5];
  local_4be = local_1c;
  local_4b8 = local_48;
  uStack_4b4 = uStack_44;
  uStack_4b0 = uStack_40;
  uStack_4ac = uStack_3c;
  local_28 = 0x20;
  iVar2 = *DAT_0000b588;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4c0,&local_4c4,0x1c);
      local_28 = 0x24;
      local_4c4 = 0x24;
      local_4a4 = 0;
    }
    FUN_00013464(&local_4c8,local_28,iVar2);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    FUN_000145c8(param_1[0x13],0xffffffff);
    sVar1 = local_28;
    if (param_1[3] == 1) {
      if ((-1 < (int)param_1[1]) && (sVar3 = send(param_1[1],&local_4c8,local_28,0x40), sVar3 < 0))
      {
        FUN_000105b8(0,DAT_0000b590 /* "cli_type_check" */,DAT_0000b594 /* "cli.c" */,DAT_0000b598,DAT_0000b58c /* "id:%d,send error:%m" */,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000b59c);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4c8,local_28,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000b590 /* "cli_type_check" */,DAT_0000b594 /* "cli.c" */,DAT_0000b5a4,DAT_0000b5a0 /* "Send module state: %m" */);
        cVar4 = *(char *)((int)param_1 + 0x895) + -1;
        *(char *)((int)param_1 + 0x895) = cVar4;
        if (cVar4 == '\0') {
          FUN_0000ad08(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      FUN_0000a600(param_1,&local_4c8,sVar1,200,1);
    }
  }
  return;
}


