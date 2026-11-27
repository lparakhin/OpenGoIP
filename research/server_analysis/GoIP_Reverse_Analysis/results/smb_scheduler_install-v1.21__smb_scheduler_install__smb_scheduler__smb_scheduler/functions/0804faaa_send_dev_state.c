/* FUNCTION send_dev_state @ 0804faaa */

void send_dev_state(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_2c = param_2;
  local_14 = 0x10;
  local_30 = param_4;
  local_28 = param_3;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,0x10,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_state","manager.c",0x235,"Send dev state: %m");
  }
  return;
}



