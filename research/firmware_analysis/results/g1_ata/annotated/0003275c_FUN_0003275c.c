/* 0003275c FUN_0003275c */

undefined4 FUN_0003275c(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  uVar1 = 0xffffffff;
  if (param_2 != 0) {
    printf(DAT_000327b8 /* "num %s \n" */);
    sprintf(acStack_30,DAT_000327bc /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_30,param_2);
    FUN_00041110();
    uVar1 = 0;
  }
  return uVar1;
}


