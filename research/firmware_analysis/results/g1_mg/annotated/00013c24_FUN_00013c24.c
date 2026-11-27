/* 00013c24 FUN_00013c24 */

void FUN_00013c24(undefined4 *param_1,undefined1 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_34;
  timeval local_2c;
  
  iVar7 = param_1[0x1c2] + (param_1[0x1c1] & 0xffff);
  iVar8 = param_1[0x1c6];
  iVar1 = (iVar7 - param_1[0x1c3]) + 1;
  iVar5 = param_1[0x1d0];
  iVar6 = iVar1 - param_1[0x1c7];
  iVar9 = iVar8 - param_1[0x1c8];
  param_1[0x1c7] = iVar1;
  iVar2 = iVar6 - iVar9;
  iVar1 = iVar1 - iVar8;
  param_1[0x1c8] = iVar8;
  param_1[0x1d1] = param_1[0x1d1] + iVar9;
  param_1[0x1d0] = iVar5 + iVar6;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar5 + iVar6;
    param_3[1] = param_1[0x1d1];
    param_3[2] = iVar6;
    param_3[3] = iVar9;
    iVar5 = FUN_000214c4(param_1[0x1cf],param_1[0x1d1]);
    iVar5 = FUN_000214c4(iVar5 * 1000,8000);
    param_3[4] = iVar5;
    iVar5 = FUN_000214c4(param_1[0x1cd] * 1000,8000);
    param_3[5] = iVar5;
    iVar5 = FUN_000214c4(param_1[0x1ce] * 1000,8000);
    param_3[6] = iVar5;
    param_3[7] = param_1[0x1d2];
    param_1[0x1ce] = 0;
  }
  bVar10 = iVar6 == 0;
  iVar5 = iVar6;
  if (!bVar10) {
    iVar5 = iVar2;
  }
  if ((bVar10 || iVar2 == 0) || iVar5 < 0) {
    local_34 = 0;
  }
  if ((!bVar10 && iVar2 != 0) && iVar5 >= 0) {
    local_34 = FUN_0002155c(iVar2 * 0x100,iVar6);
  }
  uVar3 = *param_1;
  param_2[1] = (char)((uint)uVar3 >> 0x10);
  param_2[2] = (char)((uint)uVar3 >> 8);
  *param_2 = (char)((uint)uVar3 >> 0x18);
  param_2[3] = (char)uVar3;
  param_2[5] = (char)((uint)iVar1 >> 0x10);
  param_2[4] = local_34;
  param_2[6] = (char)((uint)iVar1 >> 8);
  param_2[8] = (char)((uint)iVar7 >> 0x18);
  param_2[7] = (char)iVar1;
  param_2[9] = (char)((uint)iVar7 >> 0x10);
  param_2[10] = (char)((uint)iVar7 >> 8);
  param_2[0xb] = (char)iVar7;
  uVar4 = param_1[0x1cc];
  param_2[0xc] = (byte)(uVar4 >> 0x1c);
  param_2[0xd] = (char)(uVar4 >> 0x14);
  param_2[0xe] = (char)(uVar4 >> 0xc);
  param_2[0xf] = (char)(uVar4 >> 4);
  if ((param_1[0x1d3] == 0) && (param_1[0x1d4] == 0)) {
    param_2[0x17] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    param_2[0x12] = 0;
    param_2[0x13] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
  }
  else {
    iVar1 = param_1[0x1d3];
    iVar2 = param_1[0x1d4] * 0x1100 - (param_1[0x1d4] * 0x721 >> 5);
    param_2[0x10] = (char)((uint)((iVar1 + -0x7c558180) * 0x10000) >> 0x18);
    param_2[0x11] = (char)(iVar1 + -0x7c558180);
    param_2[0x13] = (char)((uint)iVar2 >> 0x10);
    param_2[0x12] = (char)((uint)iVar2 >> 0x18);
    gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
    iVar1 = (local_2c.tv_usec - param_1[0x1d4] >> 4) + (local_2c.tv_sec - param_1[0x1d3]) * 0x10000;
    param_2[0x17] = (char)iVar1;
    param_2[0x14] = (char)((uint)iVar1 >> 0x18);
    param_2[0x15] = (char)((uint)iVar1 >> 0x10);
    param_2[0x16] = (char)((uint)iVar1 >> 8);
  }
  return;
}


