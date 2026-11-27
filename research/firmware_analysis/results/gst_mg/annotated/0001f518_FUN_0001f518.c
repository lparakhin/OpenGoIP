/* 0001f518 FUN_0001f518 */

uint FUN_0001f518(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined2 *param_5,
                 uint *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  msghdr local_68;
  iovec local_4c;
  uint *local_44;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  char local_2c;
  byte local_2b;
  char local_2a;
  char local_29;
  undefined4 local_28;
  undefined2 local_24;
  
  if ((param_5 != (undefined2 *)0x0) && ((param_6 == (uint *)0x0 || (*param_6 < 0x10)))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  local_68.msg_iovlen = *(size_t *)(param_1 + 4);
  if ((local_68.msg_iovlen != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  local_4c.iov_base = &local_2c;
  local_68.msg_control = (void *)0x0;
  local_4c.iov_len = 10;
  local_68.msg_name = auStack_3c;
  local_68.msg_controllen = 0;
  local_68.msg_namelen = 0x10;
  local_68.msg_iov = &local_4c;
  local_68.msg_flags = 0;
  local_44 = param_2;
  local_40 = param_3;
  uVar2 = recvmsg(*(int *)(param_1 + 0xc),&local_68,param_4);
  if ((int)uVar2 < 0) {
    piVar4 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar4;
    return uVar2;
  }
  if (9 < (int)uVar2) {
    if (local_2c == -0x25) {
      if (local_2b == 0) {
        iVar3 = FUN_0001c1c0(param_1);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
          return 0xffffffff;
        }
      }
      else if (local_2b == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 4;
      return 0xffffffff;
    }
    if (local_2c == '\0') {
      uVar6 = (uint)local_2b;
      if (uVar6 != 0) goto LAB_0001f678;
      if ((local_2a == '\0') && (local_29 == '\x01')) {
        if (param_6 != (uint *)0x0 && param_5 != (undefined2 *)0x0) {
          *param_5 = 2;
          *(undefined4 *)(param_5 + 2) = local_28;
          param_5[1] = local_24;
          *param_6 = 0x10;
        }
        uVar2 = uVar2 - 10;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        if (uVar2 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x48c) == 0) {
          return uVar2;
        }
        uVar8 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar8;
        uVar6 = (uint)param_2 & 3;
        uVar7 = uVar2;
        while (uVar6 != 0) {
          uVar7 = uVar7 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar6 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar5 = param_2;
        uVar6 = uVar7;
        if (3 < uVar7) {
          do {
            uVar6 = uVar6 - 4;
            *puVar5 = *puVar5 ^ uVar8;
            puVar5 = puVar5 + 1;
          } while (3 < uVar6);
          param_2 = (uint *)((int)param_2 + (uVar7 - 4 & 0xfffffffc) + 4);
          uVar7 = uVar7 - 4 & 3;
        }
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
        return uVar2;
      }
    }
  }
  uVar6 = 0x21;
LAB_0001f678:
  *(uint *)(param_1 + 0x48) = uVar6;
  return 0xffffffff;
}


