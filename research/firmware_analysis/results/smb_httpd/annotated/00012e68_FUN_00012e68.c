/* 00012e68 FUN_00012e68 */

undefined4 FUN_00012e68(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_2 != 0) {
    if (param_2[1] != 0) {
      fprintf((FILE *)*DAT_00012eb4,DAT_00012eb0 /* "setcfg %s=%s\n" */);
      FUN_0000d484(*param_2,param_2[1]);
      uVar1 = 0;
    }
  }
  return uVar1;
}


