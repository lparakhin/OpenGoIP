/* 0004df00 FUN_0004df00 */

void FUN_0004df00(int *param_1,int *param_2)

{
  FUN_0004dee0();
  while( true ) {
    if (*param_2 == 0) break;
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
  }
  return;
}


