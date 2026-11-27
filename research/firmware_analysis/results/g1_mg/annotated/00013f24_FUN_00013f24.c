/* 00013f24 FUN_00013f24 */

void FUN_00013f24(int param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte bVar7;
  timeval tStack_2c;
  
  iVar6 = param_1 + 0x728;
  *param_2 = *param_2 | 0x80;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = (byte)((uint)uVar1 >> 0x18);
  bVar7 = 0;
  param_2[5] = (byte)((uint)uVar1 >> 0x10);
  param_2[6] = (byte)((uint)uVar1 >> 8);
  param_2[7] = (byte)uVar1;
  param_2[1] = 200;
  uVar1 = *(undefined4 *)(param_1 + 0x714);
  param_2[0x15] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x16] = (byte)((uint)uVar1 >> 8);
  param_2[0x17] = (byte)uVar1;
  param_2[0x14] = (byte)((uint)uVar1 >> 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x718);
  param_2[0x18] = (byte)((uint)uVar1 >> 0x18);
  param_2[0x19] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x1a] = (byte)((uint)uVar1 >> 8);
  param_2[0x1b] = (byte)uVar1;
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar3 = tStack_2c.tv_usec * 0x1100 - (tStack_2c.tv_usec * 0x721 >> 5);
  iVar2 = tStack_2c.tv_sec + -0x7c558180;
  param_2[8] = (byte)((uint)iVar2 >> 0x18);
  param_2[9] = (byte)((uint)iVar2 >> 0x10);
  param_2[10] = (byte)((uint)iVar2 >> 8);
  param_2[0xc] = (byte)((uint)iVar3 >> 0x18);
  param_2[0xd] = (byte)((uint)iVar3 >> 0x10);
  param_2[0xe] = (byte)((uint)iVar3 >> 8);
  param_2[0xf] = (byte)iVar3;
  param_2[0xb] = (byte)iVar2;
  uVar1 = FUN_00013eb4(param_1);
  param_2[0x13] = (byte)uVar1;
  param_2[0x10] = (byte)((uint)uVar1 >> 0x18);
  param_2[0x11] = (byte)((uint)uVar1 >> 0x10);
  param_2[0x12] = (byte)((uint)uVar1 >> 8);
  pbVar4 = param_2 + 0x1c;
  do {
    pbVar5 = pbVar4;
    if (*(int *)(iVar6 + 0x714) == 0) {
      bVar7 = bVar7 + 1;
      pbVar5 = pbVar4 + 0x18;
      FUN_00013c24(iVar6,pbVar4,param_3);
    }
    iVar6 = *(int *)(iVar6 + 0x754);
    pbVar4 = pbVar5;
  } while (iVar6 != 0);
  iVar2 = (((int)(((int)pbVar5 - (int)param_2) +
                 ((uint)((int)pbVar5 - (int)param_2 >> 0x1f) >> 0x1e)) >> 2) + -1) * 0x10000;
  param_2[3] = (byte)((uint)iVar2 >> 0x10);
  *param_2 = *param_2 & 0xe0 | bVar7 & 0x1f;
  param_2[2] = (byte)((uint)iVar2 >> 0x18);
  return;
}


