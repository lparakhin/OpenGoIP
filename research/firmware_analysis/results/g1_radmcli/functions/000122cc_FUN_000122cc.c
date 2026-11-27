/* 000122cc FUN_000122cc */

void FUN_000122cc(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000122f4 + 0x122e0 + DAT_000122f8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


