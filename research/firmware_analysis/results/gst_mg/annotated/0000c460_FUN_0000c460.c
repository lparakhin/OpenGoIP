/* 0000c460 FUN_0000c460 */

undefined4 * FUN_0000c460(undefined4 param_1,undefined4 param_2,int param_3)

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
  __ptr[1] = DAT_0000c514;
  if (param_3 == 2) {
    *__ptr = DAT_0000c528 /* "alaw2ulaw" */;
    __ptr[2] = DAT_0000c52c;
    return __ptr;
  }
  if (param_3 == 3) {
    *__ptr = DAT_0000c518 /* "alaw2linear" */;
    __ptr[2] = DAT_0000c51c;
    return __ptr;
  }
  if (param_3 != 1) {
    free(__ptr);
    return (undefined4 *)0x0;
  }
  *__ptr = DAT_0000c520 /* "alaw2alaw" */;
  __ptr[2] = DAT_0000c524;
  return __ptr;
}


