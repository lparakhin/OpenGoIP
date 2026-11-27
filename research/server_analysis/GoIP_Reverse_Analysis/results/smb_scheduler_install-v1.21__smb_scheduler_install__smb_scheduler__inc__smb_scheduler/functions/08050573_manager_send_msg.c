/* FUNCTION manager_send_msg @ 08050573 */

void manager_send_msg(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_32;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  puVar3 = &local_38;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_38 = 0x56781234;
  local_32 = 1;
  local_18 = 8;
  local_34 = param_2;
  while( true ) {
    if (local_14 < 1) {
      return;
    }
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (-1 < sVar1) break;
    dlog(0,"manager_send_msg","manager.c",0x1c2,"send msg: %m");
    local_14 = local_14 + -1;
  }
  return;
}



