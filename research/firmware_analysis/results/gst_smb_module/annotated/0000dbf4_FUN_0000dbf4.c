/* 0000dbf4 FUN_0000dbf4 */

int FUN_0000dbf4(int param_1,int param_2)

{
  int iVar1;
  
  if (0x1f < param_1) {
    return -1;
  }
  iVar1 = *(int *)(DAT_0000dc2c + param_1 * 4);
  if ((iVar1 != 0) && (iVar1 != param_2)) {
    return -1;
  }
  *(int *)(DAT_0000dc2c + param_1 * 4) = param_2;
  return param_1;
}


