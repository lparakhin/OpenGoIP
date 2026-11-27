/* FUNCTION send_dev_called_time @ 08050fa1 */

void send_dev_called_time
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  if (param_1 != 0) {
    puVar3 = &local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_58 = 0x56781234;
    local_54 = 0x3c;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    local_44 = param_5;
    local_40 = param_6;
    local_3c = param_7;
    local_38 = param_8;
    local_18 = 0x24;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_58,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_called_time","manager.c",0x2e9,"Send dev state: %m");
    }
  }
  return;
}



