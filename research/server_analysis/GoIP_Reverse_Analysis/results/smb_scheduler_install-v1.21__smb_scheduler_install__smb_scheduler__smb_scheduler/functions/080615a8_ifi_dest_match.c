/* FUNCTION ifi_dest_match @ 080615a8 */

int ifi_dest_match(int param_1,short *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int local_1c;
  int local_18;
  uint local_14;
  int local_8;
  
  local_8 = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar3 = *(uint *)(param_2 + 2);
      if ((uVar1 & uVar2) == (uVar2 & uVar3)) {
        local_8 = 5;
      }
      else {
        local_14 = 0xff;
        for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
          if ((uVar1 & local_14) == (local_14 & uVar3)) {
            local_8 = local_8 + 1;
          }
          local_14 = CONCAT31((int3)local_14,0xff);
        }
        iVar5 = is_lan_addr(uVar1);
        if ((iVar5 == 0) && (iVar5 = is_lan_addr(uVar3), iVar5 == 0)) {
          local_8 = local_8 + 2;
        }
      }
    }
    local_1c = local_8;
  }
  else {
    uVar4 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10,**(undefined2 **)(param_1 + 0x1c),
                           *param_2);
    dlog(0,"ifi_dest_match","net.c",0x2ef,"matching interface: %s(%d) not the same family(%d)\n",
         uVar4);
    local_1c = -1;
  }
  return local_1c;
}



