/* 00056aec FUN_00056aec */

undefined4 * FUN_00056aec(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    FUN_000521e4(0,DAT_00056b68 /* "client_create" */,DAT_00056b6c /* "svr.c" */,DAT_00056b70);
  }
  else {
    memset(__s,0,0x1c);
    *__s = param_1;
    pcVar1 = strdup(param_2);
    __s[2] = pcVar1;
    __s[3] = param_3;
    uVar2 = FUN_000551cc(DAT_00056b74,__s,DAT_00056b78,DAT_00056b7c /* "cli_expiry" */,param_4);
    __s[1] = uVar2;
    FUN_00055218(uVar2,0xffffffff);
  }
  return __s;
}


