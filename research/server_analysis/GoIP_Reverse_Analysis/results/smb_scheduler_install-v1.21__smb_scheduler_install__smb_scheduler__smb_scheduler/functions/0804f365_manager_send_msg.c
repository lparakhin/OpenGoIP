/* FUNCTION manager_send_msg @ 0804f365 */

void manager_send_msg(int param_1,undefined1 param_2)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_2e = 1;
  local_14 = 8;
  local_30 = param_2;
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,8,0x40,(sockaddr *)(param_1 + 0xc),
                 *(socklen_t *)(param_1 + 0x1c));
  if (sVar1 < 0) {
    dlog(0,"manager_send_msg","manager.c",0x17f,"send msg: %m");
  }
  return;
}



