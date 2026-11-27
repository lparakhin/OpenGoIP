/* 0000cd8c FUN_0000cd8c */

int FUN_0000cd8c(undefined4 param_1,undefined4 param_2)

{
  char *__s1;
  char *__s;
  int iVar1;
  
  __s1 = DAT_0000cdfc;
  __s = DAT_0000cdfc + 1;
  *DAT_0000cdfc = '%';
  iVar1 = snprintf(__s,DAT_0000ce04,DAT_0000ce00 /* "wait %s=%s" */,param_1,param_2,param_2);
  iVar1 = FUN_0000c908(__s1,iVar1 + 1);
  if ((iVar1 < 0) || (iVar1 = FUN_0000cabc(DAT_0000ce04), iVar1 < 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = strncmp(__s1,DAT_0000ce08 /* "!OK" */,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


