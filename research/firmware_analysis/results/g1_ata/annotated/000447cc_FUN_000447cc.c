/* 000447cc FUN_000447cc */

void FUN_000447cc(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000447f4 + 0x447e0 + DAT_000447f8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


