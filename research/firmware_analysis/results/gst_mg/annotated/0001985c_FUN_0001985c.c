/* 0001985c FUN_0001985c */

int FUN_0001985c(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  
  if (param_1 == -0x8000 && param_2 == -0x8000) {
    uVar1 = (ushort)DAT_00019894;
  }
  else {
    uVar2 = param_2 * param_1;
    if ((int)uVar2 < 0) {
      uVar1 = ~(ushort)((int)~uVar2 >> 0xf);
    }
    else {
      uVar1 = (ushort)(uVar2 * 2 >> 0x10);
    }
  }
  return (int)(short)uVar1;
}


