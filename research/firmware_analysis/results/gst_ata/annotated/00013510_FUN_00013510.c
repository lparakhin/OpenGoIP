/* 00013510 FUN_00013510 */

int FUN_00013510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00013434(0xffffffff);
  if (iVar1 < 0) {
    FUN_0005229c(0,DAT_00013560 /* "ipp_callback_init" */,DAT_00013564 /* "callback.c" */,DAT_00013568);
    iVar1 = -1;
  }
  else {
    FUN_000508ac(iVar1,1,param_1,DAT_0001356c,param_4);
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return iVar1;
}


