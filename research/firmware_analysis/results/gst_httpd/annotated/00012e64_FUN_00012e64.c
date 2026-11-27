/* 00012e64 FUN_00012e64 */

size_t FUN_00012e64(int param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  FILE *__stream;
  ssize_t sVar1;
  char *__format;
  int iVar2;
  undefined1 auStack_418 [1028];
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((char *)*param_2 != (char *)0x0) {
    __fd = open((char *)*param_2,0);
    if (-1 < __fd) {
      if (*(char *)(*(int *)(param_1 + 0x14) + DAT_00012f50) == '\0') {
        FUN_0000e02c();
      }
      do {
        __n = read(__fd,auStack_418,0x400);
        if ((int)__n < 0) {
          __stream = (FILE *)*DAT_00012f48;
          __format = DAT_00012f54 /* "read() error: %m\n" */;
LAB_00012f18:
          fprintf(__stream,__format);
          break;
        }
        sVar1 = send(*(int *)(iVar2 + 8),auStack_418,__n,0x100);
        if (sVar1 < 0) {
          __stream = (FILE *)*DAT_00012f48;
          __format = DAT_00012f58 /* "send() error: %m\n" */;
          goto LAB_00012f18;
        }
      } while (__n != 0);
      close(__fd);
      return __n;
    }
    fprintf((FILE *)*DAT_00012f48,DAT_00012f4c /* "cannot open file %s: %m\n" */,*param_2);
  }
  return 0xffffffff;
}


