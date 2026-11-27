/* FUNCTION send_dev_called_time @ 0804fce0 */

void send_dev_called_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_14;
  
  puVar3 = &local_54;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_54 = 0x56781234;
  local_50 = 0x3c;
  local_4c = param_2;
  local_48 = param_3;
  local_44 = param_4;
  local_40 = param_5;
  local_3c = param_6;
  local_38 = param_7;
  local_34 = param_8;
  local_14 = 0x24;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_54,0x24,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"send_dev_called_time","manager.c",0x286,"Send dev state: %m");
  }
  return;
}



