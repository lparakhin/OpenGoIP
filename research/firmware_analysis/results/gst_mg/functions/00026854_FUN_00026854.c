/* 00026854 FUN_00026854 */

undefined4 FUN_00026854(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  
  if ((*param_1 < 1) || (__ptr = (undefined4 *)param_1[1], __ptr == (undefined4 *)0x0)) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_2 = *__ptr;
    if ((undefined4 *)param_1[2] == __ptr) {
      param_1[2] = 0;
      param_1[1] = 0;
    }
    else {
      param_1[1] = __ptr[1];
    }
    free(__ptr);
    uVar1 = 0;
    *param_1 = *param_1 + -1;
  }
  return uVar1;
}


