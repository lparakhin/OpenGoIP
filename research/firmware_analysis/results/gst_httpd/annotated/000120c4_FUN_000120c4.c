/* 000120c4 FUN_000120c4 */

undefined4 FUN_000120c4(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    return 0xffffffff;
  }
  fprintf((FILE *)*DAT_00012110,DAT_00012114 /* "setcfg %s=%s\n" */);
  FUN_0000cc44(*param_2,param_2[1]);
  return 0;
}


