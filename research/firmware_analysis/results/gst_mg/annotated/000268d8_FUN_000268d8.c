/* 000268d8 FUN_000268d8 */

undefined4 FUN_000268d8(int *param_1)

{
  undefined4 *__ptr;
  undefined4 uVar1;
  
  if ((0 < *param_1) && (__ptr = (undefined4 *)param_1[1], __ptr != (undefined4 *)0x0)) {
    uVar1 = *__ptr;
    if ((undefined4 *)param_1[2] == __ptr) {
      param_1[2] = 0;
      param_1[1] = 0;
    }
    else {
      param_1[1] = __ptr[1];
    }
    free(__ptr);
    *param_1 = *param_1 + -1;
    return uVar1;
  }
  return 0;
}


