/* 0001554c FUN_0001554c */

int FUN_0001554c(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_000155d4,0x200,DAT_000155d0 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_00015328(DAT_000155d4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000153ec(DAT_000155d4,0x200);
  iVar1 = strncmp(DAT_000155d4,DAT_000155d8 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


