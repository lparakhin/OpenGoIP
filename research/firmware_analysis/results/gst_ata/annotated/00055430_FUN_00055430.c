/* 00055430 FUN_00055430 */

undefined4 FUN_00055430(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  uint __fd;
  undefined4 uVar6;
  int iVar7;
  __pid_t _Var8;
  ssize_t sVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  byte *__s;
  int local_76c;
  byte local_754 [4];
  ushort auStack_750 [8];
  byte local_740 [1476];
  undefined4 uStack_17c;
  fd_set local_178;
  byte local_f8 [4];
  undefined2 local_f4;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  sockaddr sStack_6c;
  sockaddr local_5c;
  int local_4c;
  int local_48;
  timeval local_44;
  timeval local_3c;
  timeval local_34;
  socklen_t local_2c [2];
  
  __fd = socket(2,3,1);
  if (__fd == 0xffffffff) {
    close(-1);
    uVar6 = 5;
  }
  else {
    memset(&local_94,0,0x28);
    local_94 = 1;
    local_93 = 7;
    local_92 = 0x27;
    local_91 = 4;
    iVar7 = setsockopt(__fd,0,4,&local_94,0x28);
    if (iVar7 < 0) {
      close(__fd);
      uVar6 = 6;
    }
    else {
      __s = local_f8;
      memset(__s,0,100);
      local_f8[0] = 8;
      _Var8 = getpid();
      piVar4 = DAT_00055848;
      local_5c.sa_family = 2;
      local_f4 = (undefined2)_Var8;
      puVar11 = &uStack_17c;
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      } while (puVar11 != local_178.fds_bits + 0x1f);
      uVar3 = 1 << (__fd & 0x1f);
      uVar2 = __fd >> 5;
      local_76c = 3;
      local_5c.sa_data._2_4_ = param_1;
      do {
        iVar7 = *piVar4;
        *(short *)(__s + 6) = (short)iVar7;
        *piVar4 = iVar7 + 1;
        __s[2] = 0;
        __s[3] = 0;
        uVar5 = FUN_00055d50(__s,0x38);
        *(undefined2 *)(__s + 2) = uVar5;
        local_2c[0] = 0x10;
        sVar9 = sendto(__fd,local_f8,0x38,0,&local_5c,0x10);
        if (sVar9 != 0x38) {
          close(__fd);
          return 7;
        }
        local_4c = *param_3;
        local_48 = param_3[1];
        FUN_000553e4(&local_4c,local_76c);
        while( true ) {
          iVar7 = local_4c;
          local_178.fds_bits[uVar2] = local_178.fds_bits[uVar2] | uVar3;
          local_44.tv_sec = local_4c;
          local_44.tv_usec = local_48;
          if ((*param_3 <= iVar7) && ((iVar7 != *param_3 || (param_3[1] <= local_48)))) {
            local_44.tv_sec = *param_3;
            local_44.tv_usec = param_3[1];
          }
          gettimeofday(&local_34,(__timezone_ptr_t)0x0);
          iVar7 = select(__fd + 1,&local_178,(fd_set *)0x0,(fd_set *)0x0,&local_44);
          gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
          FUN_00055378(&local_3c,local_34.tv_sec,local_34.tv_usec);
          FUN_00055378(param_3,local_3c.tv_sec,local_3c.tv_usec);
          FUN_00055378(&local_4c,local_3c.tv_sec,local_3c.tv_usec);
          if (iVar7 < 0) goto LAB_00055744;
          if (iVar7 == 0) break;
          if ((uVar3 & local_178.fds_bits[uVar2]) != 0) {
            sVar9 = recvfrom(__fd,local_754,DAT_0005584c,0,&sStack_6c,local_2c);
            if (sVar9 < 0) {
LAB_00055744:
              close(__fd);
              return 8;
            }
            uVar12 = local_754[0] & 0xf;
            uVar1 = uVar12 * 4;
            if ((((uVar12 != 5 && 0x13 < uVar1) && (7 < (int)(sVar9 + uVar12 * -4))) &&
                (__s = local_754 + uVar1, local_754[uVar12 * 4] == 0)) &&
               ((uint)*(ushort *)(local_754 + uVar1 + 4) == piVar4[1])) {
              iVar7 = 0x14;
              do {
                if (local_754[iVar7] != 1) break;
                iVar7 = iVar7 + 1;
              } while ((int)(iVar7 + uVar12 * -4) < 0 != SBORROW4(iVar7,uVar1));
              if (local_754[iVar7] == 7) {
                iVar10 = local_754[iVar7 + 2] - 4;
                if (iVar10 < 0) {
                  iVar10 = local_754[iVar7 + 2] - 1;
                }
                if (param_2 < iVar10 >> 2) {
                  memcpy(param_4,local_754 + iVar7 + param_2 * 4 + 3,4);
                  close(__fd);
                  return 0;
                }
              }
            }
          }
        }
        local_76c = local_76c + -1;
      } while (local_76c != 0);
      close(__fd);
      uVar6 = 0x14;
    }
  }
  return uVar6;
}


