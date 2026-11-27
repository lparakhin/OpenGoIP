/* 00010574 FUN_00010574 */

undefined4 FUN_00010574(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_00010660,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010670;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010674;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_00010664;
          __s = DAT_0001067c;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_00010684,(FILE *)*DAT_00010664);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_00010664;
          __s = DAT_00010680;
        }
      }
      else {
        __stream = (FILE *)*DAT_00010664;
        __s = DAT_00010678;
      }
    }
    else {
      __stream = (FILE *)*DAT_00010664;
      __s = DAT_0001066c;
    }
  }
  else {
    __stream = (FILE *)*DAT_00010664;
    __s = DAT_00010668;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


