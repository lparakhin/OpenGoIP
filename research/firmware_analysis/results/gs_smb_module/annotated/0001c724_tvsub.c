/* 0001c724 tvsub */

void tvsub(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  param_2 = param_2 - param_4;
  param_5[1] = param_2;
  if (param_2 < 0) {
    param_1 = param_1 + -1;
    param_5[1] = param_2 + 1000000;
  }
  *param_5 = param_1 - param_3;
  return;
}


