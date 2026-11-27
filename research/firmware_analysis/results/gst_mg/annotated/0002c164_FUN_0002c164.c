/* 0002c164 FUN_0002c164 */

int FUN_0002c164(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0002c1e4,0x200,DAT_0002c1e0 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0002beac(DAT_0002c1e4,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0002c04c(0x200);
  iVar1 = strncmp(DAT_0002c1e4,DAT_0002c1e8 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


