/* FUNCTION recv_ctlmsg @ 080658f8 */

ssize_t recv_ctlmsg(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined1 local_107c [28];
  char *local_1060;
  char *local_105c;
  undefined1 *local_1058;
  ssize_t local_1054;
  undefined1 local_1044 [4096];
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 **local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  ssize_t local_1c;
  undefined1 *local_18;
  int local_14;
  
  piVar5 = (int *)local_107c;
  local_3c = 0;
  local_38 = 0;
  local_2c = (undefined1 *)0x0;
  local_28 = 0;
  local_44 = local_1044;
  local_40 = 0x1000;
  local_34 = &local_44;
  local_30 = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_28 = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar2 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    piVar5 = (int *)(local_107c + iVar2);
    local_2c = local_107c + iVar2 + 0x1c;
    local_1058 = local_2c;
    local_18 = local_2c;
    local_14 = local_28;
  }
  local_24 = 0;
  piVar5[2] = 0;
  piVar5[1] = (int)&local_3c;
  *piVar5 = param_1;
  piVar5[-1] = 0x80659d8;
  local_20 = recvmsg(*piVar5,(msghdr *)piVar5[1],piVar5[2]);
  if ((int)local_20 < 0) {
    piVar5[3] = 0x1eb;
    piVar5[2] = (int)"net.c";
    piVar5[1] = (int)"recv_ctlmsg";
    *piVar5 = 0;
    piVar5[-1] = 0x8065a05;
    logsyserr();
    local_1054 = -1;
  }
  else {
    piVar5[2] = 0x20;
    piVar5[1] = (int)local_1044;
    *piVar5 = (int)param_2;
    piVar5[-1] = 0x8065a37;
    local_1c = local_20;
    strncpy((char *)*piVar5,(char *)piVar5[1],piVar5[2]);
    uVar3 = 0xffffffff;
    local_105c = param_2;
    pcVar7 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    local_20 = (local_20 - (~uVar3 - 1)) - 1;
    if (*(uint *)(param_2 + 0x2c) < local_20) {
      local_20 = *(uint *)(param_2 + 0x2c);
    }
    uVar3 = 0xffffffff;
    local_1060 = param_2;
    pcVar7 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    puVar6 = local_1044 + ~uVar3;
    puVar8 = *(undefined1 **)(param_2 + 0x28);
    for (uVar4 = local_20; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    *(uint *)(param_2 + 0x2c) = local_20;
    if (local_28 != 0) {
      puVar6 = local_2c + 0xc;
      puVar8 = *(undefined1 **)(param_2 + 0x20);
      for (local_28 = local_28 + -0xc; local_28 != 0; local_28 = local_28 + -1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    local_1054 = local_1c;
  }
  return local_1054;
}



