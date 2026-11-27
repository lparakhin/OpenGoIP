/* 0002041c FUN_0002041c */

undefined4 FUN_0002041c(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  char *pcVar1;
  undefined2 uVar2;
  uint __fd;
  int iVar3;
  __pid_t _Var4;
  ssize_t sVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *local_764;
  int local_760;
  socklen_t local_750;
  timeval local_74c;
  timeval local_744;
  timeval local_73c;
  int local_734;
  int local_730;
  fd_set local_72c;
  sockaddr sStack_6ac;
  sockaddr local_69c;
  byte local_68c [4];
  uint auStack_688 [4];
  char local_678;
  char local_677 [1479];
  byte local_b0 [4];
  undefined1 local_ac;
  undefined1 local_ab;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar6 = 5;
  }
  else {
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_4c = 0x4270701;
    iVar3 = setsockopt(__fd,0,4,&local_4c,0x28);
    if (iVar3 < 0) {
      close(__fd);
      uVar6 = 6;
    }
    else {
      memset(local_b0,0,100);
      local_b0[0] = 8;
      local_b0[1] = 0;
      local_764 = local_b0;
      _Var4 = getpid();
      local_ab = (undefined1)((uint)_Var4 >> 8);
      uVar9 = 0;
      local_760 = 0;
      local_ac = (undefined1)_Var4;
      local_69c.sa_family._1_1_ = 0;
      local_69c.sa_family._0_1_ = 2;
      do {
        local_72c.fds_bits[uVar9] = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x20);
      local_69c.sa_data._2_4_ = param_1;
      do {
        iVar3 = *DAT_000208a0;
        local_764[7] = (byte)((uint)iVar3 >> 8);
        local_764[6] = (byte)iVar3;
        local_764[2] = 0;
        local_764[3] = 0;
        *DAT_000208a0 = iVar3 + 1;
        uVar2 = FUN_00021448(local_764,0x38);
        local_764[3] = (byte)((ushort)uVar2 >> 8);
        local_764[2] = (byte)uVar2;
        local_750 = 0x10;
        sVar5 = sendto(__fd,local_b0,0x38,0,&local_69c,0x10);
        if (sVar5 != 0x38) {
          close(__fd);
          return 7;
        }
        local_734 = *param_3;
        local_730 = param_3[1];
        FUN_00020920(&local_734,3 - local_760);
        uVar9 = __fd >> 5;
        while( true ) {
          local_72c.fds_bits[uVar9] = local_72c.fds_bits[uVar9] | 1 << (__fd & 0x1f);
          if ((local_734 < *param_3) || ((local_734 == *param_3 && (local_730 < param_3[1])))) {
            local_744.tv_sec = local_734;
            local_744.tv_usec = local_730;
          }
          else {
            local_744.tv_sec = *param_3;
            local_744.tv_usec = param_3[1];
          }
          gettimeofday(&local_73c,(__timezone_ptr_t)0x0);
          iVar3 = select(__fd + 1,&local_72c,(fd_set *)0x0,(fd_set *)0x0,&local_744);
          gettimeofday(&local_74c,(__timezone_ptr_t)0x0);
          FUN_000208a8(&local_74c,local_73c.tv_sec,local_73c.tv_usec);
          FUN_000208a8(param_3,local_74c.tv_sec,local_74c.tv_usec);
          FUN_000208a8(&local_734,local_74c.tv_sec,local_74c.tv_usec);
          if (iVar3 < 0) goto LAB_00020858;
          if (iVar3 == 0) break;
          if ((local_72c.fds_bits[uVar9] >> (__fd & 0x1f) & 1U) != 0) {
            sVar5 = recvfrom(__fd,local_68c,0x5dc,0,&sStack_6ac,&local_750);
            if (sVar5 < 0) {
LAB_00020858:
              close(__fd);
              return 8;
            }
            uVar11 = local_68c[0] & 0xf;
            puVar12 = (undefined4 *)(uVar11 * 4);
            if ((((uVar11 != 5 && (undefined4 *)0x13 < puVar12) && (7 < (int)(sVar5 + uVar11 * -4)))
                && (local_764 = local_68c + (int)puVar12, local_68c[(int)puVar12] == 0)) &&
               (*DAT_000208a4 == (auStack_688[uVar11] & 0xffff))) {
              if (((int)(uVar11 * -4 + 0x14) < 0 == SBORROW4(0x14,(int)puVar12)) ||
                 (local_678 != '\x01')) {
                puVar8 = &stack0xfffffff0;
              }
              else {
                puVar7 = &stack0xfffffff0;
                iVar3 = 0x14;
                do {
                  iVar10 = iVar3 + 1;
                  puVar13 = puVar12;
                  if ((int)puVar12 <= iVar10) {
                    puVar13 = &local_2c;
                  }
                  puVar8 = puVar7 + 1;
                  if ((int)puVar12 <= iVar10) {
                    puVar8 = (undefined1 *)((int)puVar13 + iVar3 + 9);
                    break;
                  }
                  pcVar1 = puVar7 + -0x667;
                  puVar7 = puVar8;
                  iVar3 = iVar10;
                  puVar12 = puVar13;
                } while (*pcVar1 == '\x01');
              }
              if ((puVar8[-0x668] == '\a') &&
                 (param_2 < (int)(((byte)puVar8[-0x666] - 4) +
                                 ((uint)((int)((byte)puVar8[-0x666] - 4) >> 0x1f) >> 0x1e)) >> 2)) {
                memcpy(param_4,puVar8 + param_2 * 4 + -0x665,4);
                close(__fd);
                return 0;
              }
            }
          }
        }
        local_760 = local_760 + 1;
      } while (local_760 < 3);
      close(__fd);
      uVar6 = 0x14;
    }
  }
  return uVar6;
}


