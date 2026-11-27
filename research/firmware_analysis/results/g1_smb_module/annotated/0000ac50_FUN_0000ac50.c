/* 0000ac50 FUN_0000ac50 */

void FUN_0000ac50(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  undefined4 local_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  char acStack_4a8 [64];
  undefined4 local_468;
  undefined4 local_464;
  size_t local_460;
  undefined1 local_45c;
  undefined1 local_45b;
  undefined1 local_45a;
  undefined1 local_459;
  int local_458;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_444 [4];
  undefined1 auStack_440 [1052];
  
  __n = param_3 + 0x20;
  iVar4 = param_1[4];
  sVar5 = param_1[5];
  param_1[4] = iVar4 + 1;
  local_468 = 2;
  iVar2 = snprintf(acStack_4a8,0x40,DAT_0000aeb0 /* "%s%d%x" */,param_1[6],iVar4,sVar5);
  FUN_00012778(acStack_4a8,iVar2,&local_4c8);
  piVar1 = DAT_0000aebc;
  local_459 = (undefined1)((uint)local_468 >> 8);
  local_464 = DAT_0000aeb4;
  local_45b = (undefined1)((uint)local_468 >> 0x18);
  local_45c = (undefined1)((uint)local_468 >> 0x10);
  local_45a = (undefined1)local_468;
  local_454 = local_4c8;
  uStack_450 = uStack_4c4;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  local_460 = sVar5;
  local_458 = iVar4;
  FUN_0000a608(param_1,param_2,param_3,iVar4,DAT_0000aeb8 /* "net send" */);
  memcpy(auStack_444,param_2,param_3);
  iVar2 = *piVar1;
  auStack_444[param_3] = 0;
  if (iVar2 != 0) {
    if (param_1[3] == 1) {
      memmove(&local_45c,&local_460,param_3 + 0x1c);
      __n = param_3 + 0x24;
      local_460 = __n;
      auStack_440[param_3] = 0;
    }
    FUN_000149b0(&local_464,__n,*piVar1);
  }
  iVar2 = param_1[1];
  if (param_1[3] == 1) {
    if (iVar2 < 0) {
      return;
    }
    sVar3 = send(iVar2,&local_464,__n,0x40);
    if (sVar3 < 0) {
      FUN_000116e0(0,DAT_0000aec8 /* "send_uart_msg" */,DAT_0000aecc /* "cli.c" */,DAT_0000aec4,DAT_0000aec0 /* "id:%d,send error:%m" */,*param_1);
      FUN_0000ecb8(param_1[1],param_1,DAT_0000aed0);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      FUN_00015bfc(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar2,&local_464,__n,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      FUN_000116e0(0,DAT_0000aec8 /* "send_uart_msg" */,DAT_0000aecc /* "cli.c" */,0x120,DAT_0000aed4 /* "Send uart msg: %m" */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        FUN_0000d4e8(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  FUN_00015bfc(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


