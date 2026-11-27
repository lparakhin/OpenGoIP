/* 00013e5c FUN_00013e5c */

size_t FUN_00013e5c(int param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  char *__format;
  int iVar2;
  undefined1 auStack_414 [1024];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,0);
    if (-1 < __fd) {
      if (*(char *)(*(int *)(param_1 + 0x14) + DAT_00013f4c) == '\0') {
        FUN_0000ea10();
      }
      while ((__n = read(__fd,auStack_414,0x400), __format = DAT_00013f44 /* "read() error: %m\n" */, -1 < (int)__n &&
             (sVar1 = send(*(int *)(iVar2 + 8),auStack_414,__n,0x100), __format = DAT_00013f48 /* "send() error: %m\n" */,
             -1 < sVar1))) {
        if ((int)__n < 1) {
LAB_00013f28:
          close(__fd);
          return __n;
        }
      }
      fprintf((FILE *)*DAT_00013f3c,__format);
      goto LAB_00013f28;
    }
    fprintf((FILE *)*DAT_00013f3c,DAT_00013f40 /* "cannot open file %s: %m\n" */,*param_2);
  }
  return 0xffffffff;
}


