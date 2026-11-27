/* 00030fc4 get_syscfg */

void get_syscfg(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_118 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_118,0xff,param_1,&uStack_c);
  iVar1 = getsyscfg(acStack_118);
  if (iVar1 == 0) {
    getsyscfg(acStack_118);
  }
  return;
}


