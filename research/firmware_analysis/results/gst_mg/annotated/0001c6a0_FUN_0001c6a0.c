/* 0001c6a0 FUN_0001c6a0 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0001c6a0(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  __fd_mask *p_Var6;
  uint uVar7;
  int iVar8;
  timeval *__timeout;
  int local_144;
  fd_set local_140;
  fd_set local_c0;
  timeval local_40;
  timeval local_38;
  socklen_t local_30;
  int local_2c [2];
  
  local_144 = param_2;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_38.tv_sec = local_38.tv_sec + param_4;
  if (0 < param_3) {
    uVar2 = 1 << (param_1 & 0x1f);
    uVar1 = param_1 >> 5;
    iVar8 = 0;
    do {
      if (param_4 < 1) {
        __timeout = (timeval *)0x0;
      }
      else {
        gettimeofday(&local_40,(__timezone_ptr_t)0x0);
        local_40.tv_usec = local_38.tv_usec - local_40.tv_usec;
        local_40.tv_sec = local_38.tv_sec - local_40.tv_sec;
        if (local_40.tv_usec < 0) {
          local_40.tv_sec = local_40.tv_sec + -1;
          local_40.tv_usec = local_40.tv_usec + 1000000;
        }
        if (local_40.tv_sec < 0) {
          return 0x6e;
        }
        __timeout = &local_40;
      }
      p_Var6 = local_140.fds_bits + 0x1f;
      do {
        p_Var6 = p_Var6 + 1;
        *p_Var6 = 0;
      } while (p_Var6 != local_c0.fds_bits + 0x1f);
      piVar5 = &local_144;
      local_c0.fds_bits[uVar1] = local_c0.fds_bits[uVar1] | uVar2;
      do {
        piVar5 = piVar5 + 1;
        *piVar5 = 0;
      } while (piVar5 != local_140.fds_bits + 0x1f);
      local_140.fds_bits[uVar1] = local_140.fds_bits[uVar1] | uVar2;
      iVar3 = select(param_1 + 1,&local_c0,(fd_set *)0x0,&local_140,__timeout);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        if (*piVar5 != 4) {
          return *piVar5;
        }
      }
      else {
        if (iVar3 == 0) {
          return 0x6e;
        }
        if ((uVar2 & local_140.fds_bits[uVar1]) == 0) {
          uVar7 = local_c0.fds_bits[uVar1];
        }
        else {
          local_30 = 4;
          iVar3 = getsockopt(param_1,1,4,local_2c,&local_30);
          if (iVar3 < 0) goto LAB_0001c898;
          if (local_2c[0] != 0) {
            return local_2c[0];
          }
          uVar7 = local_c0.fds_bits[uVar1];
          local_2c[0] = 0;
        }
        if ((uVar2 & uVar7) != 0) {
          sVar4 = recv(param_1,(void *)(local_144 + iVar8),param_3 - iVar8,0);
          if (sVar4 < 0) {
LAB_0001c898:
            piVar5 = __errno_location();
            return *piVar5;
          }
          if (sVar4 == 0) {
            return 0x20;
          }
          iVar8 = iVar8 + sVar4;
        }
      }
    } while (iVar8 < param_3);
  }
  return 0;
}


