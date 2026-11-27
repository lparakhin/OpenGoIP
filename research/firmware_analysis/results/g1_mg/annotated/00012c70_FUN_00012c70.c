/* 00012c70 FUN_00012c70 */

int FUN_00012c70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 *param_5,
                uint *param_6)

{
  ssize_t sVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  msghdr local_68;
  iovec local_4c;
  undefined4 local_44;
  undefined4 local_40;
  byte local_3c [4];
  undefined4 local_38;
  byte bStack_32;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined1 auStack_2c [16];
  
  puVar5 = &stack0xffffffe4;
  if ((param_5 == (undefined1 *)0x0) || ((param_6 != (uint *)0x0 && (0xf < *param_6)))) {
    local_68.msg_iovlen = *(size_t *)(param_1 + 4);
    if ((local_68.msg_iovlen == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
      local_4c.iov_base = local_3c;
      local_68.msg_name = auStack_2c;
      local_4c.iov_len = 0xe;
      local_68.msg_iov = &local_4c;
      local_68.msg_namelen = 0x10;
      local_68.msg_control = (void *)0x0;
      local_68.msg_controllen = 0;
      local_68.msg_flags = 0;
      local_44 = param_2;
      local_40 = param_3;
      local_30._0_2_ = local_30._1_2_;
      sVar1 = recvmsg(*(int *)(param_1 + 0xc),&local_68,param_4);
      if (sVar1 < 0) {
        piVar4 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar4;
LAB_00012e20:
        if (sVar1 < 1) {
          return sVar1;
        }
        if (*(int *)(param_1 + 0x48c) == 0) {
          return sVar1;
        }
        FUN_000131e0(param_2,sVar1,*(undefined4 *)(param_1 + 0x490));
        return sVar1;
      }
      if (9 < sVar1) {
        if (local_3c[0] == 0xdb) {
          if (local_3c[1] == 0) {
            iVar2 = FUN_00010948(param_1);
            if (iVar2 != 0) {
              puVar3 = (uint *)__errno_location();
              uVar6 = *puVar3;
              goto LAB_00012cb4;
            }
          }
          else if (local_3c[1] == 1) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          uVar6 = 4;
          goto LAB_00012cb4;
        }
        if (*(int *)(param_1 + 0x48c) != 0) {
          do {
            puVar5[-0x20] = puVar5[-0x20] ^ bStack_32;
            puVar5 = puVar5 + 1;
          } while ((int)puVar5 <= (int)&stack0xffffffed);
        }
        if (local_3c[0] == 0) {
          uVar6 = (uint)local_3c[1];
          if (uVar6 != 0) goto LAB_00012cb4;
          if ((local_3c[2] == '\0') && (local_3c[3] == '\x01')) {
            if (param_5 != (undefined1 *)0x0 && param_6 != (uint *)0x0) {
              param_5[3] = (char)((uint)local_34 >> 8);
              *param_5 = 2;
              *(undefined4 *)(param_5 + 4) = local_38;
              param_5[2] = (char)local_34;
              param_5[1] = 0;
              *param_6 = 0x10;
            }
            *(undefined4 *)(param_1 + 0x5c) = 0;
            sVar1 = (sVar1 - (uint)(ushort)local_30._0_2_) + -0xe;
            goto LAB_00012e20;
          }
        }
      }
      uVar6 = 0x21;
    }
    else {
      uVar6 = 0x19;
    }
  }
  else {
    uVar6 = 0x16;
  }
LAB_00012cb4:
  *(uint *)(param_1 + 0x48) = uVar6;
  return -1;
}


