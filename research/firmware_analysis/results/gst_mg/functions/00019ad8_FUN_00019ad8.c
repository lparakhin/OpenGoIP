/* 00019ad8 FUN_00019ad8 */

int FUN_00019ad8(int param_1,uint param_2)

{
  short sVar1;
  
  if ((int)param_2 < 0x10) {
    if ((int)(param_2 + 0xf) < 0 == SCARRY4(param_2,0xf)) {
      if ((int)param_2 < 0) {
        sVar1 = (short)(param_1 << (-param_2 & 0xff));
      }
      else {
        sVar1 = (short)(param_1 >> (param_2 & 0xff));
      }
    }
    else {
      sVar1 = 0;
    }
  }
  else {
    sVar1 = (short)(param_1 >> 0x1f);
  }
  return (int)sVar1;
}


