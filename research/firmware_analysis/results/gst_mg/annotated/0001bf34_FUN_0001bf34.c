/* 0001bf34 FUN_0001bf34 */

undefined4 * FUN_0001bf34(int param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  int iVar1;
  
  __ptr = (undefined4 *)malloc(0x10);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  *(short *)(__ptr + 1) = (short)param_1;
  if (param_1 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = DAT_0001bfb8;
  iVar1 = FUN_0001bd04(param_2);
  if (iVar1 < 0) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  return __ptr;
}


