/* 00057c0c FUN_00057c0c */

undefined4 * FUN_00057c0c(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    FUN_000521e4(0,DAT_00057c88 /* "partner_client_create" */,DAT_00057c8c /* "partner.c" */,0xd6);
  }
  else {
    memset(__s,0,0x1c);
    *__s = param_1;
    pcVar1 = strdup(param_2);
    __s[2] = pcVar1;
    __s[3] = param_3;
    uVar2 = FUN_000551cc(DAT_00057c90,__s,DAT_00057c94,DAT_00057c98 /* "partner_cli_expiry" */,param_4);
    __s[1] = uVar2;
    FUN_00055218(uVar2,0xffffffff);
  }
  return __s;
}


