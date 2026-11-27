/* 0003d060 set_module_ctl */

void set_module_ctl(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_0003d0d8,param_1);
  __debug_log(4,DAT_0003d0e0,DAT_0003d0e4,DAT_0003d0e8,DAT_0003d0dc,acStack_2c,param_2 == 0);
  uVar1 = DAT_0003d0ec;
  if ((param_2 == 0) || (uVar1 = DAT_0003d0f0, param_2 == 1)) {
    setsyscfg(acStack_2c,uVar1);
  }
  return;
}


