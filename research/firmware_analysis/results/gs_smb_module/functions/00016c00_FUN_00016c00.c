/* 00016c00 FUN_00016c00 */

undefined4 FUN_00016c00(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  char *__format;
  
  iVar1 = memcmp(param_1,DAT_00016cec,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016cf8;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016cfc;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00016d04;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) != 0) {
              return 0;
            }
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_00016d0c);
            return 0xffffffff;
          }
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00016d08;
        }
      }
      else {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016d00;
      }
    }
    else {
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_00016cf4;
    }
  }
  else {
    pFVar2 = (FILE *)_reent_stderr();
    __format = DAT_00016cf0;
  }
  fprintf(pFVar2,__format);
  return 0xffffffff;
}


