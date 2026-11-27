/* 0000d4b0 FUN_0000d4b0 */

int FUN_0000d4b0(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d548,0x200,DAT_0000d544 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d210(DAT_0000d548,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d54c /* "syscfg write error\n" */,(FILE *)*DAT_0000d550);
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000d304(DAT_0000d548,0x200);
  iVar1 = strncmp(DAT_0000d548,DAT_0000d554 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


