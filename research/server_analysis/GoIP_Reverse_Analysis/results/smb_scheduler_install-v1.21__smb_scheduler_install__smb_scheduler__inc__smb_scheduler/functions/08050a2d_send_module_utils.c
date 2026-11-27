/* FUNCTION send_module_utils @ 08050a2d */

void send_module_utils(int param_1,undefined4 param_2,char *param_3,undefined1 param_4)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  socklen_t __addr_len;
  undefined4 local_9c;
  undefined1 local_98;
  undefined4 local_94;
  char acStack_90 [116];
  size_t local_1c;
  int local_18;
  int local_14;
  
  local_14 = 5;
  if ((param_3 != (char *)0x0) && (param_1 != 0)) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_18 = ~uVar3 - 1;
    if (100 < local_18) {
      local_18 = 100;
    }
    memset(&local_9c,0,0x80);
    local_9c = 0x56781234;
    local_94 = param_2;
    pcVar5 = param_3;
    pcVar6 = acStack_90;
    for (iVar4 = local_18; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_1c = local_18 + 0xc;
    local_98 = param_4;
    dlog(0,"send_module_utils","manager.c",0x241,"sys state mid=%d %s",param_2,param_3);
    for (; 0 < local_14; local_14 = local_14 + -1) {
      __addr_len = *(socklen_t *)(param_1 + 0x1c);
      sVar2 = sendto(*(int *)(param_1 + 4),&local_9c,local_1c,0x40,(sockaddr *)(param_1 + 0xc),
                     __addr_len);
      if (-1 < sVar2) {
        return;
      }
      dlog(0,"send_module_utils","manager.c",0x244,"Send binding info: %m",__addr_len,param_3);
    }
  }
  return;
}



