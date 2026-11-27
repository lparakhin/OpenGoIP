/* 000102ac FUN_000102ac */

void FUN_000102ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  socklen_t __addr_len;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3a;
  undefined1 local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_20;
  
  local_20 = CONCAT13((char)((uint)param_2 >> 8),CONCAT12((char)param_2,(undefined2)local_20));
  memset(&local_40,0,0x20);
  local_40 = DAT_000103b4;
  local_3a = (undefined1)(local_20 >> 0x10);
  local_3c = 10;
  local_39 = (undefined1)(local_20 >> 0x18);
  uVar2 = param_3;
  uVar3 = param_4;
  local_38 = param_3;
  local_34 = param_4;
  FUN_0001f944(0,DAT_000103bc /* "send_binding_info" */,DAT_000103c0 /* "manager.c" */,DAT_000103c4,DAT_000103b8 /* "binding gid=%d sim_id=%d, module_id=%d" */,local_20 >> 0x10,param_3,
               param_4);
  __addr_len = *(socklen_t *)(param_1 + 0x1c);
  sVar1 = sendto(*(int *)(param_1 + 4),&local_40,0x10,0x40,(sockaddr *)(param_1 + 0xc),__addr_len);
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_000103bc /* "send_binding_info" */,DAT_000103c0 /* "manager.c" */,DAT_000103c8,DAT_000103cc /* "Send binding info: %m" */,__addr_len,uVar2,uVar3);
  }
  if (*DAT_000103d0 != 0) {
    FUN_00011b58(param_3,param_4);
  }
  return;
}


