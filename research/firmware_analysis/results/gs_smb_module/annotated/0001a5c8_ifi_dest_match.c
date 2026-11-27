/* 0001a5c8 ifi_dest_match */

int ifi_dest_match(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  
  puVar6 = *(ushort **)(param_1 + 0x1c);
  iVar5 = 0;
  if ((uint)*puVar6 == (*param_2 & 0xffff)) {
    if ((short)*param_2 == 2) {
      uVar3 = *(uint *)(puVar6 + 2);
      uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar4 = param_2[1];
      if ((uVar3 & uVar2) == (uVar4 & uVar2)) {
        iVar5 = 5;
      }
      else {
        uVar2 = 0xff;
        iVar7 = 2;
        do {
          if ((uVar3 & uVar2) == (uVar4 & uVar2)) {
            iVar5 = iVar5 + 1;
          }
          uVar2 = uVar2 << 8 | 0xff;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
        iVar7 = is_lan_addr(uVar3);
        if (iVar7 == 0) {
          iVar7 = is_lan_addr(uVar4);
          if (iVar7 == 0) {
            iVar5 = iVar5 + 2;
          }
        }
      }
    }
  }
  else {
    uVar1 = sock_ntop_host(puVar6,0x10);
    dlog(0,DAT_0001a69c /* ifi_dest_match */,DAT_0001a6a4 /* net.c */,DAT_0001a6a0,DAT_0001a698 /* matching interface: %s(%d) not the same family(%d)\n */,uVar1,
         **(undefined2 **)(param_1 + 0x1c),(short)*param_2);
    iVar5 = -1;
  }
  return iVar5;
}


