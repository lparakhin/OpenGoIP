/* FUNCTION send_binding_info @ 0804f483 */

void send_binding_info(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  socklen_t __addr_len;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  size_t local_14;
  
  puVar3 = &local_34;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_34 = 0x56781234;
  local_30 = 10;
  local_2c = param_3;
  local_28 = param_4;
  local_14 = 0x10;
  uVar4 = param_3;
  uVar5 = param_4;
  local_2e = param_2;
  dlog(0,"send_binding_info","manager.c",0x1a8,"binding gid=%d sim_id=%d, module_id=%d",param_2,
       param_3,param_4);
  __addr_len = *(socklen_t *)(param_1 + 0x1c);
  sVar1 = sendto(*(int *)(param_1 + 4),&local_34,local_14,0x40,(sockaddr *)(param_1 + 0xc),
                 __addr_len);
  if (sVar1 < 0) {
    dlog(0,"send_binding_info","manager.c",0x1aa,"Send binding info: %m",__addr_len,uVar4,uVar5);
  }
  if (local_scheduler != 0) {
    set_binding_info(param_2,param_3,param_4);
  }
  return;
}



