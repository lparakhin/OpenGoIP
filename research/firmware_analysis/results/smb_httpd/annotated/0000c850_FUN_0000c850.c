/* 0000c850 FUN_0000c850 */

void FUN_0000c850(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char acStack_118 [256];
  
  if ((param_3 & 1) == 0) {
    uVar1 = DAT_0000c948;
    if ((param_3 & 2) != 0) {
      sprintf(acStack_118,DAT_0000c93c /* "%s%s" */,DAT_0000c940,param_2);
      FUN_0000e728(param_1,param_2,0,acStack_118);
      fprintf((FILE *)*DAT_0000c930,DAT_0000c944 /* "add directory: %s\n" */,param_2);
      uVar1 = DAT_0000c948;
    }
  }
  else {
    uVar1 = DAT_0000c938;
    if ((param_3 & 2) != 0) {
      FUN_0000e87c();
      fprintf((FILE *)*DAT_0000c930,DAT_0000c934 /* "add C directory: %s\n" */,param_2);
      uVar1 = DAT_0000c938;
    }
  }
  if ((param_3 & 4) != 0) {
    FUN_0000e87c(param_1,param_2,0,uVar1);
    fprintf((FILE *)*DAT_0000c930,DAT_0000c934 /* "add C directory: %s\n" */,param_2);
  }
  return;
}


