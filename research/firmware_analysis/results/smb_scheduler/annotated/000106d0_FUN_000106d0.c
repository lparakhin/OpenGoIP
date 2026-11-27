/* 000106d0 FUN_000106d0 */

void FUN_000106d0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_15;
  
  if (param_1 != 0) {
    local_15 = param_3;
    memset(&local_38,0,0x20);
    local_38 = DAT_00010774;
    local_2c = local_15;
    local_34 = param_4;
    local_30 = param_2;
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,0x10,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar1 < 0) {
      FUN_0001f944(0,DAT_00010778 /* "send_dev_state" */,DAT_0001077c /* "manager.c" */,DAT_00010780,DAT_00010784 /* "Send dev state: %m" */);
    }
  }
  return;
}


