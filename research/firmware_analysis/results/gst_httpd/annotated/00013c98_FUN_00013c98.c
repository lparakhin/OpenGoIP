/* 00013c98 FUN_00013c98 */

undefined4 FUN_00013c98(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_38 [36];
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00015070(*param_2);
    if (param_2[1] == 0) {
      fprintf((FILE *)*DAT_00013d30,DAT_00013d34 /* "%s getRecordNo: %d" */,*param_2,uVar1);
      uVar1 = 0;
    }
    else {
      memset(acStack_38,0,0x20);
      sprintf(acStack_38,DAT_00013d2c,uVar1);
      FUN_00009e5c(param_1,param_2[1],acStack_38);
      uVar1 = 0;
    }
  }
  return uVar1;
}


