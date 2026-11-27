/* 00032fac FUN_00032fac */

void FUN_00032fac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00033024,param_1);
  FUN_0003e1e4(0,DAT_0003302c,DAT_00033030,DAT_00033034,DAT_00033028,acStack_2c,param_2 == 0);
  uVar1 = DAT_00033038;
  if ((param_2 == 0) || (uVar1 = DAT_0003303c, param_2 == 1)) {
    FUN_00040f18(acStack_2c,uVar1);
  }
  return;
}


