/* FUNCTION send_dev_state @ 08050d31 */

void send_dev_state(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_38;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_38 = 0x56781234;
    local_30 = param_2;
    local_18 = 0x10;
    local_34 = param_4;
    local_2c = param_3;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_state","manager.c",0x28b,"Send dev state: %m");
    }
  }
  return;
}



