/* 0001c3c0 tvsub */

void tvsub(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int local_18;
  
  param_5[1] = param_2 - param_4;
  local_18 = param_1;
  if (param_5[1] < 0) {
    param_5[1] = param_5[1] + 1000000;
    local_18 = param_1 + -1;
  }
  *param_5 = local_18 - param_3;
  return;
}


