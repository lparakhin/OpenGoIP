/* FUNCTION send_sim_imsi @ 0804f964 */

void send_sim_imsi(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_98;
  undefined1 local_94;
  undefined4 local_90;
  char acStack_8c [116];
  size_t local_18;
  int local_14;
  
  if (param_3 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar5 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_14 = ~uVar3 - 1;
    if (100 < local_14) {
      local_14 = 100;
    }
    memset(&local_98,0,0x80);
    local_98 = 0x56781234;
    local_94 = 0x5e;
    local_90 = param_2;
    pcVar5 = acStack_8c;
    for (iVar4 = local_14; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar5 = *param_3;
      param_3 = param_3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    local_18 = local_14 + 0xc;
    sVar2 = sendto(*(int *)(param_1 + 4),&local_98,local_18,0x40,(sockaddr *)(param_1 + 0xc),
                   *(socklen_t *)(param_1 + 0x1c));
    if (sVar2 < 0) {
      dlog(0,"send_sim_imsi","manager.c",0x217,"Send binding info: %m");
    }
  }
  return;
}



