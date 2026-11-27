/* 000447f0 FUN_000447f0 */

undefined4 FUN_000447f0(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    printf(DAT_00044840 /* "num %s \n" */);
    sprintf(acStack_30,DAT_00044844 /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_30,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


