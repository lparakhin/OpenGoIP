/* 0000bc08 FUN_0000bc08 */

void FUN_0000bc08(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000bc48 /* "BALCF" */;
  if ((*param_1 == 1) || (uVar1 = DAT_0000bc4c /* "SIMNUMCF" */, *param_1 == 2)) {
    FUN_00025d08(param_1[0x28],uVar1);
  }
  param_1[1] = 0;
  return;
}


