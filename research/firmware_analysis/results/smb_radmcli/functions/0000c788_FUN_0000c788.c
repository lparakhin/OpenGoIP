/* 0000c788 FUN_0000c788 */

undefined4 FUN_0000c788(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0000c874,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c884;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c888;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0000c878;
          __s = DAT_0000c890;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0000c898,(FILE *)*DAT_0000c878);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0000c878;
          __s = DAT_0000c894;
        }
      }
      else {
        __stream = (FILE *)*DAT_0000c878;
        __s = DAT_0000c88c;
      }
    }
    else {
      __stream = (FILE *)*DAT_0000c878;
      __s = DAT_0000c880;
    }
  }
  else {
    __stream = (FILE *)*DAT_0000c878;
    __s = DAT_0000c87c;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


