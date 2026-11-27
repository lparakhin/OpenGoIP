/* 0001005c FUN_0001005c */

int FUN_0001005c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  timeval *__tv;
  int iVar7;
  socklen_t local_13c;
  int local_138;
  timeval local_134;
  timeval local_12c;
  fd_set local_124;
  fd_set local_a4;
  
  iVar7 = 0;
  gettimeofday(&local_12c,(__timezone_ptr_t)0x0);
  local_12c.tv_sec = local_12c.tv_sec + param_4;
  if (0 < param_3) {
    do {
      __tv = (timeval *)0x0;
      if (0 < param_4) {
        __tv = &local_134;
        gettimeofday(__tv,(__timezone_ptr_t)0x0);
        local_134.tv_usec = local_12c.tv_usec - local_134.tv_usec;
        local_134.tv_sec = local_12c.tv_sec - local_134.tv_sec;
        if (local_134.tv_usec < 0) {
          local_134.tv_sec = local_134.tv_sec + -1;
          local_134.tv_usec = local_134.tv_usec + 1000000;
        }
        if (local_134.tv_sec < 0) {
          return 0x6e;
        }
      }
      uVar5 = 0;
      do {
        local_a4.fds_bits[uVar5] = 0;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x20);
      uVar5 = param_1 >> 5;
      uVar6 = param_1 & 0x1f;
      local_a4.fds_bits[uVar5] = local_a4.fds_bits[uVar5] | 1 << uVar6;
      uVar4 = 0;
      do {
        local_124.fds_bits[uVar4] = 0;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x20);
      local_124.fds_bits[uVar5] = local_124.fds_bits[uVar5] | 1 << uVar6;
      iVar1 = select(param_1 + 1,&local_a4,(fd_set *)0x0,&local_124,__tv);
      if (iVar1 < 0) {
        piVar3 = __errno_location();
        if (*piVar3 != 4) {
          return *piVar3;
        }
      }
      else {
        if (iVar1 == 0) {
          return 0x6e;
        }
        if ((local_124.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          local_13c = 4;
          iVar1 = getsockopt(param_1,1,4,&local_138,&local_13c);
          if (iVar1 < 0) goto LAB_000101fc;
          if (local_138 != 0) {
            return local_138;
          }
        }
        if ((local_a4.fds_bits[uVar5] >> uVar6 & 1U) != 0) {
          sVar2 = recv(param_1,(void *)(param_2 + iVar7),param_3 - iVar7,0);
          if (sVar2 < 0) {
LAB_000101fc:
            piVar3 = __errno_location();
            return *piVar3;
          }
          if (sVar2 == 0) {
            return 0x20;
          }
          iVar7 = iVar7 + sVar2;
        }
      }
    } while (iVar7 < param_3);
  }
  return 0;
}


