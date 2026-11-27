/* 0000d558 FUN_0000d558 */

int FUN_0000d558(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d608,0x200,DAT_0000d604 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d210(DAT_0000d608,iVar1);
  if (-1 < iVar1) {
    iVar1 = 0;
    if ((param_3 & 0x10) == 0) {
      FUN_0000d304(DAT_0000d608,0x200);
      iVar1 = strncmp(DAT_0000d608,DAT_0000d614 /* "!OK" */,3);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
    return iVar1;
  }
  fputs(DAT_0000d60c /* "syscfg write error\n" */,(FILE *)*DAT_0000d610);
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


