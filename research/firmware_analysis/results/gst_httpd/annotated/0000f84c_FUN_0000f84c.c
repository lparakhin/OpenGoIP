/* 0000f84c FUN_0000f84c */

int FUN_0000f84c(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_38 [44];
  
  FUN_0000f220(param_1,acStack_38,param_2);
  iVar1 = strcmp(acStack_38,(char *)(param_1 + 0x2440));
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


