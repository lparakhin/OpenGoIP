/* 00011454 FUN_00011454 */

int FUN_00011454(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00011364(0xffffffff);
  if (iVar1 < 0) {
    FUN_0003e3a0(0,DAT_000114ac /* "ipp_callback_init" */,DAT_000114b0 /* "callback.c" */,DAT_000114b4);
    return -1;
  }
  FUN_0003bbf0(iVar1,1,param_1,DAT_000114b8);
  *(int *)(param_1 + 0x88) = iVar1;
  return iVar1;
}


