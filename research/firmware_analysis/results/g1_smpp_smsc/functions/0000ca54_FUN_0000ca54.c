/* 0000ca54 FUN_0000ca54 */

undefined4 FUN_0000ca54(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0000cb40,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb50;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb54;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0000cb44;
          __s = DAT_0000cb5c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0000cb64,(FILE *)*DAT_0000cb44);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0000cb44;
          __s = DAT_0000cb60;
        }
      }
      else {
        __stream = (FILE *)*DAT_0000cb44;
        __s = DAT_0000cb58;
      }
    }
    else {
      __stream = (FILE *)*DAT_0000cb44;
      __s = DAT_0000cb4c;
    }
  }
  else {
    __stream = (FILE *)*DAT_0000cb44;
    __s = DAT_0000cb48;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


