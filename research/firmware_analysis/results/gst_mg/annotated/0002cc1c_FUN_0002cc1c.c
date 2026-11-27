/* 0002cc1c FUN_0002cc1c */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002cc1c(undefined4 param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  uint __fd;
  int iVar5;
  __pid_t _Var6;
  ssize_t sVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte local_754 [4];
  ushort auStack_750 [746];
  undefined4 uStack_17c;
  fd_set local_178;
  byte local_f8 [4];
  undefined2 local_f4;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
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
    uVar9 = 5;
  }
  else {
    uStack_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    local_70 = 0;
    local_94 = 1;
    local_93 = 7;
    local_92 = 0x27;
    local_90 = 0;
    local_91 = 4;
    iVar5 = setsockopt(__fd,0,4,&local_94,0x28);
    if (-1 < iVar5) {
      memset(local_f8,0,100);
      local_f8[0] = 8;
      local_f8[1] = 0;
      _Var6 = getpid();
      piVar3 = DAT_0002d0b4;
      local_5c.sa_family = 2;
      pbVar15 = local_f8;
      local_f4 = (undefined2)_Var6;
      puVar11 = &uStack_17c;
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      } while (puVar11 != local_178.fds_bits + 0x1f);
      uVar2 = 1 << (__fd & 0x1f);
      uVar1 = __fd >> 5;
      iVar5 = 3;
      local_5c.sa_data._2_4_ = param_1;
LAB_0002cd58:
      iVar12 = *piVar3;
      *piVar3 = iVar12 + 1;
      *(short *)(pbVar15 + 6) = (short)iVar12;
      pbVar15[2] = 0;
      pbVar15[3] = 0;
      uVar4 = FUN_0002e128(pbVar15,0x38);
      *(undefined2 *)(pbVar15 + 2) = uVar4;
      local_2c[0] = 0x10;
      sVar7 = sendto(__fd,local_f8,0x38,0,&local_5c,0x10);
      if (sVar7 != 0x38) {
        close(__fd);
        return 7;
      }
      iVar8 = *param_3;
      local_48 = param_3[1];
      local_4c = iVar8;
      iVar12 = FUN_0002e3c4(iVar8,iVar5);
      local_4c = iVar12;
      FUN_0002e5e4(iVar8,iVar5);
      local_48 = FUN_0002e3c4(local_48 + extraout_r1 * 1000000,iVar5);
      uVar13 = local_178.fds_bits[uVar1];
LAB_0002ce38:
      do {
        iVar8 = *param_3;
        local_178.fds_bits[uVar1] = uVar13 | uVar2;
        if ((iVar12 < iVar8) || ((iVar12 == iVar8 && (local_48 < param_3[1])))) {
          local_44.tv_sec = local_4c;
          local_44.tv_usec = local_48;
        }
        else {
          local_44.tv_sec = *param_3;
          local_44.tv_usec = param_3[1];
        }
        gettimeofday(&local_34,(__timezone_ptr_t)0x0);
        iVar12 = select(__fd + 1,&local_178,(fd_set *)0x0,(fd_set *)0x0,&local_44);
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        FUN_0002cb9c(&local_3c,local_34.tv_sec,local_34.tv_usec);
        FUN_0002cb9c(param_3,local_3c.tv_sec,local_3c.tv_usec);
        FUN_0002cb9c(&local_4c,local_3c.tv_sec,local_3c.tv_usec);
        if (iVar12 < 0) goto LAB_0002d004;
        if (iVar12 == 0) goto code_r0x0002ced4;
        uVar13 = local_178.fds_bits[uVar1];
        iVar12 = local_4c;
        if ((uVar2 & uVar13) != 0) {
          sVar7 = recvfrom(__fd,local_754,DAT_0002d0b8,0,&sStack_6c,local_2c);
          if (sVar7 < 0) {
LAB_0002d004:
            close(__fd);
            return 8;
          }
          uVar10 = local_754[0] & 0xf;
          uVar13 = uVar10 * 4;
          iVar12 = local_4c;
          if (uVar10 == 5 || uVar13 < 0x14) {
LAB_0002cfe4:
            uVar13 = local_178.fds_bits[uVar1];
            goto LAB_0002ce38;
          }
          if (7 < (int)(sVar7 + uVar10 * -4)) {
            pbVar15 = local_754 + uVar13;
            if (local_754[uVar10 * 4] != 0) {
              uVar13 = local_178.fds_bits[uVar1];
              goto LAB_0002ce38;
            }
            if ((uint)*(ushort *)(local_754 + uVar13 + 4) != piVar3[1]) goto LAB_0002cfe4;
            iVar8 = 0x14;
            do {
              if (local_754[iVar8] != 1) break;
              iVar8 = iVar8 + 1;
            } while (iVar8 < (int)uVar13);
            if (local_754[iVar8] != 7) {
              uVar13 = local_178.fds_bits[uVar1];
              goto LAB_0002ce38;
            }
            iVar14 = local_754[iVar8 + 2] - 4;
            if (iVar14 < 0) {
              iVar14 = local_754[iVar8 + 2] - 1;
            }
            if (param_2 < iVar14 >> 2) {
              memcpy(param_4,local_754 + iVar8 + param_2 * 4 + 3,4);
              close(__fd);
              return 0;
            }
          }
          uVar13 = local_178.fds_bits[uVar1];
        }
      } while( true );
    }
    close(__fd);
    uVar9 = 6;
  }
  return uVar9;
code_r0x0002ced4:
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    close(__fd);
    return 0x14;
  }
  goto LAB_0002cd58;
}


