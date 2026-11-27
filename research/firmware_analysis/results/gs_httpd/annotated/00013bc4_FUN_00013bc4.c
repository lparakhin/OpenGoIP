/* 00013bc4 FUN_00013bc4 */

char * FUN_00013bc4(char *param_1,size_t param_2,undefined4 param_3,char *param_4,char *param_5,
                   char *param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  FILE *pFVar3;
  char *local_6c [4];
  uint local_5c;
  
  local_6c[0] = param_4;
  while( true ) {
    do {
      __s1 = strsep(local_6c,DAT_00013d0c);
      if (__s1 == (char *)0x0) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013d10 /* map mo file: %s FAILED!\n */,param_1);
        return (char *)0x0;
      }
    } while (*__s1 == '\0');
    iVar1 = strcmp(__s1,DAT_00013cd0);
    if (iVar1 == 0) break;
    iVar1 = strcmp(__s1,DAT_00013cd4 /* POSIX */);
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    pcVar2 = strchr(__s1,0x2f);
    if (((pcVar2 == (char *)0x0) && (pcVar2 = strchr(param_5,0x2f), pcVar2 == (char *)0x0)) &&
       (pcVar2 = strchr(param_6,0x2f), pcVar2 == (char *)0x0)) {
      snprintf(param_1,param_2,DAT_00013cd8 /* %s/%s/%s/%s.mo */,param_3,__s1,param_5,param_6);
      iVar1 = stat(param_1,(stat *)(local_6c + 1));
      if (((-1 < iVar1) && ((local_5c & 0xf000) == 0x8000)) &&
         (iVar1 = FUN_00013da8(param_1,param_7), iVar1 == 0)) {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00013cdc /* map mo file: %s OK\n */,param_1);
        return param_1;
      }
    }
  }
  return (char *)0x0;
}


