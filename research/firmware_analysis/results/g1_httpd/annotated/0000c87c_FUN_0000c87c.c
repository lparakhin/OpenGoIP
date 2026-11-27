/* 0000c87c FUN_0000c87c */

void FUN_0000c87c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  char acStack_118 [256];
  
  if ((param_3 & 1) == 0) {
    uVar1 = DAT_0000c974;
    if ((param_3 & 2) != 0) {
      sprintf(acStack_118,DAT_0000c968 /* "%s%s" */,DAT_0000c96c,param_2);
      FUN_0000e754(param_1,param_2,0,acStack_118);
      fprintf((FILE *)*DAT_0000c95c,DAT_0000c970 /* "add directory: %s\n" */,param_2);
      uVar1 = DAT_0000c974;
    }
  }
  else {
    uVar1 = DAT_0000c964;
    if ((param_3 & 2) != 0) {
      FUN_0000e8a8();
      fprintf((FILE *)*DAT_0000c95c,DAT_0000c960 /* "add C directory: %s\n" */,param_2);
      uVar1 = DAT_0000c964;
    }
  }
  if ((param_3 & 4) != 0) {
    FUN_0000e8a8(param_1,param_2,0,uVar1);
    fprintf((FILE *)*DAT_0000c95c,DAT_0000c960 /* "add C directory: %s\n" */,param_2);
  }
  return;
}


