/* 00031cf0 set_rct */

void set_rct(undefined4 param_1)

{
  undefined4 uVar1;
  char acStack_4c [32];
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00031d3c /* LINE%d_RCT */,param_1);
  uVar1 = getsyscfg(DAT_00031d40 /* @time */);
  sprintf(acStack_4c,DAT_00031d44,uVar1);
  setsyscfg(acStack_2c,acStack_4c);
  return;
}


