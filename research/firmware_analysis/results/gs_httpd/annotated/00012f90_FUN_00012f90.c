/* 00012f90 FUN_00012f90 */

void FUN_00012f90(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FILE *pFVar1;
  char acStack_124 [256];
  
  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) != 0) {
      sprintf(acStack_124,DAT_00013088 /* %s%s */,DAT_0001308c,param_2);
      httpdAddWildcardContent(param_1,param_2,0,acStack_124);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_00013090 /* add directory: %s\n */,param_2);
    }
    if ((param_3 & 4) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013094);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_00013098 /* add C directory: %s\n */,param_2);
    }
  }
  else {
    if ((param_3 & 2) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013008);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001300c /* add C directory: %s\n */,param_2);
    }
    if ((param_3 & 4) != 0) {
      httpdAddCWildcardContent(param_1,param_2,0,DAT_00013010);
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001300c /* add C directory: %s\n */,param_2);
    }
  }
  return;
}


