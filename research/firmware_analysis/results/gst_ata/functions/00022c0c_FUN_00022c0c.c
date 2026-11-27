/* 00022c0c FUN_00022c0c */

int FUN_00022c0c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00022c50;
  if (0x1f < param_1) {
    return -1;
  }
  iVar2 = *(int *)(DAT_00022c50 + param_1 * 8 + 4);
  if ((iVar2 != 0) && (iVar2 != param_3)) {
    return -1;
  }
  *(undefined4 *)(DAT_00022c50 + param_1 * 8) = param_2;
  *(int *)(iVar1 + param_1 * 8 + 4) = param_3;
  return param_1;
}


