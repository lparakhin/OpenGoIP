/* 0000949c FUN_0000949c */

void FUN_0000949c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,void *param_5
                 ,size_t param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  undefined4 local_fd0;
  undefined4 local_fcc;
  undefined4 local_fc8;
  undefined4 local_fc4;
  undefined1 auStack_fc0 [3984];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  memset(&local_fd0,0,4000);
  uVar1 = FUN_000117c8(param_2);
  local_24 = uVar1;
  uVar2 = FUN_000117c8(param_3);
  local_28 = uVar2;
  local_fc4 = FUN_000117c8(param_4);
  local_fcc = uVar1;
  local_fc8 = uVar2;
  local_2c = local_fc4;
  memcpy(auStack_fc0,param_5,param_6);
  local_fd0 = FUN_000117c8(param_6 + 0x10);
  local_30 = local_fd0;
  if (*DAT_000095ac != 0) {
    FUN_0000dba4(0,DAT_000095b4 /* "send_smpp_msg" */,DAT_000095b8 /* "client.c" */,0x2c,DAT_000095b0 /* "send send_cmd_id:%x, status:%x, send_no:%x" */,param_2,param_3,param_4);
  }
  sVar3 = send(param_1,&local_fd0,param_6 + 0x10,0x40);
  if ((sVar3 < 0) && (*DAT_000095ac != 0)) {
    FUN_0000dba4(0,DAT_000095b4 /* "send_smpp_msg" */,DAT_000095b8 /* "client.c" */,0x2f,DAT_000095bc /* "send error: %m\n" */);
  }
  return;
}


