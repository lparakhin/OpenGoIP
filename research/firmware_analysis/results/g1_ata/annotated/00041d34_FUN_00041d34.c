/* 00041d34 FUN_00041d34 */

undefined4 FUN_00041d34(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  char *pcVar1;
  undefined2 uVar2;
  uint __fd;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int local_75c;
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
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar3 = 5;
  }
  else {
    memset(&local_4c,0,0x28);
    local_4c = 1;
    local_4b = 7;
    local_4a = 0x27;
    local_49 = 4;
    iVar4 = setsockopt(__fd,0,4,&local_4c,0x28);
    if (iVar4 < 0) {
      close(__fd);
      uVar3 = 6;
    }
    else {
      memset(local_b0,0,100);
      local_b0[0] = 8;
      local_b0[1] = 0;
      pbVar10 = local_b0;
      _Var5 = getpid();
      local_ab = (undefined1)((uint)_Var5 >> 8);
      uVar8 = 0;
      local_69c.sa_family._0_1_ = 2;
      local_75c = 0;
      local_ac = (undefined1)_Var5;
      local_69c.sa_family._1_1_ = 0;
      do {
        local_72c.fds_bits[uVar8] = 0;
        uVar8 = uVar8 + 1;
        local_69c.sa_data._2_4_ = param_1;
      } while (uVar8 < 0x20);
      do {
        iVar4 = *DAT_0004216c;
        pbVar10[6] = (byte)iVar4;
        pbVar10[7] = (byte)((uint)iVar4 >> 8);
        *DAT_0004216c = iVar4 + 1;
        pbVar10[2] = 0;
        pbVar10[3] = 0;
        uVar2 = FUN_00042240(pbVar10,0x38);
        pbVar10[3] = (byte)((ushort)uVar2 >> 8);
        pbVar10[2] = (byte)uVar2;
        local_750 = 0x10;
        sVar6 = sendto(__fd,local_b0,0x38,0,&local_69c,0x10);
        if (sVar6 != 0x38) {
          close(__fd);
          return 7;
        }
        local_734 = *param_3;
        local_730 = param_3[1];
        FUN_000421e8(&local_734,3 - local_75c);
        while( true ) {
          uVar8 = __fd >> 5;
          local_72c.fds_bits[uVar8] = local_72c.fds_bits[uVar8] | 1 << (__fd & 0x1f);
          if ((local_734 < *param_3) || ((local_734 == *param_3 && (local_730 < param_3[1])))) {
            local_744.tv_sec = local_734;
            local_744.tv_usec = local_730;
          }
          else {
            local_744.tv_sec = *param_3;
            local_744.tv_usec = param_3[1];
          }
          gettimeofday(&local_73c,(__timezone_ptr_t)0x0);
          iVar4 = select(__fd + 1,&local_72c,(fd_set *)0x0,(fd_set *)0x0,&local_744);
          gettimeofday(&local_74c,(__timezone_ptr_t)0x0);
          FUN_00042178(&local_74c,local_73c.tv_sec,local_73c.tv_usec);
          FUN_00042178(param_3,local_74c.tv_sec,local_74c.tv_usec);
          FUN_00042178(&local_734,local_74c.tv_sec,local_74c.tv_usec);
          if (iVar4 < 0) goto LAB_00041df8;
          if (iVar4 == 0) break;
          if ((local_72c.fds_bits[uVar8] >> (__fd & 0x1f) & 1U) != 0) {
            sVar6 = recvfrom(__fd,local_68c,DAT_00042170,0,&sStack_6ac,&local_750);
            if (sVar6 < 0) {
LAB_00041df8:
              close(__fd);
              return 8;
            }
            uVar9 = local_68c[0] & 0xf;
            uVar8 = uVar9 * 4;
            if ((((uVar9 != 5 && 0x13 < uVar8) && (7 < (int)(sVar6 + uVar9 * -4))) &&
                (pbVar10 = local_68c + uVar8, local_68c[uVar8] == 0)) &&
               (*DAT_00042174 == (*(uint *)(local_68c + uVar8 + 4) & 0xffff))) {
              iVar4 = 0x14;
              if (((int)(uVar9 * -4 + 0x14) < 0 != SBORROW4(0x14,uVar8)) && (local_678 == '\x01')) {
                puVar7 = &stack0xfffffff0;
                do {
                  iVar4 = iVar4 + 1;
                  if ((int)(iVar4 + uVar9 * -4) < 0 == SBORROW4(iVar4,uVar8)) break;
                  pcVar1 = puVar7 + -0x667;
                  puVar7 = puVar7 + 1;
                } while (*pcVar1 == '\x01');
              }
              if ((local_68c[iVar4] == 7) &&
                 (param_2 < (int)((local_68c[iVar4 + 2] - 4) +
                                 ((uint)((int)(local_68c[iVar4 + 2] - 4) >> 0x1f) >> 0x1e)) >> 2)) {
                memcpy(param_4,local_68c + param_2 * 4 + iVar4 + 3,4);
                close(__fd);
                return 0;
              }
            }
          }
        }
        local_75c = local_75c + 1;
      } while (local_75c < 3);
      close(__fd);
      uVar3 = 0x14;
    }
  }
  return uVar3;
}


