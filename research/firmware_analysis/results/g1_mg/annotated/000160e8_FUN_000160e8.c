/* 000160e8 FUN_000160e8 */

undefined4 FUN_000160e8(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  timeval local_ac;
  undefined4 local_a4;
  fd_set local_a0;
  
  iVar5 = 0;
  local_a4 = 0x10;
  FUN_0001e968(param_1,DAT_0001621c,&local_a4);
  do {
    uVar3 = 0;
    do {
      local_a0.fds_bits[uVar3] = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x20);
    uVar3 = *param_1;
    local_ac.tv_usec = 300000;
    iVar4 = 0;
    local_ac.tv_sec = 0;
    if (0 < (int)uVar3) {
      local_a0.fds_bits[uVar3 >> 5] = local_a0.fds_bits[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
      iVar4 = uVar3 + 1;
    }
    if (iVar5 == 0) {
      local_ac.tv_usec = 0;
    }
    while (iVar1 = select(iVar4,&local_a0,(fd_set *)0x0,(fd_set *)0x0,&local_ac), iVar1 == -1) {
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        return 0xffffffff;
      }
    }
    if (iVar1 == 0) {
      iVar5 = iVar5 + 1;
      FUN_0001e988(param_1);
    }
    else if (((local_a0.fds_bits[*param_1 >> 5] >> (*param_1 & 0x1f) & 1U) != 0) &&
            (iVar4 = FUN_0001ef28(param_1), 0 < iVar4)) {
      return 0;
    }
    if (9 < iVar5) {
      return 0xffffffff;
    }
  } while( true );
}


