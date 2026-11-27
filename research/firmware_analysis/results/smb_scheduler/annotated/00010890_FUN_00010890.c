/* 00010890 FUN_00010890 */

void FUN_00010890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (param_1 != 0) {
    memset(&local_5c,0,0x40);
    local_5c = DAT_00010950;
    local_48 = param_5;
    local_58 = 0x3c;
    local_44 = param_6;
    local_40 = param_7;
    local_3c = param_8;
    local_54 = param_2;
    local_50 = param_3;
    local_4c = param_4;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_5c,0x24,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010954 /* "send_dev_called_time" */,DAT_00010958 /* "manager.c" */,0x2b4,DAT_0001095c /* "Send dev state: %m" */);
    }
  }
  return;
}


