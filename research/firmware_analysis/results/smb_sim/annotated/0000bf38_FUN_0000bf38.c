/* 0000bf38 FUN_0000bf38 */

undefined4 * FUN_0000bf38(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    FUN_000118fc(0,DAT_0000bfac /* "msg_create" */,DAT_0000bfb0 /* "cli.c" */,DAT_0000bfb4);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xc);
  uVar1 = DAT_0000bfbc /* "msg_destory" */;
  uVar2 = DAT_0000bfb8;
  *__s = param_2;
  __s[2] = param_1;
  uVar2 = FUN_00015cb4(2000,__s,uVar2,uVar1);
  __s[1] = uVar2;
  FUN_00015d0c(uVar2,0xffffffff);
  return __s;
}


