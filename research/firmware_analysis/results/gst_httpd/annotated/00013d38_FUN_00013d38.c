/* 00013d38 FUN_00013d38 */

undefined4 FUN_00013d38(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  if (((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00014f40();
    if (param_2[3] == 0) {
      fprintf((FILE *)*DAT_00013dec,DAT_00013df0 /* "%s search resutl: idxno = %d" */,*param_2,uVar1);
      uVar1 = 0;
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00013de8,uVar1);
      FUN_00009e5c(param_1,param_2[3],acStack_38);
      uVar1 = 0;
    }
  }
  return uVar1;
}


