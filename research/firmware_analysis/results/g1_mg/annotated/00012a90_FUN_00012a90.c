/* 00012a90 FUN_00012a90 */

int FUN_00012a90(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 *param_5,
                uint *param_6)

{
  ssize_t sVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  msghdr local_6c;
  iovec local_50;
  undefined4 local_48;
  undefined4 local_44;
  char local_40;
  byte local_3f;
  char local_3e;
  char local_3d;
  undefined4 local_3c;
  undefined1 local_38 [4];
  undefined1 auStack_34 [16];
  
  if ((param_5 == (undefined1 *)0x0) || ((param_6 != (uint *)0x0 && (0xf < *param_6)))) {
    local_6c.msg_iovlen = *(size_t *)(param_1 + 4);
    if ((local_6c.msg_iovlen == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
      local_50.iov_base = &local_40;
      local_50.iov_len = 10;
      local_6c.msg_name = auStack_34;
      local_6c.msg_iov = &local_50;
      local_6c.msg_control = (void *)0x0;
      local_6c.msg_controllen = 0;
      local_6c.msg_flags = 0;
      local_6c.msg_namelen = 0x10;
      local_48 = param_2;
      local_44 = param_3;
      local_38._0_2_ = local_38._1_2_;
      sVar1 = recvmsg(*(int *)(param_1 + 0xc),&local_6c,param_4);
      if (sVar1 < 0) {
        piVar4 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar4;
LAB_00012be4:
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
        if (local_40 == -0x25) {
          if (local_3f == 0) {
            iVar2 = FUN_00010948(param_1);
            if (iVar2 != 0) {
              puVar3 = (uint *)__errno_location();
              uVar5 = *puVar3;
              goto LAB_00012ad4;
            }
          }
          else if (local_3f == 1) {
            *(undefined4 *)(param_1 + 0x5c) = 0;
          }
          uVar5 = 4;
          goto LAB_00012ad4;
        }
        if (local_40 == '\0') {
          uVar5 = (uint)local_3f;
          if (uVar5 != 0) goto LAB_00012ad4;
          if ((local_3e == '\0') && (local_3d == '\x01')) {
            if (param_5 != (undefined1 *)0x0 && param_6 != (uint *)0x0) {
              param_5[3] = SUB21(local_38._0_2_,1);
              *(undefined4 *)(param_5 + 4) = local_3c;
              param_5[2] = (char)local_38._0_2_;
              *param_5 = 2;
              *param_6 = 0x10;
              param_5[1] = 0;
            }
            *(undefined4 *)(param_1 + 0x5c) = 0;
            sVar1 = sVar1 + -10;
            goto LAB_00012be4;
          }
        }
      }
      uVar5 = 0x21;
    }
    else {
      uVar5 = 0x19;
    }
  }
  else {
    uVar5 = 0x16;
  }
LAB_00012ad4:
  *(uint *)(param_1 + 0x48) = uVar5;
  return -1;
}


