/* 0001565c FUN_0001565c */

int FUN_0001565c(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000156e4,0x200,DAT_000156e0 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_00015438(DAT_000156e4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000154fc(DAT_000156e4,0x200);
  iVar1 = strncmp(DAT_000156e4,DAT_000156e8 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


