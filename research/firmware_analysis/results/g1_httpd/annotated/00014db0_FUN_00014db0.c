/* 00014db0 FUN_00014db0 */

undefined4 FUN_00014db0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_34 [32];
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    uVar1 = FUN_00015fc0(*param_2);
    if (param_2[1] == 0) {
      fprintf((FILE *)*DAT_00014e4c,DAT_00014e50 /* "%s getRecordNo: %d" */,*param_2,uVar1);
    }
    else {
      memset(acStack_34,0,0x20);
      sprintf(acStack_34,DAT_00014e48,uVar1);
      FUN_000098f8(param_1,param_2[1],acStack_34);
    }
    uVar1 = 0;
  }
  return uVar1;
}


