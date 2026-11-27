/* 0000d49c FUN_0000d49c */

int * FUN_0000d49c(char *param_1,int param_2)

{
  int *__s;
  char *pcVar1;
  undefined4 *__s_00;
  int __fd;
  int iVar2;
  time_t tVar3;
  undefined1 local_2c [16];
  undefined4 local_1c [2];
  
  __s = (int *)malloc(DAT_0000d5dc);
  if (__s != (int *)0x0) {
    memset(__s,0,DAT_0000d5dc);
    *__s = param_2;
    if (param_1 == (char *)0x0) {
      __s[0x10a] = 0;
    }
    else {
      pcVar1 = strdup(param_1);
      __s[0x10a] = (int)pcVar1;
    }
    __s_00 = (undefined4 *)malloc(0x10);
    *(undefined4 **)((int)__s + DAT_0000d5e0) = __s_00;
    memset(__s_00,0,0x10);
    pcVar1 = strdup(DAT_0000d5e4);
    *__s_00 = pcVar1;
    __fd = socket(2,1,0);
    if (-1 < __fd) {
      local_1c[0] = 1;
      setsockopt(__fd,1,2,local_1c,4);
      __s[1] = __fd;
      memset(local_2c,0,0x10);
      local_2c._4_4_ = __s[0x10a];
      local_2c._0_2_ = 2;
      if ((char *)local_2c._4_4_ != (char *)0x0) {
        local_2c._4_4_ = inet_addr((char *)local_2c._4_4_);
      }
      local_2c._2_2_ = (ushort)*(byte *)((int)__s + 1) | (ushort)(*__s << 8);
      iVar2 = bind(__fd,(sockaddr *)local_2c,0x10);
      if (-1 < iVar2) {
        listen(__fd,0x80);
        tVar3 = time((time_t *)0x0);
        __s[4] = tVar3;
        return __s;
      }
      close(__fd);
    }
    free(__s);
    __s = (int *)0x0;
  }
  return __s;
}


