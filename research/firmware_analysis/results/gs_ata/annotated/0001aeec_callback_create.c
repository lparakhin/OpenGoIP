/* 0001aeec callback_create */

undefined4 * callback_create(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  int iVar1;
  
  __s = (undefined4 *)malloc(0x8c);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_0001af84 /* callback_create */,DAT_0001af88 /* callback.c */,DAT_0001af8c,DAT_0001af90 /* SYS ERROR: %m */);
  }
  else {
    memset(__s,0,0x8c);
    iVar1 = ipp_callback_init(__s,param_2);
    if (iVar1 < 0) {
      free(__s);
      __s = (undefined4 *)0x0;
    }
    else {
      *__s = param_1;
      set_default_path(__s,param_3);
    }
  }
  return __s;
}


