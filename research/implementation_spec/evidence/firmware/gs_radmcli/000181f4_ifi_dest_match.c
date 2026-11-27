/* 000181f4 ifi_dest_match */

int ifi_dest_match(int param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_30;
  int local_2c;
  uint local_28;
  int local_1c;
  
  local_1c = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar5 = *(uint *)(param_2 + 2);
      if ((uVar3 & uVar4) == (uVar5 & uVar4)) {
        local_1c = 5;
      }
      else {
        local_28 = 0xff;
        for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
          if ((uVar3 & local_28) == (uVar5 & local_28)) {
            local_1c = local_1c + 1;
          }
          local_28 = local_28 << 8 | 0xff;
        }
        iVar2 = is_lan_addr(uVar3);
        if ((iVar2 == 0) && (iVar2 = is_lan_addr(uVar5), iVar2 == 0)) {
          local_1c = local_1c + 2;
        }
      }
    }
    local_30 = local_1c;
  }
  else {
    uVar1 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10);
    dlog(0,DAT_000183dc /* ifi_dest_match */,DAT_000183e0 /* net.c */,0x2ef,DAT_000183d8 /* matching interface: %s(%d) not the same family(%d)\n */,uVar1,**(undefined2 **)(param_1 + 0x1c),
         *param_2);
    local_30 = -1;
  }
  return local_30;
}


