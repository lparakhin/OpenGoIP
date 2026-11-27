/* 00040f18 FUN_00040f18 */

int FUN_00040f18(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00040fa0,0x200,DAT_00040f9c /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_00040d30(DAT_00040fa0,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_00040df4(DAT_00040fa0,0x200);
  iVar1 = strncmp(DAT_00040fa0,DAT_00040fa4 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


