/* 00037408 FUN_00037408 */

void FUN_00037408(undefined4 param_1)

{
  undefined4 uVar1;
  
  if ((*DAT_000374a0 == 0) && (*DAT_000374a4 == 0)) {
    if (*DAT_000374a8 == 0) {
      FUN_00009d44(param_1,DAT_000374ac /* "ATS94=0" */,0xffffffff);
      FUN_00009d44(param_1,DAT_000374b0 /* "ATS96=0" */,0xffffffff);
      FUN_00009d44(param_1,DAT_000374b4 /* "AT+VTA=0" */,0xffffffff);
    }
    uVar1 = DAT_000374b8 /* "AT+VTD=0" */;
    if (*DAT_000374a8 != 0) {
      uVar1 = DAT_000374bc /* "AT+VTD=0,1" */;
    }
    FUN_00009d44(param_1,uVar1,0xffffffff);
  }
  FUN_00037364(param_1);
  return;
}


