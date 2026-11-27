/* 00011208 FUN_00011208 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00011208(undefined4 param_1,int param_2,int *param_3,char *param_4)

{
  uint uVar1;
  int __fd;
  undefined4 uVar2;
  int iVar3;
  uint __fd_00;
  ssize_t sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  socklen_t local_6cc;
  timeval local_6c8;
  timeval local_6c0;
  timeval local_6b8;
  int local_6b0;
  int local_6ac;
  int local_6a8;
  int local_6a4;
  fd_set local_6a0;
  sockaddr sStack_620;
  sockaddr local_610;
  uint local_600 [2];
  byte abStack_5f8 [9];
  char acStack_5ef [1483];
  
  __fd = socket(2,2,0);
  if (__fd == -1) {
    close(-1);
    uVar2 = 1;
  }
  else {
    uVar6 = *DAT_000116a8;
    local_610.sa_data[0] = (byte)(uVar6 >> 8) | 0x80;
    local_610.sa_data[2] = '\0';
    local_610.sa_data[3] = '\0';
    local_610.sa_data[4] = '\0';
    local_610.sa_data[5] = '\0';
    local_610.sa_data[1] = (char)uVar6;
    local_610.sa_family._0_1_ = 2;
    local_610.sa_family._1_1_ = 0;
    local_6cc = 0x10;
    iVar3 = bind(__fd,&local_610,0x10);
    if (iVar3 == 0) {
      local_6a4 = param_2 + 1;
      iVar3 = setsockopt(__fd,0,2,&local_6a4,4);
      if (iVar3 == 0) {
        __fd_00 = socket(2,3,1);
        if (__fd_00 == 0xffffffff) {
          close(__fd);
          close(-1);
          uVar2 = 5;
        }
        else {
          uVar5 = 0;
          local_6a8 = 0;
          do {
            local_6a0.fds_bits[uVar5] = 0;
            uVar5 = uVar5 + 1;
            local_610.sa_data._2_4_ = param_1;
          } while (uVar5 < 0x20);
          do {
            uVar5 = local_6a8 + 20000;
            local_610.sa_data[1] = (char)uVar5;
            local_610.sa_data[0] = (char)(uVar5 * 0x10000 >> 0x18);
            local_6cc = 0x10;
            sVar4 = sendto(__fd,&local_6a8,4,0,&local_610,0x10);
            if (sVar4 != 4) {
              close(__fd);
              close(__fd_00);
              return 4;
            }
            local_6b0 = *param_3;
            local_6ac = param_3[1];
            FUN_00011b68(&local_6b0,3 - local_6a8);
            while( true ) {
              uVar7 = __fd_00 >> 5;
              local_6a0.fds_bits[uVar7] = local_6a0.fds_bits[uVar7] | 1 << (__fd_00 & 0x1f);
              if ((local_6b0 < *param_3) || ((local_6b0 == *param_3 && (local_6ac < param_3[1])))) {
                local_6c0.tv_sec = local_6b0;
                local_6c0.tv_usec = local_6ac;
              }
              else {
                local_6c0.tv_sec = *param_3;
                local_6c0.tv_usec = param_3[1];
              }
              gettimeofday(&local_6b8,(__timezone_ptr_t)0x0);
              iVar3 = select(__fd_00 + 1,&local_6a0,(fd_set *)0x0,(fd_set *)0x0,&local_6c0);
              gettimeofday(&local_6c8,(__timezone_ptr_t)0x0);
              FUN_00011af8(&local_6c8,local_6b8.tv_sec,local_6b8.tv_usec);
              FUN_00011af8(param_3,local_6c8.tv_sec,local_6c8.tv_usec);
              FUN_00011af8(&local_6b0,local_6c8.tv_sec,local_6c8.tv_usec);
              if (iVar3 < 0) goto LAB_00011360;
              if (iVar3 == 0) break;
              if ((local_6a0.fds_bits[uVar7] >> (__fd_00 & 0x1f) & 1U) != 0) {
                sVar4 = recvfrom(__fd_00,local_600,DAT_000116ac,0,&sStack_620,&local_6cc);
                if (sVar4 < 1) {
LAB_00011360:
                  close(__fd);
                  close(__fd_00);
                  return 8;
                }
                uVar7 = (byte)local_600[0] & 0xf;
                iVar3 = sVar4 + uVar7 * -4;
                if ((((8 < iVar3) &&
                     (uVar1 = *(uint *)((int)local_600 + uVar7 * 4) & 0xffff,
                     uVar1 == DAT_000116b0 || uVar1 == 0xb)) && (0x14 < iVar3 + -8)) &&
                   (((7 < (int)(iVar3 + (abStack_5f8[uVar7 * 4] & 0xf) * -4 + -8) &&
                     (acStack_5ef[uVar7 * 4] == '\x11')) &&
                    ((uVar7 = *(uint *)((int)local_600 +
                                       (uVar7 + (abStack_5f8[uVar7 * 4] & 0xf) + 2) * 4),
                     ((uVar6 & 0xffff | 0x8000) >> 8 | (uVar6 & 0xff) << 8) == (uVar7 & 0xffff) &&
                     (((uVar5 & 0xffff) >> 8 | (uVar5 & 0xff) << 8) == uVar7 >> 0x10)))))) {
                  *(undefined4 *)param_4 = sStack_620.sa_data._2_4_;
                  close(__fd);
                  close(__fd_00);
                  return 0;
                }
              }
            }
            local_6a8 = local_6a8 + 1;
          } while (local_6a8 < 3);
          close(__fd);
          close(__fd_00);
          uVar2 = 0x14;
        }
      }
      else {
        close(__fd);
        uVar2 = 3;
      }
    }
    else {
      close(__fd);
      uVar2 = 2;
    }
  }
  return uVar2;
}


