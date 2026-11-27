/* 00009d08 FUN_00009d08 */

int * FUN_00009d08(int param_1,void *param_2,size_t param_3,int param_4)

{
  undefined4 uVar1;
  void *__dest;
  int iVar2;
  int *__s;
  
  __s = (int *)0x0;
  if (*DAT_00009dec == 0) {
    __s = (int *)malloc(0x14);
    if (__s == (int *)0x0) {
      FUN_000118fc(0,DAT_00009df4 /* "rsmsg_create" */,DAT_00009df0 /* "cli.c" */,0xb0);
    }
    else {
      memset(__s,0,0x14);
      __s[4] = param_4;
      *__s = param_1;
      __s[2] = param_3;
      __dest = malloc(param_3);
      uVar1 = DAT_00009df0 /* "cli.c" */;
      __s[1] = (int)__dest;
      if (__dest == (void *)0x0) {
        FUN_000118fc(0,DAT_00009df4 /* "rsmsg_create" */,uVar1,0xb8);
        free(__s);
        __s = (int *)0x0;
      }
      else {
        memcpy(__dest,param_2,param_3);
        iVar2 = FUN_00015cb4(0x14,__s,DAT_00009df8,DAT_00009dfc /* "resend_msg" */);
        __s[3] = iVar2;
        FUN_00015d0c(iVar2,0xffffffff);
        FUN_00010ccc(*(undefined4 *)(param_1 + 0x24c),__s);
      }
    }
  }
  return __s;
}


