/* 00056204 FUN_00056204 */

void FUN_00056204(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[0x8d] != 0) {
    FUN_00055200();
  }
  if (param_1[0x8c] != 0) {
    FUN_00055200();
  }
  if ((void *)param_1[0x84] != (void *)0x0) {
    free((void *)param_1[0x84]);
  }
  if ((void *)param_1[0x85] != (void *)0x0) {
    free((void *)param_1[0x85]);
  }
  FUN_0005086c(*param_1,param_1,DAT_00056274);
  close(*param_1);
  free(param_1);
  return;
}


