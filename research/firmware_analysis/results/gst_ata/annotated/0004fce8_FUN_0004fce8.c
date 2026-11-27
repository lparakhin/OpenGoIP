/* 0004fce8 FUN_0004fce8 */

int FUN_0004fce8(short *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while (*param_1 != 0) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  }
  return iVar1;
}


