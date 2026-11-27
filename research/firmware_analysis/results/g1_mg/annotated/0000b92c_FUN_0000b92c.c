/* 0000b92c FUN_0000b92c */

void FUN_0000b92c(int *param_1)

{
  int *piVar1;
  
  FUN_0000c87c();
  if (param_1[6] != 0) {
    FUN_000135bc();
  }
  if ((-1 < param_1[3]) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_1[2] != 0) {
    FUN_0000d4bc();
    free((void *)param_1[2]);
  }
  if (param_1[7] != 0) {
    FUN_0000ef8c();
  }
  if (param_1[8] != 0) {
    FUN_0001fc78();
  }
  FUN_00019658(*param_1 + 0xc,param_1);
  free(param_1);
  return;
}


