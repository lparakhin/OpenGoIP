/* 0004dee0 FUN_0004dee0 */

void FUN_0004dee0(int *param_1)

{
  while (*param_1 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1 = param_1 + 2;
  }
  return;
}


