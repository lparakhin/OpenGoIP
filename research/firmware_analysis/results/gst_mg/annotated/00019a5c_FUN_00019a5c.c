/* 00019a5c FUN_00019a5c */

int FUN_00019a5c(int param_1,uint param_2)

{
  short sVar1;
  
  if ((int)param_2 < 0x10) {
    if ((int)(param_2 + 0xf) < 0 == SCARRY4(param_2,0xf)) {
      if ((int)param_2 < 0) {
        sVar1 = (short)(param_1 >> (-param_2 & 0xff));
      }
      else {
        sVar1 = (short)(param_1 << (param_2 & 0xff));
      }
    }
    else {
      sVar1 = (short)(param_1 >> 0x1f);
    }
  }
  else {
    sVar1 = 0;
  }
  return (int)sVar1;
}


