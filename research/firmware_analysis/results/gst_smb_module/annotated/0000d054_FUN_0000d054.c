/* 0000d054 FUN_0000d054 */

undefined4 * FUN_0000d054(undefined4 param_1,undefined4 param_2)

{
  undefined4 *__s;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000106c0(0,DAT_0000d0c0 /* "msg_create" */,DAT_0000d0c4 /* "cli.c" */,DAT_0000d0c8);
  }
  else {
    memset(__s,0,0xc);
    *__s = param_2;
    __s[2] = param_1;
    uVar1 = FUN_0001457c(2000,__s,DAT_0000d0cc,DAT_0000d0d0 /* "msg_destory" */);
    __s[1] = uVar1;
    FUN_000145c8(uVar1,0xffffffff);
  }
  return __s;
}


