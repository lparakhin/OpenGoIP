/* 000100d8 FUN_000100d8 */

void FUN_000100d8(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  undefined4 local_3c;
  undefined1 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_19;
  
  local_19 = param_2;
  memset(&local_3c,0,0x20);
  local_3c = DAT_00010184;
  local_38 = local_19;
  local_35 = 0;
  local_36 = 1;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_3c,8,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    FUN_0001f944(0,DAT_00010188 /* "manager_send_msg" */,DAT_0001018c /* "manager.c" */,400,DAT_00010190 /* "send msg: %m" */);
  }
  return;
}


