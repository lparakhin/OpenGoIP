/* 00010d34 FUN_00010d34 */

undefined4 FUN_00010d34(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_00010d90;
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
    *DAT_00010d90 = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


