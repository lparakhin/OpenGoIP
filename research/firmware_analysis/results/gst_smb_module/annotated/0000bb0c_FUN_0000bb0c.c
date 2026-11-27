/* 0000bb0c FUN_0000bb0c */

void FUN_0000bb0c(undefined4 *param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  ssize_t sVar3;
  char cVar4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined2 local_4c8;
  undefined2 local_4c6;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined1 local_4ac;
  char acStack_90 [64];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  size_t local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    local_28 = DAT_0000bd48;
    local_24 = 2;
    local_2c = param_1[5];
    local_22 = (undefined2)param_2;
    iVar2 = snprintf(acStack_90,0x40,DAT_0000bd4c /* "%s%d%x" */,param_1[6],local_2c,local_2c);
    FUN_00011548(acStack_90,iVar2,&local_50);
    local_4d0 = local_28;
    local_4cc = local_2c;
    local_4c6 = local_24;
    local_4c4 = param_1[5];
    local_4c8 = local_22;
    local_4c0 = local_50;
    uStack_4bc = uStack_4c;
    uStack_4b8 = uStack_48;
    uStack_4b4 = uStack_44;
    local_30 = 0x20;
    iVar2 = *DAT_0000bd50;
    if (iVar2 != 0) {
      if (param_1[3] == 1) {
        memmove(&local_4c8,&local_4cc,0x1c);
        local_30 = 0x24;
        local_4cc = 0x24;
        local_4ac = 0;
      }
      FUN_00013464(&local_4d0,local_30,iVar2);
    }
    sVar1 = local_30;
    if (param_1[3] == 1) {
      if ((-1 < (int)param_1[1]) && (sVar3 = send(param_1[1],&local_4d0,local_30,0x40), sVar3 < 0))
      {
        FUN_000105b8(0,DAT_0000bd58 /* "report_module_state" */,DAT_0000bd5c /* "cli.c" */,DAT_0000bd60,DAT_0000bd54 /* "id:%d,send error:%m" */,*param_1);
        FUN_0000f144(param_1[1],param_1,DAT_0000bd64);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        FUN_000145c8(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(param_1[1],&local_4d0,local_30,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        FUN_000105b8(0,DAT_0000bd58 /* "report_module_state" */,DAT_0000bd5c /* "cli.c" */,0x168,DAT_0000bd68 /* "Send module state: %m" */);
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
      FUN_0000a600(param_1,&local_4d0,sVar1,param_2,1);
    }
  }
  return;
}


