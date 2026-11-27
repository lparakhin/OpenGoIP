/* 00010604 FUN_00010604 */

bool FUN_00010604(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_34 [40];
  
  FUN_0000fd3c(param_1,acStack_34,param_2);
  iVar1 = strcmp(acStack_34,(char *)(param_1 + 0x2440));
  return iVar1 != 0;
}


