/* 00010be4 rsmsg_create */

int * rsmsg_create(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  void *__dest;
  int iVar2;
  
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_00010cbc /* rsmsg_create */,DAT_00010cc0 /* cli.c */,0xbc);
    return (int *)0x0;
  }
  memset(__s,0,0x14);
  __s[4] = param_5;
  *__s = param_1;
  __s[2] = param_3;
  __dest = malloc(param_3);
  uVar1 = DAT_00010cc0 /* cli.c */;
  __s[1] = (int)__dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    iVar2 = _create_timer(0x14,__s,DAT_00010cc4,DAT_00010cc8 /* resend_msg */);
    __s[3] = iVar2;
    start_timer(iVar2,0xffffffff);
    if (param_4 == 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x54),__s);
    }
    return __s;
  }
  logsyserr(0,DAT_00010cbc /* rsmsg_create */,uVar1,0xc4);
  free(__s);
  return (int *)0x0;
}


