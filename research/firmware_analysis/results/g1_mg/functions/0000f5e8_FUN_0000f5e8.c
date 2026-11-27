/* 0000f5e8 FUN_0000f5e8 */

undefined4 * FUN_0000f5e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  int iVar1;
  
  __ptr = (undefined4 *)malloc(0x10);
  if (__ptr != (undefined4 *)0x0) {
    *__ptr = 0;
    __ptr[1] = 0;
    __ptr[2] = 0;
    __ptr[3] = 0;
    *(char *)((int)__ptr + 5) = (char)((uint)param_1 >> 8);
    *(char *)(__ptr + 1) = (char)param_1;
    if ((__ptr[1] & 0xffff) == 1) {
      *__ptr = DAT_0000f680;
      iVar1 = FUN_0000f684(param_2);
      if (-1 < iVar1) {
        return __ptr;
      }
    }
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}


