/* 000095d0 FUN_000095d0 */

void FUN_000095d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,void *param_5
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
  uVar1 = FUN_00010c20(param_2);
  local_24 = uVar1;
  uVar2 = FUN_00010c20(param_3);
  local_28 = uVar2;
  local_fc4 = FUN_00010c20(param_4);
  local_fcc = uVar1;
  local_fc8 = uVar2;
  local_2c = local_fc4;
  memcpy(auStack_fc0,param_5,param_6);
  local_fd0 = FUN_00010c20(param_6 + 0x10);
  local_30 = local_fd0;
  sVar3 = send(param_1,&local_fd0,param_6 + 0x10,0x40);
  if (sVar3 < 0) {
    FUN_0000cffc(0,DAT_000096a8 /* "return_msg" */,DAT_000096ac /* "smpp_api.c" */,0x24,DAT_000096a4 /* "send error: %m\n" */);
  }
  return;
}


