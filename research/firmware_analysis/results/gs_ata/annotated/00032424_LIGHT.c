/* 00032424 LIGHT */

void LIGHT(undefined4 param_1,uint param_2,int param_3)

{
  if ((param_2 & 0xe000) != 0) {
    if (param_3 == 0) {
      param_3 = 1;
    }
    else {
      param_3 = 0;
    }
  }
  write_gpio(param_1,param_2,param_3);
  return;
}


