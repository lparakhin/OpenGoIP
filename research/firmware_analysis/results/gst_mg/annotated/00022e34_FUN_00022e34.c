/* 00022e34 FUN_00022e34 */

int FUN_00022e34(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ulong uVar2;
  int __fd;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  ulong uVar14;
  sockaddr local_3c;
  byte *local_2c [2];
  
  pbVar12 = (byte *)0x0;
  local_3c.sa_family = 2;
  local_3c.sa_data[2] = '\0';
  local_3c.sa_data[3] = '\0';
  local_3c.sa_data[4] = '\0';
  local_3c.sa_data[5] = '\0';
  uVar14 = 0;
LAB_00022e60:
  if (pbVar12 == (byte *)0x0) goto LAB_00022f7c;
LAB_00022e68:
  uVar11 = (uint)*pbVar12;
  pbVar10 = pbVar12;
  do {
    if (uVar11 == 0x2d) {
      uVar2 = strtoul((char *)(pbVar10 + 1),(char **)local_2c,0);
      if (pbVar10 + 1 == local_2c[0]) {
        return -0x10;
      }
      uVar14 = uVar14 + 2;
      if ((int)uVar2 < (int)uVar14) {
        pbVar12 = local_2c[0];
        do {
          do {
            pbVar10 = pbVar12;
            pbVar12 = pbVar10 + 1;
            uVar11 = (uint)*pbVar10;
          } while ((*(ushort *)(*DAT_000231f0 + uVar11 * 2) & 0x20) != 0);
        } while (((uVar11 == 0x2c) || (uVar11 == 0x3b)) || (uVar11 == 0x3a));
        goto LAB_00022e78;
      }
    }
    else {
LAB_00022e78:
      if (uVar11 == 0) {
        return -0x10;
      }
      uVar14 = strtoul((char *)pbVar10,(char **)local_2c,0);
      if (pbVar10 == local_2c[0]) {
        return -0x10;
      }
      pbVar10 = local_2c[0];
      do {
        do {
          pbVar12 = pbVar10;
          uVar11 = (uint)*pbVar12;
          pbVar10 = pbVar12 + 1;
        } while ((*(ushort *)(*DAT_000231f0 + uVar11 * 2) & 0x20) != 0);
      } while (((uVar11 == 0x2c) || (uVar11 == 0x3b)) || (uVar11 == 0x3a));
    }
    if ((int)uVar14 < 1) {
      if (uVar14 != 0) {
        return -0x10;
      }
LAB_00023040:
      iVar5 = DAT_000231f8;
      iVar13 = 10;
      break;
    }
    uVar11 = uVar14 & 0xffff;
    local_3c.sa_data._0_2_ = (ushort)(uVar11 << 8) | (ushort)(uVar11 >> 8);
    __fd = socket(2,2,0x11);
    if (__fd < 0) goto LAB_00023110;
    iVar3 = FUN_00028784(__fd,&local_3c,0x10);
    if (iVar3 < 0) {
      close(__fd);
      goto LAB_00022e60;
    }
    uVar4 = fcntl(__fd,3,0);
    uVar6 = uVar11 + 1 & 0xffff;
    fcntl(__fd,4,uVar4 | 0x800);
    local_3c.sa_data._0_2_ = (ushort)(uVar6 << 8) | (ushort)(uVar6 >> 8);
    iVar3 = socket(2,2,0x11);
    if (iVar3 < 0) goto LAB_00023108;
    iVar5 = FUN_00028784(iVar3,&local_3c,0x10);
    if (-1 < iVar5) {
      uVar6 = fcntl(iVar3,3,0);
      fcntl(iVar3,4,uVar6 | 0x800);
      *(undefined2 *)(param_1 + 0x10) = 2;
      *(short *)(param_1 + 0x12) = (short)uVar14;
      *(undefined2 *)(param_1 + 0x20) = 2;
      *(short *)(param_1 + 0x22) = (short)((uVar11 + 1) * 0x10000 >> 0x10);
      goto LAB_0002300c;
    }
    close(__fd);
    close(iVar3);
    if (pbVar12 != (byte *)0x0) goto LAB_00022e68;
LAB_00022f7c:
    pbVar10 = (byte *)FUN_000258d4(DAT_000231ec /* "rtp-port" */,pbVar12);
    if (pbVar10 == (byte *)0x0) goto LAB_00023040;
    uVar11 = (uint)*pbVar10;
    uVar1 = *(ushort *)(*DAT_000231f0 + uVar11 * 2);
    while ((uVar1 & 0x20) != 0) {
      pbVar10 = pbVar10 + 1;
      uVar11 = (uint)*pbVar10;
      uVar1 = *(ushort *)(*DAT_000231f0 + uVar11 * 2);
    }
  } while( true );
LAB_0002304c:
  uVar11 = rand();
  uVar11 = uVar11 & DAT_000231fc;
  if ((int)uVar11 <= iVar5) {
    uVar11 = uVar11 + 5000;
  }
  uVar6 = uVar11 & 0xffff;
  local_3c.sa_data._0_2_ = (ushort)(uVar6 << 8) | (ushort)(uVar6 >> 8);
  __fd = socket(2,2,0x11);
  if (__fd < 0) goto LAB_00023110;
  iVar3 = bind(__fd,&local_3c,0x10);
  uVar4 = uVar6 + 1 & 0xffff;
  if (iVar3 < 0) {
    close(__fd);
  }
  else {
    local_3c.sa_data._0_2_ = (ushort)(uVar4 << 8) | (ushort)(uVar4 >> 8);
    iVar3 = socket(2,2,0x11);
    if (iVar3 < 0) goto LAB_00023108;
    iVar8 = FUN_00028784(iVar3,&local_3c,0x10);
    if (-1 < iVar8) {
      *(undefined2 *)(param_1 + 0x10) = 2;
      *(short *)(param_1 + 0x12) = (short)uVar11;
      *(undefined2 *)(param_1 + 0x20) = 2;
      *(short *)(param_1 + 0x22) = (short)((uVar6 + 1) * 0x10000 >> 0x10);
      if (iVar13 == 0) {
        return -0x10;
      }
LAB_0002300c:
      FUN_000221c8(__fd);
      FUN_000221c8(iVar3);
      uVar7 = FUN_000258d4(DAT_000231f4 /* "rc4-key" */,0);
      *(undefined4 *)(param_1 + 0x70) = uVar7;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = __fd;
      *(int *)(param_1 + 0xc) = iVar3;
      return 0;
    }
    close(__fd);
    close(iVar3);
  }
  iVar13 = iVar13 + -1;
  if (iVar13 == 0) {
    return -0x10;
  }
  goto LAB_0002304c;
LAB_00023108:
  close(__fd);
LAB_00023110:
  piVar9 = __errno_location();
  return -*piVar9;
}


