/* 000159b0 FUN_000159b0 */

undefined4 FUN_000159b0(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00015a0c;
  piVar1 = (int *)0x0;
  while( true ) {
    __ptr = piVar2;
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar2 = (int *)__ptr[4];
    piVar1 = __ptr;
  }
  if (piVar1 == (int *)0x0) {
    *DAT_00015a0c = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


