/* 00024798 FUN_00024798 */

void FUN_00024798(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000247c0 + 0x247ac + DAT_000247c4);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


