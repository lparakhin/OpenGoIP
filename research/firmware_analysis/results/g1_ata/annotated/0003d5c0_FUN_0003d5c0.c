/* 0003d5c0 FUN_0003d5c0 */

undefined4 FUN_0003d5c0(void *param_1)

{
  int iVar1;
  char *__s;
  FILE *__stream;
  
  iVar1 = memcmp(param_1,DAT_0003d6ac,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        __stream = (FILE *)*DAT_0003d6b0;
        __s = DAT_0003d6bc /* "invalid data encoding\n" */;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        __stream = (FILE *)*DAT_0003d6b0;
        __s = DAT_0003d6c0 /* "invalid ELF file version\n" */;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          __stream = (FILE *)*DAT_0003d6b0;
          __s = DAT_0003d6c8 /* "wrong version number in ELF file\n" */;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) == 0) {
              fputs(DAT_0003d6d0 /* "section header not found\n" */,(FILE *)*DAT_0003d6b0);
              return 0xffffffff;
            }
            return 0;
          }
          __stream = (FILE *)*DAT_0003d6b0;
          __s = DAT_0003d6cc /* "program header not found\n" */;
        }
      }
      else {
        __stream = (FILE *)*DAT_0003d6b0;
        __s = DAT_0003d6c4 /* "not an executable ELF file\n" */;
      }
    }
    else {
      __stream = (FILE *)*DAT_0003d6b0;
      __s = DAT_0003d6b8 /* "file class not supported\n" */;
    }
  }
  else {
    __stream = (FILE *)*DAT_0003d6b0;
    __s = DAT_0003d6b4 /* "not a valid ELF file\n" */;
  }
  fputs(__s,__stream);
  return 0xffffffff;
}


