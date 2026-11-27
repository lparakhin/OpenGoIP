/* 0001659c FUN_0001659c */

void FUN_0001659c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(DAT_000165c4 + 0x165b0 + DAT_000165c8);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  __cxa_atexit(param_1,0,piVar1);
  return;
}


