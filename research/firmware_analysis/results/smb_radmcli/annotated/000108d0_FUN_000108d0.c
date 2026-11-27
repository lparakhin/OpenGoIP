/* 000108d0 FUN_000108d0 */

int FUN_000108d0(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_00010958,0x200,DAT_00010954 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_000106e8(DAT_00010958,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_000107ac(DAT_00010958,0x200);
  iVar1 = strncmp(DAT_00010958,DAT_0001095c /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


