/* 0000ef00 FUN_0000ef00 */

void FUN_0000ef00(int *param_1)

{
  FUN_0000ee4c();
  if (param_1[6] != 0) {
    FUN_000204ec();
  }
  if ((-1 < param_1[3]) && ((int *)param_1[4] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if (param_1[2] != 0) {
    FUN_00019d00();
    free((void *)param_1[2]);
  }
  if (param_1[7] != 0) {
    FUN_0001b660();
  }
  if (param_1[8] != 0) {
    FUN_0002c9bc();
  }
  FUN_000264c8(*(undefined4 *)(*param_1 + 0xc),param_1);
  free(param_1);
  return;
}


