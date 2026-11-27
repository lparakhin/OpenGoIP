/* 0000b38c FUN_0000b38c */

undefined4 FUN_0000b38c(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_2 + 8);
  if (*piVar1 != 0) {
    FUN_0002c9bc();
  }
  if (piVar1[4] != 0) {
    FUN_0002c9bc();
  }
  if (-1 < piVar1[7]) {
    close(piVar1[7]);
  }
  free(*(void **)(param_2 + 8));
  return 0;
}


