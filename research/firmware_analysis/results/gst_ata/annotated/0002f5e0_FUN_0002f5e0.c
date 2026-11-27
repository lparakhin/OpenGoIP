/* 0002f5e0 FUN_0002f5e0 */

undefined4 FUN_0002f5e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((*DAT_0002f644 == 0) && (*DAT_0002f648 == 0)) {
    uVar1 = FUN_0002f1e8();
    return uVar1;
  }
  FUN_0004dd9c(param_1,DAT_0002f650 /* "FXO IDLE STATE" */,DAT_0002f654,DAT_0002f658,1,DAT_0002f64c /* "IncomingGSM" */,param_3);
  return 0;
}


