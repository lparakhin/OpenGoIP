/* 000285c8 FUN_000285c8 */

void FUN_000285c8(int param_1)

{
  int iVar1;
  
  FUN_0000af2c(param_1,DAT_00028648 /* "AT+VTS" */);
  FUN_0000af2c(param_1,DAT_0002864c /* "ATD" */);
  if (*(int *)(param_1 + 0x968) == 0) {
    FUN_00009fac(param_1,DAT_00028650 /* "ATH" */,0xffffffff,DAT_00028650 /* "ATH" */,DAT_00028654);
  }
  FUN_000286f4(param_1);
  iVar1 = *(int *)(param_1 + 0x178);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x98) == '\x01')) {
    FUN_00041600(*(undefined4 *)(iVar1 + 4),0xffffffff);
    return;
  }
  return;
}


