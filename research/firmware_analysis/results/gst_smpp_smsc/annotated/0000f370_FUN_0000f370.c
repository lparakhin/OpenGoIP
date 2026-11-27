/* 0000f370 FUN_0000f370 */

int FUN_0000f370(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


