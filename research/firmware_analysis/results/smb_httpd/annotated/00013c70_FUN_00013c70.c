/* 00013c70 FUN_00013c70 */

size_t FUN_00013c70(int param_1,undefined4 *param_2)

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
      if (*(char *)(*(int *)(param_1 + 0x14) + DAT_00013d60) == '\0') {
        FUN_0000e9e4();
      }
      while ((__n = read(__fd,auStack_414,0x400), __format = DAT_00013d58 /* "read() error: %m\n" */, -1 < (int)__n &&
             (sVar1 = send(*(int *)(iVar2 + 8),auStack_414,__n,0x100), __format = DAT_00013d5c /* "send() error: %m\n" */,
             -1 < sVar1))) {
        if ((int)__n < 1) {
LAB_00013d3c:
          close(__fd);
          return __n;
        }
      }
      fprintf((FILE *)*DAT_00013d50,__format);
      goto LAB_00013d3c;
    }
    fprintf((FILE *)*DAT_00013d50,DAT_00013d54 /* "cannot open file %s: %m\n" */,*param_2);
  }
  return 0xffffffff;
}


