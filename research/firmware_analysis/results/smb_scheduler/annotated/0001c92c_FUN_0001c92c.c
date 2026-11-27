/* 0001c92c FUN_0001c92c */

void FUN_0001c92c(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00023da0(200,param_2,DAT_0001c970,DAT_0001c974 /* "network_checking" */);
    *param_1 = iVar1;
  }
  iVar1 = *param_1;
  memset(param_1,0,0x17c);
  *param_1 = iVar1;
  return;
}


