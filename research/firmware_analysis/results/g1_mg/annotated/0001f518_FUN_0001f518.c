/* 0001f518 FUN_0001f518 */

int FUN_0001f518(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0001f5a0,0x200,DAT_0001f59c /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0001f314(DAT_0001f5a0,iVar1);
  if (-1 < iVar1) {
    FUN_0001f3f0(DAT_0001f5a0,0x200);
    iVar1 = strncmp(DAT_0001f5a0,DAT_0001f5a4 /* "!OK" */,3);
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


