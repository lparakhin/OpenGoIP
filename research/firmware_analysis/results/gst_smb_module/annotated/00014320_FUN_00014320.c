/* 00014320 FUN_00014320 */

undefined4 FUN_00014320(int param_1)

{
  int *piVar1;
  int *__ptr;
  
  piVar1 = (int *)0x0;
  __ptr = *(int **)(DAT_0001437c + 8);
  while( true ) {
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar1 = __ptr;
    __ptr = (int *)__ptr[4];
  }
  if (piVar1 == (int *)0x0) {
    *(int *)(DAT_0001437c + 8) = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


