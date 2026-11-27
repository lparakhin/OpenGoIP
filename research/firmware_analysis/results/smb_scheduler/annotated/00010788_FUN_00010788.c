/* 00010788 FUN_00010788 */

void FUN_00010788(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
                 undefined4 param_9)

{
  ssize_t sVar1;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  
  local_27 = param_5;
  local_28 = param_6;
  local_29 = param_7;
  local_2a = param_8;
  if (param_1 != 0) {
    local_26 = param_4;
    local_25 = param_3;
    memset(&local_4c,0,0x20);
    local_4c = DAT_0001087c;
    local_48 = 0x46;
    local_40 = local_25;
    local_3f = local_26;
    local_3e = local_27;
    local_3d = local_28;
    local_3c = local_29;
    local_3b = local_2a;
    local_38 = param_9;
    local_44 = param_2;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_4c,0x18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010880 /* "send_dev_nettest_result" */,DAT_00010884 /* "manager.c" */,DAT_00010888,DAT_0001088c /* "Send dev state: %m" */);
    }
  }
  return;
}


