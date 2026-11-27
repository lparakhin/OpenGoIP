/* 00021d6c FUN_00021d6c */

undefined4 FUN_00021d6c(uint *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *extraout_r1;
  undefined4 *puVar3;
  undefined4 *extraout_r1_00;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r2_00;
  uint extraout_r2_01;
  undefined4 *puVar5;
  uint uVar6;
  int __nfds;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_b8;
  fd_set local_b4;
  timeval local_34;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  local_2c = 0x10;
  FUN_0002b570(param_1,DAT_00021ea0);
  iVar7 = 0;
  puVar3 = extraout_r1;
  uVar4 = extraout_r2;
  do {
    puVar5 = &uStack_b8;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
    } while (puVar5 != local_b4.fds_bits + 0x1f);
    uVar6 = *param_1;
    if (0 < (int)uVar6) {
      puVar5 = &uStack_28 + (uVar6 >> 5);
      uVar4 = local_b4.fds_bits[uVar6 >> 5];
      puVar3 = (undefined4 *)(uVar6 & 0x1f);
    }
    local_34.tv_usec = DAT_00021ea4;
    if ((int)uVar6 < 1) {
      __nfds = 0;
    }
    else {
      __nfds = uVar6 + 1;
      puVar5[-0x23] = uVar4 | 1 << ((uint)puVar3 & 0xff);
    }
    local_34.tv_sec = 0;
    if (iVar7 == 0) {
      local_34.tv_usec = 0;
    }
    while (iVar1 = select(__nfds,&local_b4,(fd_set *)0x0,(fd_set *)0x0,&local_34), iVar1 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
    if (iVar1 == 0) {
      iVar7 = iVar7 + 1;
      FUN_0002ba2c(param_1);
      puVar3 = extraout_r1_00;
      uVar4 = extraout_r2_01;
    }
    else {
      puVar3 = &uStack_28;
      uVar4 = local_b4.fds_bits[*param_1 >> 5];
      if (((int)uVar4 >> (*param_1 & 0x1f) & 1U) != 0) {
        uVar8 = FUN_0002bbc4(param_1);
        puVar3 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
        uVar4 = extraout_r2_00;
        if (0 < (int)uVar8) {
          return 0;
        }
      }
    }
  } while (iVar7 < 10);
  return 0xffffffff;
}


