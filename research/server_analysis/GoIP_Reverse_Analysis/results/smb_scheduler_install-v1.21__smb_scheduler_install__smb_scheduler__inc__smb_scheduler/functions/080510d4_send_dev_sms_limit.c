/* FUNCTION send_dev_sms_limit @ 080510d4 */

void send_dev_sms_limit(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
    local_54 = 0x3d;
    local_50 = param_2;
    local_4c = param_3;
    local_48 = param_4;
    local_18 = 0x14;
    for (; 0 < local_14; local_14 = local_14 + -1) {
      sVar1 = sendto(*(int *)(param_1 + 4),&local_58,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                     *(socklen_t *)(param_1 + 0x1c));
      if (-1 < sVar1) {
        return;
      }
      dlog(0,"send_dev_sms_limit","manager.c",0x30f,"Send dev state: %m");
    }
  }
  return;
}



