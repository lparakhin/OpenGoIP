/* 00010a1c FUN_00010a1c */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00010a1c(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int __fd;
  undefined4 uVar5;
  int iVar6;
  uint __fd_00;
  ssize_t sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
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
    uVar5 = 1;
  }
  else {
    uVar9 = *(uint *)(DAT_00010e5c + 4);
    local_64.sa_family = 2;
    uVar10 = uVar9 & 0x7fff | 0x8000;
    local_64.sa_data[2] = '\0';
    local_64.sa_data[3] = '\0';
    local_64.sa_data[4] = '\0';
    local_64.sa_data[5] = '\0';
    local_64.sa_data._0_2_ = (ushort)(uVar10 << 8) | (ushort)(uVar10 >> 8);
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
          uVar5 = 5;
        }
        else {
          puVar11 = &uStack_f8;
          do {
            puVar11 = puVar11 + 1;
            *puVar11 = 0;
          } while (puVar11 != local_f4.fds_bits + 0x1f);
          uVar4 = 1 << (__fd_00 & 0x1f);
          uVar3 = __fd_00 >> 5;
          local_64.sa_data._2_4_ = param_1;
          for (local_34 = 0; local_34 < 3; local_34 = local_34 + 1) {
            uVar1 = (local_34 + 20000) * 0x10000;
            uVar2 = (local_34 + 20000) * 0x100;
            local_64.sa_data._0_2_ = (ushort)uVar2 | (ushort)(byte)(uVar1 >> 0x18);
            local_30[1] = 0x10;
            sVar7 = sendto(__fd,&local_34,4,0,&local_64,0x10);
            if (sVar7 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            local_54 = *param_3;
            local_50 = param_3[1];
            FUN_000105b0(&local_54,3 - local_34);
            while( true ) {
              iVar6 = local_54;
              local_f4.fds_bits[uVar3] = local_f4.fds_bits[uVar3] | uVar4;
              local_4c.tv_sec = local_54;
              local_4c.tv_usec = local_50;
              if ((*param_3 <= iVar6) && ((iVar6 != *param_3 || (param_3[1] <= local_50)))) {
                local_4c.tv_sec = *param_3;
                local_4c.tv_usec = param_3[1];
              }
              gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
              iVar6 = select(__fd_00 + 1,&local_f4,(fd_set *)0x0,(fd_set *)0x0,&local_4c);
              gettimeofday(&local_44,(__timezone_ptr_t)0x0);
              FUN_00010544(&local_44,local_3c.tv_sec,local_3c.tv_usec);
              FUN_00010544(param_3,local_44.tv_sec,local_44.tv_usec);
              FUN_00010544(&local_54,local_44.tv_sec,local_44.tv_usec);
              if (iVar6 < 0) goto LAB_00010d28;
              if (iVar6 == 0) break;
              if ((uVar4 & local_f4.fds_bits[uVar3]) != 0) {
                sVar7 = recvfrom(__fd_00,local_6d0,DAT_00010e60,0,&sStack_74,
                                 (socklen_t *)(local_30 + 1));
                if (sVar7 < 1) {
LAB_00010d28:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar12 = (byte)local_6d0[0] & 0xf;
                iVar6 = sVar7 + uVar12 * -4;
                if ((((8 < iVar6) &&
                     (uVar8 = (uint)*(ushort *)((int)local_6d0 + uVar12 * 4),
                     uVar8 == 0xb || uVar8 == DAT_00010e64)) && (iVar6 = iVar6 + -8, 0x14 < iVar6))
                   && (((uVar8 = *(byte *)((int)local_6d0 + (uVar12 * 2 + 4) * 2) & 0xf,
                        7 < (int)(iVar6 + uVar8 * -4) && (acStack_6bf[uVar12 * 4] == '\x11')) &&
                       (((uint)*(ushort *)((int)local_6d0 + (uVar8 * 2 + uVar12 * 2 + 4) * 2) ==
                         ((uVar9 & 0xff) << 8 | uVar10 >> 8) &&
                        ((uint)auStack_6c8[uVar8 * 2 + uVar12 * 2 + 1] ==
                         (uVar2 & 0xffff | uVar1 >> 0x18))))))) {
                  *(undefined4 *)param_4 = sStack_74.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
              }
            }
          }
          close(__fd);
          close(__fd_00);
          uVar5 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar5 = 3;
      }
    }
    else {
      close(__fd);
      uVar5 = 2;
    }
  }
  return uVar5;
}


