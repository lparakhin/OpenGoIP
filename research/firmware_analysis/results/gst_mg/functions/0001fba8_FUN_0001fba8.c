/* 0001fba8 FUN_0001fba8 */

uint FUN_0001fba8(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined2 *param_5,
                 uint *param_6)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  msghdr local_6c;
  iovec local_50;
  uint *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [16];
  byte local_30 [4];
  undefined4 local_2c;
  undefined2 local_28;
  byte abStack_26 [2];
  byte local_24;
  
  if ((param_5 != (undefined2 *)0x0) && ((param_6 == (uint *)0x0 || (*param_6 < 0x10)))) {
    *(undefined4 *)(param_1 + 0x48) = 0x16;
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 4) != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0x504) == 0) || (iVar6 = *(int *)(param_1 + 0x920), iVar6 < 1)) {
    local_50.iov_len = 0xe;
    local_6c.msg_name = auStack_40;
    local_6c.msg_control = (void *)0x0;
    local_6c.msg_controllen = 0;
    local_6c.msg_namelen = 0x10;
    local_6c.msg_iov = &local_50;
    local_6c.msg_flags = 0;
    local_6c.msg_iovlen = 2;
    local_50.iov_base = local_30;
    local_48 = param_2;
    local_44 = param_3;
    uVar7 = recvmsg(*(int *)(param_1 + 0xc),&local_6c,param_4);
    if ((int)uVar7 < 0xf) goto LAB_0001fc38;
    if (*(int *)(param_1 + 0x48c) != 0) {
      pbVar8 = local_30;
      do {
        pbVar9 = pbVar8 + 1;
        *pbVar8 = *pbVar8 ^ local_24;
        pbVar8 = pbVar9;
      } while (pbVar9 != abStack_26);
    }
joined_r0x0001fd68:
    if (local_30[0] == 0xdb) {
      if (local_30[1] == 0) {
        iVar6 = FUN_0001c1c0(param_1);
        if (iVar6 != 0) {
          piVar2 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar2;
          return 0xffffffff;
        }
      }
      else if (local_30[1] == 1) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
      *(undefined4 *)(param_1 + 0x48) = 4;
      return 0xffffffff;
    }
    if ((*(int *)(param_1 + 0x504) != 0) && (*(int *)(param_1 + 0x920) != 0)) {
LAB_0001fc8c:
      if (param_6 != (uint *)0x0 && param_5 != (undefined2 *)0x0) {
        *param_5 = 2;
        *(undefined4 *)(param_5 + 2) = local_2c;
        param_5[1] = local_28;
        *param_6 = 0x10;
      }
      uVar7 = uVar7 - 0xe;
      if ((0 < (int)uVar7) && (*(int *)(param_1 + 0x48c) != 0)) {
        uVar10 = *(uint *)(param_1 + 0x490);
        bVar1 = (byte)uVar10;
        uVar4 = (uint)param_2 & 3;
        uVar5 = uVar7;
        while (uVar4 != 0) {
          uVar5 = uVar5 - 1;
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          uVar4 = (uint)((int)param_2 + 1) & 3;
          param_2 = (uint *)((int)param_2 + 1);
        }
        puVar3 = param_2;
        uVar4 = uVar5;
        if (3 < uVar5) {
          do {
            uVar4 = uVar4 - 4;
            *puVar3 = *puVar3 ^ uVar10;
            puVar3 = puVar3 + 1;
          } while (3 < uVar4);
          param_2 = (uint *)((int)param_2 + (uVar5 - 4 & 0xfffffffc) + 4);
          uVar5 = uVar5 - 4 & 3;
        }
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(byte *)param_2 = bVar1 ^ (byte)*param_2;
          param_2 = (uint *)((int)param_2 + 1);
        }
      }
LAB_0001fcb0:
      if (*(int *)(param_1 + 0x920) < 1) {
        return uVar7;
      }
      *(undefined4 *)(param_1 + 0x920) = 0;
      return uVar7;
    }
    if (local_30[0] == 0) {
      uVar4 = (uint)local_30[1];
      if (uVar4 != 0) goto LAB_0001fea8;
      if ((local_30[2] == '\0') && (local_30[3] == '\x01')) goto LAB_0001fc8c;
    }
  }
  else {
    memcpy(local_30,(void *)(param_1 + 0x520),0xe);
    memcpy(param_2,(void *)(param_1 + 0x52e),iVar6 - 0xe);
    uVar7 = *(uint *)(param_1 + 0x920);
LAB_0001fc38:
    if ((int)uVar7 < 0) {
      piVar2 = __errno_location();
      *(int *)(param_1 + 0x48) = *piVar2;
      goto LAB_0001fcb0;
    }
    if (9 < (int)uVar7) goto joined_r0x0001fd68;
  }
  uVar4 = 0x21;
LAB_0001fea8:
  *(uint *)(param_1 + 0x48) = uVar4;
  return 0xffffffff;
}


