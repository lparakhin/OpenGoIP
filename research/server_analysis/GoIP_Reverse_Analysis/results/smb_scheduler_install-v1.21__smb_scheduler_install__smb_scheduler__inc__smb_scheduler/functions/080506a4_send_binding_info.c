/* FUNCTION send_binding_info @ 080506a4 */

void send_binding_info(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  socklen_t __addr_len;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined1 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  size_t local_18;
  int local_14;
  
  local_14 = 5;
  puVar3 = &local_38;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_38 = 0x56781234;
  local_34 = 10;
  local_30 = param_3;
  local_2c = param_4;
  local_18 = 0x10;
  uVar4 = param_3;
  uVar5 = param_4;
  local_32 = param_2;
  dlog(0,"send_binding_info","manager.c",0x1ee,"binding gid=%d sim_id=%d, module_id=%d",param_2,
       param_3,param_4);
  for (; 0 < local_14; local_14 = local_14 + -1) {
    __addr_len = *(socklen_t *)(param_1 + 0x1c);
    sVar1 = sendto(*(int *)(param_1 + 4),&local_38,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   __addr_len);
    if (-1 < sVar1) break;
    dlog(0,"send_binding_info","manager.c",0x1f1,"Send binding info: %m",__addr_len,uVar4,uVar5);
  }
  if (local_scheduler != 0) {
    set_binding_info(param_3,param_4);
  }
  return;
}



