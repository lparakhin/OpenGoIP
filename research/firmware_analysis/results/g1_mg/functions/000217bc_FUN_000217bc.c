/* 000217bc FUN_000217bc */

void FUN_000217bc(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000217e4 + 0x217d0 + DAT_000217e8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


