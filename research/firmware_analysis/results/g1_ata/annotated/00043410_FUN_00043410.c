/* 00043410 FUN_00043410 */

undefined4 * FUN_00043410(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    FUN_0003e2f0(0,DAT_00043494 /* "client_create" */,DAT_00043498 /* "svr.c" */,DAT_0004349c);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x1c);
  *__s = param_1;
  pcVar1 = strdup(param_2);
  __s[2] = pcVar1;
  __s[3] = param_3;
  uVar2 = FUN_000415a8(DAT_000434a8,__s,DAT_000434a0,DAT_000434a4 /* "cli_expiry" */);
  __s[1] = uVar2;
  FUN_00041600(uVar2,0xffffffff);
  return __s;
}


