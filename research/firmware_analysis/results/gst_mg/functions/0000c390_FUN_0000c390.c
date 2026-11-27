/* 0000c390 FUN_0000c390 */

undefined4 * FUN_0000c390(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *__ptr;
  
  __ptr = (undefined4 *)malloc(0x18);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *__ptr = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[1] = PTR_LAB_0000c444;
  if (param_3 == 2) {
    *__ptr = PTR_s_ulaw2ulaw_0000c458;
    __ptr[2] = PTR_FUN_0000c45c;
    return __ptr;
  }
  if (param_3 == 3) {
    *__ptr = PTR_s_ulaw2linear_0000c448;
    __ptr[2] = PTR_FUN_0000c44c;
    return __ptr;
  }
  if (param_3 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = PTR_s_ulaw2alaw_0000c450;
  __ptr[2] = PTR_FUN_0000c454;
  return __ptr;
}


