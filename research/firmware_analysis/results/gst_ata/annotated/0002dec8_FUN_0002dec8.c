/* 0002dec8 FUN_0002dec8 */

void FUN_0002dec8(int param_1)

{
  int iVar1;
  
  FUN_00027f64(param_1 + 0x114);
  iVar1 = *(int *)(param_1 + 0x500) + 1;
  *(int *)(param_1 + 0x500) = iVar1;
  if (0xf < iVar1) {
    FUN_0002dd10(param_1);
    return;
  }
  FUN_0004dd9c(param_1,DAT_0002df2c /* "FXO USER DIALING STATE" */,DAT_0002df30,2,1,DAT_0002df28 /* "DIAL_TONE" */);
  return;
}


