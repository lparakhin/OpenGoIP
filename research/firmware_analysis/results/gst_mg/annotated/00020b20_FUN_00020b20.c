/* 00020b20 FUN_00020b20 */

undefined4 FUN_00020b20(int param_1,int *param_2)

{
  byte *pbVar1;
  undefined1 uVar2;
  size_t __n;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  char *__string;
  byte *pbVar17;
  byte bVar18;
  undefined4 uVar19;
  bool bVar20;
  undefined4 *local_854;
  byte local_83c [3];
  undefined1 local_839;
  undefined1 local_838;
  undefined1 local_837;
  undefined1 local_836;
  undefined1 local_835;
  undefined1 local_834;
  undefined1 local_833;
  undefined1 local_832;
  undefined1 local_831;
  undefined1 local_830;
  undefined1 local_82f;
  undefined1 local_82e;
  undefined1 local_82d;
  undefined1 local_82c;
  undefined1 local_82b;
  undefined1 local_82a;
  undefined1 local_829;
  undefined1 local_828;
  undefined1 local_827;
  undefined1 local_826;
  undefined1 local_825;
  undefined1 local_824;
  undefined1 local_823;
  undefined1 local_822;
  undefined1 local_821;
  undefined1 local_820 [2020];
  timeval local_3c;
  timeval local_34;
  byte *local_2c [2];
  
  uVar7 = *(undefined4 *)(param_1 + 0x718);
  uVar19 = *(undefined4 *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x714);
  local_83c[0] = ~((byte)~(byte)(((uint)local_83c[0] << 0x19) >> 0x18) >> 1);
  local_835 = (undefined1)uVar19;
  local_83c[1] = 200;
  local_825 = (undefined1)uVar5;
  local_2c[0] = local_83c;
  local_838 = (undefined1)((uint)uVar19 >> 0x18);
  local_837 = (undefined1)((uint)uVar19 >> 0x10);
  local_836 = (undefined1)((uint)uVar19 >> 8);
  local_828 = (undefined1)((uint)uVar5 >> 0x18);
  local_827 = (undefined1)((uint)uVar5 >> 0x10);
  local_826 = (undefined1)((uint)uVar5 >> 8);
  local_824 = (undefined1)((uint)uVar7 >> 0x18);
  local_823 = (undefined1)((uint)uVar7 >> 0x10);
  local_822 = (undefined1)((uint)uVar7 >> 8);
  local_821 = (undefined1)uVar7;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  iVar6 = ((local_34.tv_usec - *(int *)(param_1 + 0x720)) +
          (local_34.tv_sec - *(int *)(param_1 + 0x71c)) * 1000000) * 8000;
  iVar4 = local_34.tv_usec * 0x1100 - (local_34.tv_usec * 0x721 >> 5);
  iVar6 = ((int)((longlong)iVar6 * (longlong)DAT_00021178 >> 0x32) - (iVar6 >> 0x1f)) +
          *(int *)(param_1 + 0x724);
  iVar8 = local_34.tv_sec + DAT_0002117c;
  local_82e = (undefined1)((uint)iVar4 >> 8);
  local_82c = (undefined1)((uint)iVar6 >> 0x18);
  local_832 = (undefined1)((uint)iVar8 >> 8);
  local_82f = (undefined1)((uint)iVar4 >> 0x10);
  local_834 = (undefined1)((uint)iVar8 >> 0x18);
  local_854 = (undefined4 *)(param_1 + 0x728);
  local_833 = (undefined1)((uint)iVar8 >> 0x10);
  local_831 = (undefined1)iVar8;
  local_830 = (undefined1)((uint)iVar4 >> 0x18);
  local_82d = (undefined1)iVar4;
  local_82b = (undefined1)((uint)iVar6 >> 0x10);
  local_82a = (undefined1)((uint)iVar6 >> 8);
  local_829 = (undefined1)iVar6;
  bVar18 = 0;
  puVar15 = local_820;
  do {
    while (local_854[0x1c5] == 0) {
      iVar9 = local_854[0x1c6];
      iVar13 = (uint)*(ushort *)((int)local_854 + DAT_00021180) + local_854[0x1c2];
      iVar8 = (1 - local_854[0x1c3]) + iVar13;
      iVar16 = iVar8 - local_854[0x1c7];
      iVar4 = iVar9 - local_854[0x1c8];
      iVar6 = iVar16 + local_854[0x1d0];
      iVar14 = iVar8 - iVar9;
      local_854[0x1c7] = iVar8;
      local_854[0x1d0] = iVar6;
      local_854[0x1c8] = iVar9;
      local_854[0x1d1] = local_854[0x1d1] + iVar4;
      iVar8 = iVar16 - iVar4;
      if (param_2 != (int *)0x0) {
        *param_2 = iVar6;
        param_2[1] = local_854[0x1d1];
        param_2[2] = iVar16;
        param_2[3] = iVar4;
        iVar6 = FUN_0002e1b8(local_854[0x1cf],local_854[0x1d1]);
        uVar10 = DAT_00021184;
        param_2[4] = (uint)((ulonglong)(uint)(iVar6 * 1000) * (ulonglong)DAT_00021184 >> 0x29);
        param_2[5] = (uint)((ulonglong)(uint)(local_854[0x1cd] * 1000) * (ulonglong)uVar10 >> 0x29);
        param_2[6] = (uint)((ulonglong)(uint)(local_854[0x1ce] * 1000) * (ulonglong)uVar10 >> 0x29);
        param_2[7] = local_854[0x1d2];
        local_854[0x1ce] = 0;
      }
      uVar2 = (undefined1)iVar6;
      bVar20 = iVar16 == 0;
      iVar6 = iVar16;
      if (!bVar20) {
        iVar6 = iVar8;
      }
      if ((bVar20 || iVar8 == 0) || iVar6 < 0) {
        uVar2 = 0;
      }
      if ((!bVar20 && iVar8 != 0) && iVar6 >= 0) {
        uVar2 = FUN_0002e3c4(iVar8 * 0x100,iVar16);
      }
      uVar5 = *local_854;
      puVar15[4] = uVar2;
      puVar15[8] = (char)((uint)iVar13 >> 0x18);
      *puVar15 = (char)((uint)uVar5 >> 0x18);
      puVar15[1] = (char)((uint)uVar5 >> 0x10);
      puVar15[2] = (char)((uint)uVar5 >> 8);
      puVar15[3] = (char)uVar5;
      puVar15[5] = (char)((uint)iVar14 >> 0x10);
      puVar15[6] = (char)((uint)iVar14 >> 8);
      puVar15[7] = (char)iVar14;
      puVar15[10] = (char)((uint)iVar13 >> 8);
      puVar15[9] = (char)((uint)iVar13 >> 0x10);
      puVar15[0xb] = (char)iVar13;
      uVar10 = local_854[0x1cc];
      puVar15[0xc] = (byte)(uVar10 >> 0x1c);
      puVar15[0xd] = (char)(uVar10 >> 0x14);
      puVar15[0xe] = (char)(uVar10 >> 0xc);
      puVar15[0xf] = (char)(uVar10 >> 4);
      if (local_854[0x1d3] == 0) {
        iVar6 = local_854[0x1d4];
        if (iVar6 != 0) goto LAB_00020e78;
        puVar15[0x10] = 0;
        puVar15[0x11] = 0;
        puVar15[0x12] = 0;
        puVar15[0x13] = 0;
        puVar15[0x14] = 0;
        puVar15[0x15] = 0;
        puVar15[0x16] = 0;
        puVar15[0x17] = 0;
      }
      else {
        iVar6 = local_854[0x1d4];
LAB_00020e78:
        iVar4 = local_854[0x1d3] + DAT_0002117c;
        iVar6 = iVar6 * 0x1100 - (iVar6 * 0x721 >> 5);
        puVar15[0x12] = (char)((uint)iVar6 >> 0x18);
        puVar15[0x13] = (char)((uint)iVar6 >> 0x10);
        puVar15[0x10] = (char)((uint)(iVar4 * 0x10000) >> 0x18);
        puVar15[0x11] = (char)iVar4;
        gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
        iVar6 = (local_3c.tv_sec - local_854[0x1d3]) * 0x10000 +
                (local_3c.tv_usec - local_854[0x1d4] >> 4);
        puVar15[0x14] = (char)((uint)iVar6 >> 0x18);
        puVar15[0x15] = (char)((uint)iVar6 >> 0x10);
        puVar15[0x16] = (char)((uint)iVar6 >> 8);
        puVar15[0x17] = (char)iVar6;
      }
      local_854 = (undefined4 *)local_854[0x1d5];
      bVar18 = bVar18 + 1;
      puVar15 = puVar15 + 0x18;
      if (local_854 == (undefined4 *)0x0) goto LAB_00020f24;
    }
    local_854 = (undefined4 *)local_854[0x1d5];
  } while (local_854 != (undefined4 *)0x0);
LAB_00020f24:
  pbVar1 = local_2c[0];
  iVar4 = (int)puVar15 - (int)local_83c;
  iVar6 = iVar4 + 3;
  if (-1 < iVar4) {
    iVar6 = iVar4;
  }
  iVar6 = ((iVar6 >> 2) + -1) * 0x10000;
  local_83c[0] = bVar18 & 0x1f | local_83c[0] & 0xe0;
  local_83c[2] = (byte)((uint)iVar6 >> 0x18);
  local_839 = (undefined1)((uint)iVar6 >> 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  pbVar12 = local_2c[0] + iVar4;
  local_2c[0][iVar4] = ~((byte)~(byte)(((uint)local_2c[0][iVar4] << 0x19) >> 0x18) >> 1);
  pbVar12[5] = (byte)((uint)uVar5 >> 0x10);
  pbVar12[6] = (byte)((uint)uVar5 >> 8);
  pbVar12[7] = (byte)uVar5;
  pbVar12[4] = (byte)((uint)uVar5 >> 0x18);
  pbVar12[1] = 0xca;
  pbVar17 = pbVar12 + 8;
  iVar6 = 1;
  do {
    switch(iVar6) {
    case 2:
      __string = (char *)(param_1 + 0x114);
      break;
    case 3:
      __string = (char *)(param_1 + 0x214);
      break;
    case 4:
      __string = (char *)(param_1 + 0x314);
      break;
    case 5:
      __string = (char *)(param_1 + 0x414);
      break;
    case 6:
      __string = (char *)(param_1 + 0x514);
      break;
    case 7:
      __string = (char *)(param_1 + 0x614);
      break;
    default:
      __string = (char *)(param_1 + 0x14);
    }
    __n = strnlen(__string,0x100);
    if (0 < (int)__n) {
      *pbVar17 = (byte)iVar6;
      pbVar17[1] = (byte)__n;
      memcpy(pbVar17 + 2,__string,__n);
      pbVar17 = pbVar17 + 2 + __n;
      local_854 = (undefined4 *)((int)local_854 + 1);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 8);
  do {
    *pbVar17 = 0;
    uVar10 = (int)(pbVar17 + 1) - (int)pbVar12;
    pbVar17 = pbVar17 + 1;
  } while ((uVar10 & 3) != 0);
  uVar11 = uVar10 + 3;
  if (-1 < (int)uVar10) {
    uVar11 = uVar10;
  }
  iVar6 = (((int)uVar11 >> 2) + -1) * 0x10000;
  pbVar1[iVar4] = (byte)local_854 & 0x1f | pbVar1[iVar4] & 0xe0;
  pbVar12[2] = (byte)((uint)iVar6 >> 0x18);
  pbVar12[3] = (byte)((uint)iVar6 >> 0x10);
  piVar3 = *(int **)(param_1 + 0xf90);
  if (((piVar3 == (int *)0x0) || (*(code **)(*piVar3 + 8) == (code *)0x0)) ||
     (iVar6 = (**(code **)(*piVar3 + 8))(piVar3,local_2c,uVar10 + iVar4), -1 < iVar6)) {
    uVar5 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x18))
                      (*(int **)(param_1 + 0xf80),local_2c[0]);
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


