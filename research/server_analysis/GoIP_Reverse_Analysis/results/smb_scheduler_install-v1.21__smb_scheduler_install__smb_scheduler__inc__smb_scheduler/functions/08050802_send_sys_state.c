/* FUNCTION send_sys_state @ 08050802 */

void send_sys_state(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                   byte *param_5)

{
  byte bVar1;
  ssize_t sVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_9c;
  undefined1 local_98;
  undefined2 local_96;
  undefined4 local_94;
  undefined4 local_90;
  byte abStack_8c [112];
  size_t local_1c;
  uint local_18;
  int local_14;
  
  local_14 = 5;
  if ((param_5 != (byte *)0x0) && (param_1 != 0)) {
    uVar3 = 0xffffffff;
    pbVar5 = param_5;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
    local_18 = ~uVar3 - 1;
    if (100 < (int)local_18) {
      local_18 = 100;
    }
    memset(&local_9c,0,0x80);
    local_9c = 0x56781234;
    local_98 = 0x5b;
    local_94 = param_3;
    local_90 = param_4;
    pbVar5 = param_5;
    pbVar6 = abStack_8c;
    for (uVar3 = local_18; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pbVar6 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    }
    bVar7 = 0xffffffef < local_18;
    local_1c = local_18 + 0x10;
    bVar8 = local_1c == 0;
    iVar4 = 3;
    pbVar5 = param_5;
    pbVar6 = &DAT_0806a44c;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    local_96 = param_2;
    if ((!bVar7 && !bVar8) != bVar7) {
      dlog(0,"send_sys_state","manager.c",0x21b,"sys state gid=%d sim_id=%d, module_id=%d %s",
           param_2,param_3,param_4,param_5);
    }
    while ((0 < local_14 &&
           (sVar2 = sendto(*(int *)(param_1 + 4),&local_9c,local_1c,0x40,(sockaddr *)(param_1 + 0xc)
                           ,*(socklen_t *)(param_1 + 0x1c)), sVar2 < 0))) {
      dlog(0,"send_sys_state","manager.c",0x21e,"Send sysinfo info: %m");
      local_14 = local_14 + -1;
    }
  }
  return;
}



