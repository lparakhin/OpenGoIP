/* 000167a8 FUN_000167a8 */

undefined4 *
FUN_000167a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  int iVar1;
  
  __s = (undefined4 *)malloc(0x8c);
  if (__s == (undefined4 *)0x0) {
    FUN_000521e4(0,DAT_00016824 /* "callback_create" */,DAT_00016828 /* "callback.c" */,0xa00,param_4);
  }
  else {
    memset(__s,0,0x8c);
    iVar1 = FUN_00013510(__s,param_2);
    if (iVar1 < 0) {
      free(__s);
      __s = (undefined4 *)0x0;
    }
    else {
      *__s = param_1;
      FUN_00031350(__s,param_3);
    }
  }
  return __s;
}


