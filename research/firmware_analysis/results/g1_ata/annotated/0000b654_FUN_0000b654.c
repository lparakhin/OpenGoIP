/* 0000b654 FUN_0000b654 */

void FUN_0000b654(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  
  sprintf((char *)(param_1 + 1),DAT_0000b69c,param_2);
  param_1[0x21] = param_3;
  if (param_4 < 0) {
    param_4 = 500;
  }
  thunk_FUN_0004137c(*param_1);
  piVar1 = (int *)*param_1;
  *piVar1 = param_4;
  FUN_00041600(piVar1,0xffffffff);
  return;
}


