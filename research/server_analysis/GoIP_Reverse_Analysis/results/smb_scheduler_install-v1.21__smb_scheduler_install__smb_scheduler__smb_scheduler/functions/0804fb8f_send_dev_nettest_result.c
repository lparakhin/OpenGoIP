/* FUNCTION send_dev_nettest_result @ 0804fb8f */

void send_dev_nettest_result
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8,
               undefined4 param_9)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_30 = 0x46;
  local_2c = param_2;
  local_20 = param_9;
  local_14 = 0x18;
  local_28 = param_3;
  local_27 = param_4;
  local_26 = param_5;
  local_25 = param_6;
  local_24 = param_7;
  local_23 = param_8;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,0x18,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_nettest_result","manager.c",0x25e,"Send dev state: %m");
  }
  return;
}



