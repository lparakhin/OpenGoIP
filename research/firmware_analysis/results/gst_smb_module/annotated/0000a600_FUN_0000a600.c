/* 0000a600 FUN_0000a600 */

int * FUN_0000a600(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  int *__s;
  void *__dest;
  int iVar1;
  
  iVar1 = param_4;
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000a6d4 /* "rsmsg_create" */,DAT_0000a6d8 /* "cli.c" */,0xbc);
  }
  else {
    memset(__s,0,0x14);
    *__s = param_1;
    __s[2] = param_3;
    __s[4] = param_5;
    __dest = malloc(param_3);
    __s[1] = (int)__dest;
    if (__dest == (void *)0x0) {
      FUN_000106c0(0,DAT_0000a6d4 /* "rsmsg_create" */,DAT_0000a6d8 /* "cli.c" */,0xc4);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      memcpy(__dest,param_2,param_3);
      iVar1 = FUN_0001457c(0x14,__s,DAT_0000a6dc,DAT_0000a6e0 /* "resend_msg" */,iVar1);
      __s[3] = iVar1;
      FUN_000145c8(iVar1,0xffffffff);
      if (param_4 == 0) {
        FUN_0000fc58(*(undefined4 *)(param_1 + 0x54),__s);
      }
    }
  }
  return __s;
}


