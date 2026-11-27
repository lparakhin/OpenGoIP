/* 00010aa8 FUN_00010aa8 */

void FUN_00010aa8(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_00010ad0 + 0x10abc + DAT_00010ad4);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


