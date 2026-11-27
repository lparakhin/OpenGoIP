/* 0002d0bc FUN_0002d0bc */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002d0bc(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int __fd;
  int iVar6;
  undefined4 uVar7;
  uint __fd_00;
  ssize_t sVar8;
  int iVar9;
  int extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  ushort local_6d0 [4];
  ushort auStack_6c8 [4];
  char acStack_6bf [1479];
  undefined4 uStack_f8;
  fd_set local_f4;
  sockaddr sStack_74;
  sockaddr local_64;
  int local_54;
  int local_50;
  timeval local_4c;
  timeval local_44;
  timeval local_3c;
  int local_34;
  int local_30 [3];
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    close(-1);
    uVar7 = 1;
  }
  else {
    uVar4 = ~((uint)~(*(int *)(DAT_0002d580 + 4) << 0x11) >> 0x11) << 0x10;
    uVar4 = uVar4 >> 8 & 0xffff | uVar4 >> 0x18;
    local_64.sa_family = 2;
    local_64.sa_data[2] = '\0';
    local_64.sa_data[3] = '\0';
    local_64.sa_data[4] = '\0';
    local_64.sa_data[5] = '\0';
    local_64.sa_data._0_2_ = SUB42(uVar4,0);
    local_30[1] = 0x10;
    iVar6 = bind(__fd,&local_64,0x10);
    if (iVar6 == 0) {
      local_30[0] = param_2 + 1;
      iVar6 = setsockopt(__fd,0,2,local_30,4);
      if (iVar6 == 0) {
        __fd_00 = socket(2,3,1);
        if (__fd_00 == 0xffffffff) {
          close(__fd);
          close(-1);
          uVar7 = 5;
        }
        else {
          puVar11 = &uStack_f8;
          do {
            puVar11 = puVar11 + 1;
            *puVar11 = 0;
          } while (puVar11 != local_f4.fds_bits + 0x1f);
          uVar3 = __fd_00 >> 5;
          uVar5 = 1 << (__fd_00 & 0x1f);
          local_34 = 0;
          local_64.sa_data._2_4_ = param_1;
          do {
            uVar1 = (local_34 + 20000) * 0x10000;
            uVar2 = (local_34 + 20000) * 0x100;
            local_64.sa_data._0_2_ = (ushort)uVar2 | (ushort)(byte)(uVar1 >> 0x18);
            local_30[1] = 0x10;
            sVar8 = sendto(__fd,&local_34,4,0,&local_64,0x10);
            if (sVar8 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            iVar6 = *param_3;
            local_50 = param_3[1];
            iVar13 = 3 - local_34;
            local_54 = iVar6;
            if (iVar13 != 0) {
              iVar9 = FUN_0002e3c4(iVar6,iVar13);
              local_54 = iVar9;
              FUN_0002e5e4(iVar6,iVar13);
              local_50 = FUN_0002e3c4(local_50 + extraout_r1 * 1000000,iVar13);
              iVar6 = iVar9;
            }
            uVar12 = local_f4.fds_bits[uVar3];
            while( true ) {
              iVar13 = *param_3;
              local_f4.fds_bits[uVar3] = uVar12 | uVar5;
              if ((iVar13 != iVar6 && iVar6 <= iVar13) ||
                 ((iVar13 == iVar6 && (local_50 < param_3[1])))) {
                local_4c.tv_sec = local_54;
                local_4c.tv_usec = local_50;
              }
              else {
                local_4c.tv_sec = *param_3;
                local_4c.tv_usec = param_3[1];
              }
              gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
              iVar6 = select(__fd_00 + 1,&local_f4,(fd_set *)0x0,(fd_set *)0x0,&local_4c);
              gettimeofday(&local_44,(__timezone_ptr_t)0x0);
              FUN_0002cb9c(&local_44,local_3c.tv_sec,local_3c.tv_usec);
              FUN_0002cb9c(param_3,local_44.tv_sec,local_44.tv_usec);
              FUN_0002cb9c(&local_54,local_44.tv_sec,local_44.tv_usec);
              if (iVar6 < 0) goto LAB_0002d564;
              if (iVar6 == 0) break;
              uVar12 = local_f4.fds_bits[uVar3];
              iVar6 = local_54;
              if ((uVar5 & uVar12) != 0) {
                sVar8 = recvfrom(__fd_00,local_6d0,DAT_0002d584,0,&sStack_74,
                                 (socklen_t *)(local_30 + 1));
                if (sVar8 < 1) {
LAB_0002d564:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar12 = (byte)local_6d0[0] & 0xf;
                iVar6 = sVar8 + uVar12 * -4;
                if ((((8 < iVar6) &&
                     (uVar10 = (uint)*(ushort *)((int)local_6d0 + uVar12 * 4),
                     uVar10 == 0xb || uVar10 == DAT_0002d588)) && (iVar6 = iVar6 + -8, 0x14 < iVar6)
                    ) && (((uVar10 = *(byte *)((int)local_6d0 + (uVar12 * 2 + 4) * 2) & 0xf,
                           7 < (int)(iVar6 + uVar10 * -4) && (acStack_6bf[uVar12 * 4] == '\x11')) &&
                          ((*(ushort *)((int)local_6d0 + (uVar10 * 2 + uVar12 * 2 + 4) * 2) == uVar4
                           && ((uint)auStack_6c8[uVar10 * 2 + uVar12 * 2 + 1] ==
                               (uVar2 & 0xffff | uVar1 >> 0x18))))))) {
                  *(undefined4 *)param_4 = sStack_74.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
                uVar12 = local_f4.fds_bits[uVar3];
                iVar6 = local_54;
              }
            }
            local_34 = local_34 + 1;
          } while (local_34 < 3);
          close(__fd);
          close(__fd_00);
          uVar7 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar7 = 3;
      }
    }
    else {
      close(__fd);
      uVar7 = 2;
    }
  }
  return uVar7;
}


