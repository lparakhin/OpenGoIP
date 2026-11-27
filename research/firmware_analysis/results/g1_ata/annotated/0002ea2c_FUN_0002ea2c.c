/* 0002ea2c FUN_0002ea2c */

void FUN_0002ea2c(undefined4 *param_1)

{
  undefined4 *__ptr;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  __ptr = (undefined4 *)*DAT_0002ea78;
  if (param_1 == __ptr) {
    *DAT_0002ea78 = __ptr[5];
    __ptr = param_1;
  }
  else {
    if (__ptr == (undefined4 *)0x0) {
      return;
    }
    while (__ptr = (undefined4 *)__ptr[5], __ptr != param_1) {
      if (__ptr == (undefined4 *)0x0) {
        return;
      }
    }
  }
  FUN_0003e1e4(0,DAT_0002ea24 /* "M25_wait_cdr_free" */,DAT_0002ea28 /* "pdu.c" */,0x17,DAT_0002ea20 /* "del line:%d, dec_num:%s, sms_no:%d" */,*__ptr,__ptr[2],__ptr[3]);
  free((void *)__ptr[2]);
  FUN_000415e8(__ptr[4]);
  free(__ptr);
  return;
}


