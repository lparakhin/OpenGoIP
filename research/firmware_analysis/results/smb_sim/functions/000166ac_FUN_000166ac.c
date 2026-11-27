/* 000166ac FUN_000166ac */

void FUN_000166ac(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000166d4 + 0x166c0 + DAT_000166d8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


