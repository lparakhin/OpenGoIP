/* 000210c4 FUN_000210c4 */

undefined4 FUN_000210c4(void *param_1)

{
  int iVar1;
  void *__ptr;
  size_t __n;
  FILE *__s;
  
  iVar1 = memcmp(param_1,DAT_000211d8,4);
  if (iVar1 != 0) {
    __s = (FILE *)*DAT_000211dc;
    __n = 0x15;
    __ptr = DAT_000211fc /* "not a valid ELF file\n" */;
    goto LAB_000211a0;
  }
  if (*(char *)((int)param_1 + 4) == '\x01') {
    if (*(char *)((int)param_1 + 5) == '\0') {
      __s = (FILE *)*DAT_000211dc;
      __n = 0x16;
      __ptr = DAT_000211e0 /* "invalid data encoding\n" */;
      goto LAB_000211a0;
    }
    if (*(char *)((int)param_1 + 6) == '\0') {
      __s = (FILE *)*DAT_000211dc;
      __ptr = DAT_000211e4 /* "invalid ELF file version\n" */;
    }
    else {
      if ((*(uint *)((int)param_1 + 0x10) & 0xffff) != 2) {
        __s = (FILE *)*DAT_000211dc;
        __n = 0x1b;
        __ptr = DAT_000211e8 /* "not an executable ELF file\n" */;
        goto LAB_000211a0;
      }
      if (*(int *)((int)param_1 + 0x14) == 0) {
        __s = (FILE *)*DAT_000211dc;
        __n = 0x21;
        __ptr = DAT_000211ec /* "wrong version number in ELF file\n" */;
        goto LAB_000211a0;
      }
      if (*(int *)((int)param_1 + 0x1c) != 0) {
        if (*(int *)((int)param_1 + 0x20) == 0) {
          fwrite(DAT_000211f4 /* "section header not found\n" */,1,0x19,(FILE *)*DAT_000211dc);
          return 0xffffffff;
        }
        return 0;
      }
      __s = (FILE *)*DAT_000211dc;
      __ptr = DAT_000211f0 /* "program header not found\n" */;
    }
  }
  else {
    __s = (FILE *)*DAT_000211dc;
    __ptr = DAT_000211f8 /* "file class not supported\n" */;
  }
  __n = 0x19;
LAB_000211a0:
  fwrite(__ptr,1,__n,__s);
  return 0xffffffff;
}


