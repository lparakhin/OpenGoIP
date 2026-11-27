/* FUNCTION ifi_dest_match @ 080662ac */

int ifi_dest_match(int param_1,short *param_2)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_30;
  int local_20;
  uint local_14;
  int local_10;
  
  local_20 = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar5 = *(uint *)(param_2 + 2);
      if ((uVar3 & uVar4) == (uVar4 & uVar5)) {
        local_20 = 5;
      }
      else {
        local_14 = 0xff;
        for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
          if ((uVar3 & local_14) == (local_14 & uVar5)) {
            local_20 = local_20 + 1;
          }
          local_14 = CONCAT31((int3)local_14,0xff);
        }
        iVar7 = is_lan_addr(uVar3);
        if ((iVar7 == 0) && (iVar7 = is_lan_addr(uVar5), iVar7 == 0)) {
          local_20 = local_20 + 2;
        }
      }
    }
    local_30 = local_20;
  }
  else {
    sVar1 = *param_2;
    uVar2 = **(undefined2 **)(param_1 + 0x1c);
    uVar6 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10);
    dlog(0,"ifi_dest_match","net.c",0x2ef,"matching interface: %s(%d) not the same family(%d)\n",
         uVar6,uVar2,sVar1);
    local_30 = -1;
  }
  return local_30;
}



