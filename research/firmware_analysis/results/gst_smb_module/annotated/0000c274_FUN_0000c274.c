/* 0000c274 FUN_0000c274 */

void FUN_0000c274(undefined4 *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  char cVar3;
  int iVar4;
  undefined4 local_4dc;
  size_t local_4d8;
  undefined2 local_4d4;
  undefined2 local_4d2;
  int local_4d0;
  undefined4 local_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined1 auStack_4bc [4];
  undefined1 auStack_4b8 [1052];
  char acStack_9c [64];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  size_t local_3c;
  size_t local_38;
  undefined4 local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  
  iVar4 = param_1[4];
  param_1[4] = iVar4 + 1;
  local_34 = DAT_0000c4ec;
  local_2c = 2;
  local_38 = param_1[5];
  local_2a = 0;
  local_30 = iVar4;
  iVar1 = snprintf(acStack_9c,0x40,DAT_0000c4f0 /* "%s%d%x" */,param_1[6],iVar4,local_38);
  FUN_00011548(acStack_9c,iVar1,&local_5c);
  local_4dc = local_34;
  local_4d8 = local_38;
  local_4d2 = local_2c;
  local_4d4 = local_2a;
  local_4d0 = local_30;
  local_4cc = local_5c;
  uStack_4c8 = uStack_58;
  uStack_4c4 = uStack_54;
  uStack_4c0 = uStack_50;
  FUN_0000a528(param_1,param_2,param_3,iVar4,DAT_0000c4f4 /* "net send" */);
  memcpy(auStack_4bc,param_2,param_3);
  local_3c = param_3 + 0x20;
  auStack_4bc[param_3] = 0;
  iVar1 = *DAT_0000c4f8;
  if (iVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_4d4,&local_4d8,param_3 + 0x1c);
      local_4d8 = param_3 + 0x24;
      local_3c = local_4d8;
      auStack_4b8[param_3] = 0;
    }
    FUN_00013464(&local_4dc,local_3c,iVar1);
  }
  if (param_1[3] == 1) {
    if ((int)param_1[1] < 0) {
      return;
    }
    sVar2 = send(param_1[1],&local_4dc,local_3c,0x40);
    if (sVar2 < 0) {
      FUN_000105b8(0,DAT_0000c500 /* "send_uart_msg" */,DAT_0000c504 /* "cli.c" */,DAT_0000c508,DAT_0000c4fc /* "id:%d,send error:%m" */,*param_1);
      FUN_0000f144(param_1[1],param_1,DAT_0000c50c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_000145c8(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(param_1[1],&local_4dc,local_3c,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      FUN_000105b8(0,DAT_0000c500 /* "send_uart_msg" */,DAT_0000c504 /* "cli.c" */,0x120,DAT_0000c510 /* "Send uart msg: %m" */);
      cVar3 = *(char *)((int)param_1 + 0x895) + -1;
      *(char *)((int)param_1 + 0x895) = cVar3;
      if (cVar3 == '\0') {
        FUN_0000ad08(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  FUN_000145c8(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


