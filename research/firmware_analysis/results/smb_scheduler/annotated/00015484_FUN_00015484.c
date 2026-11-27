/* 00015484 FUN_00015484 */

undefined4 *
FUN_00015484(undefined4 param_1,int param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  undefined4 *__s;
  void *__dest;
  undefined4 uVar1;
  
  __s = (undefined4 *)malloc(0x30);
  if (__s == (undefined4 *)0x0) {
    FUN_0001fa50(0,DAT_00015584 /* "rsmsg_create" */,DAT_00015588 /* "svr.c" */,0xff);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0x30);
  __s[0xb] = param_5;
  __s[1] = param_2;
  *__s = param_1;
  memset(__s + 5,0,0x10);
  memcpy(__s + 5,(void *)(param_2 + 0x3c),*(size_t *)(param_2 + 0x4c));
  uVar1 = *(undefined4 *)(param_2 + 0x38);
  __s[9] = *(undefined4 *)(param_2 + 0x4c);
  __s[4] = uVar1;
  __s[3] = param_4;
  __dest = malloc(param_4);
  uVar1 = DAT_0001558c;
  __s[2] = __dest;
  if (__dest == (void *)0x0) {
    FUN_0001fa50(0,DAT_00015584 /* "rsmsg_create" */,DAT_00015588 /* "svr.c" */,uVar1);
    free(__s);
    return (undefined4 *)0x0;
  }
  memcpy(__dest,param_3,param_4);
  uVar1 = FUN_00023da0(0x14,__s,DAT_00015590,DAT_00015594 /* "resend_msg" */);
  __s[10] = uVar1;
  FUN_00023df8(uVar1,0xffffffff);
  return __s;
}


