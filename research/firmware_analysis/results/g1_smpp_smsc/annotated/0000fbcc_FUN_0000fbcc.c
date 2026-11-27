/* 0000fbcc FUN_0000fbcc */

int FUN_0000fbcc(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000fc54,0x200,DAT_0000fc50 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0000f9a8(DAT_0000fc54,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000fa6c(DAT_0000fc54,0x200);
  iVar1 = strncmp(DAT_0000fc54,DAT_0000fc58 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


