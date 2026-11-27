/* 0000a870 FUN_0000a870 */

int * FUN_0000a870(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  void *__dest;
  int iVar2;
  
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000a948 /* "rsmsg_create" */,DAT_0000a94c /* "cli.c" */,0xbc);
    return (int *)0x0;
  }
  memset(__s,0,0x14);
  __s[4] = param_5;
  *__s = param_1;
  __s[2] = param_3;
  __dest = malloc(param_3);
  uVar1 = DAT_0000a94c /* "cli.c" */;
  __s[1] = (int)__dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    iVar2 = FUN_00015ba4(0x14,__s,DAT_0000a950,DAT_0000a954 /* "resend_msg" */);
    __s[3] = iVar2;
    FUN_00015bfc(iVar2,0xffffffff);
    if (param_4 == 0) {
      FUN_00010bbc(*(undefined4 *)(param_1 + 0x54),__s);
    }
    return __s;
  }
  FUN_000117ec(0,DAT_0000a948 /* "rsmsg_create" */,uVar1,0xc4);
  free(__s);
  return (int *)0x0;
}


