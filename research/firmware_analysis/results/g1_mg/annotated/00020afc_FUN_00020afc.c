/* 00020afc FUN_00020afc */

void FUN_00020afc(undefined1 *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_2;
  while (sVar1 != 0) {
    param_1[1] = (char)((ushort)sVar1 >> 8);
    *param_1 = (char)sVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    sVar1 = *param_2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


