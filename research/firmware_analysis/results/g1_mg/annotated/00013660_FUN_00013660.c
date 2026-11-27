/* 00013660 FUN_00013660 */

char FUN_00013660(int param_1,byte *param_2)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = *param_2 | 0x80;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  param_2[8] = (byte)((uint)uVar1 >> 0x18);
  param_2[9] = (byte)((uint)uVar1 >> 0x10);
  param_2[10] = (byte)((uint)uVar1 >> 8);
  param_2[0xb] = (byte)uVar1;
  return (*param_2 & 0xf) * '\x04' + '\f';
}


