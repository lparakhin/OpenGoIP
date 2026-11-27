/* 0003b188 FUN_0003b188 */

void FUN_0003b188(int *param_1)

{
  if (*param_1 != 0) {
    do {
      param_1[1] = 0;
      *param_1 = 0;
      param_1 = param_1 + 2;
    } while (*param_1 != 0);
    return;
  }
  return;
}


