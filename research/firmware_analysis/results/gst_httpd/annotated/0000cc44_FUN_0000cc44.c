/* 0000cc44 FUN_0000cc44 */

int FUN_0000cc44(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000ccd0,0x200,DAT_0000cccc /* "%s=%s" */,param_1,param_2,param_2,param_3);
  iVar1 = FUN_0000c908(DAT_0000ccd0,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000ccd8 /* "syscfg write error\n" */,(FILE *)*DAT_0000ccd4);
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000cabc(0x200);
  iVar1 = strncmp(DAT_0000ccd0,DAT_0000ccdc /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


