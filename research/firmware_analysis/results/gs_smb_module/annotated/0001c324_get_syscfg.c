/* 0001c324 get_syscfg */

void get_syscfg(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_124 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_124,0xff,param_1,&uStack_c);
  getsyscfg(acStack_124);
  return;
}


