/* 00010464 FUN_00010464 */

undefined4 FUN_00010464(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_00010550,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010560;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010564;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_00010554;
          __s = DAT_0001056c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_00010574,(FILE *)*DAT_00010554);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_00010554;
          __s = DAT_00010570;
        }
      }
      else {
        __stream = (FILE *)*DAT_00010554;
        __s = DAT_00010568;
      }
    }
    else {
      __stream = (FILE *)*DAT_00010554;
      __s = DAT_0001055c;
    }
  }
  else {
    __stream = (FILE *)*DAT_00010554;
    __s = DAT_00010558;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


