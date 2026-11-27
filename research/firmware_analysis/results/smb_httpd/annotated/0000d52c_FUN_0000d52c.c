/* 0000d52c FUN_0000d52c */

int FUN_0000d52c(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d5dc,0x200,DAT_0000d5d8 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d1e4(DAT_0000d5dc,iVar1);
  if (-1 < iVar1) {
    iVar1 = 0;
    if ((param_3 & 0x10) == 0) {
      FUN_0000d2d8(DAT_0000d5dc,0x200);
      iVar1 = strncmp(DAT_0000d5dc,DAT_0000d5e8 /* "!OK" */,3);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
    return iVar1;
  }
  fputs(DAT_0000d5e0 /* "syscfg write error\n" */,(FILE *)*DAT_0000d5e4);
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


