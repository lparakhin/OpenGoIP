/* 0002a1dc FUN_0002a1dc */

int FUN_0002a1dc(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    param_1[1] = (ushort)(param_2 << 8) | (ushort)(byte)((uint)param_2 >> 8);
  }
  else {
    param_2 = -1;
  }
  return param_2;
}


