/* FUNCTION send_ctlmsg @ 08065756 */

ssize_t send_ctlmsg(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 local_6c [24];
  char *local_54;
  int *local_50;
  ssize_t local_4c;
  char *local_48;
  uint local_44 [5];
  char **local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  undefined4 local_20;
  ssize_t local_1c;
  undefined4 *local_18;
  uint local_14;
  int *local_10;
  int local_c;
  
  piVar4 = (int *)local_6c;
  local_44[3] = 0;
  local_44[4] = 0;
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = 0;
  local_48 = param_2;
  uVar3 = 0xffffffff;
  local_54 = param_2;
  pcVar5 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_44[0] = ~uVar3;
  local_44[1] = *(undefined4 *)(param_2 + 0x28);
  local_44[2] = *(undefined4 *)(param_2 + 0x2c);
  local_30 = &local_48;
  local_2c = 2;
  if (*(int *)(param_2 + 0x24) != 0) {
    local_c = *(int *)(param_2 + 0x24) * 4 + 0xc;
    iVar2 = -(*(int *)(param_2 + 0x24) * 4 + 0x2aU & 0xfffffff0);
    piVar4 = (int *)(local_6c + iVar2);
    local_50 = (int *)(local_6c + iVar2 + 0x1c);
    local_10 = local_50;
    *local_50 = local_c;
    *(undefined4 *)((int)local_44 + iVar2 + -8) = 1;
    *(undefined4 *)((int)local_44 + iVar2 + -4) = 1;
    local_18 = (undefined4 *)((int)local_44 + iVar2);
    for (local_14 = 0; local_14 < *(uint *)(param_2 + 0x24); local_14 = local_14 + 1) {
      *local_18 = *(undefined4 *)(*(int *)(param_2 + 0x20) + local_14 * 4);
      local_18 = local_18 + 1;
    }
    local_28 = local_50;
    local_24 = local_c;
  }
  piVar4[2] = 0;
  piVar4[1] = (int)(local_44 + 3);
  *piVar4 = param_1;
  piVar4[-1] = 0x80658b4;
  local_4c = sendmsg(*piVar4,(msghdr *)piVar4[1],piVar4[2]);
  if (local_4c < 0) {
    local_1c = local_4c;
    piVar4[3] = 0x1c8;
    piVar4[2] = (int)"net.c";
    piVar4[1] = (int)"send_ctlmsg";
    *piVar4 = 0;
    piVar4[-1] = 0x80658e1;
    logsyserr();
    local_4c = -1;
  }
  return local_4c;
}



