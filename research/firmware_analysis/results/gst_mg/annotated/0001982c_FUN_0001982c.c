/* 0001982c FUN_0001982c */

int FUN_0001982c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 - param_2;
  if ((int)(uVar2 + 0x8000) < 0 == SCARRY4(uVar2,0x8000)) {
    uVar1 = DAT_00019858;
    if ((int)uVar2 <= (int)DAT_00019858) {
      uVar1 = uVar2 & 0xffff;
    }
  }
  else {
    uVar1 = 0x8000;
  }
  return (int)(short)uVar1;
}


