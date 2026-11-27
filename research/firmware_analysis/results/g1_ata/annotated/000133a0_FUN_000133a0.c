/* 000133a0 FUN_000133a0 */

undefined4 * FUN_000133a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__s;
  int iVar1;
  
  __s = (undefined4 *)malloc(0x8c);
  if (__s == (undefined4 *)0x0) {
    FUN_0003e2f0(0,DAT_00013428 /* "callback_create" */,DAT_0001342c /* "callback.c" */,DAT_00013430);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x8c);
  iVar1 = FUN_00011454(__s,param_2);
  if (iVar1 < 0) {
    free(__s);
    return (undefined4 *)0x0;
  }
  *__s = param_1;
  FUN_000253c0(__s,param_3);
  return __s;
}


