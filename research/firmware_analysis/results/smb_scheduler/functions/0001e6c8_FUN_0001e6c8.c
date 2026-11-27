/* 0001e6c8 FUN_0001e6c8 */

undefined4 FUN_0001e6c8(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0001e7b4,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7c4;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7c8;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0001e7b8;
          __s = DAT_0001e7d0;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0001e7d8,(FILE *)*DAT_0001e7b8);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0001e7b8;
          __s = DAT_0001e7d4;
        }
      }
      else {
        __stream = (FILE *)*DAT_0001e7b8;
        __s = DAT_0001e7cc;
      }
    }
    else {
      __stream = (FILE *)*DAT_0001e7b8;
      __s = DAT_0001e7c0;
    }
  }
  else {
    __stream = (FILE *)*DAT_0001e7b8;
    __s = DAT_0001e7bc;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


