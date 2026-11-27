/* 0000cce0 FUN_0000cce0 */

int FUN_0000cce0(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000cd7c,0x200,DAT_0000cd78 /* "%s=%s" */,param_1,param_2,param_2);
  iVar1 = FUN_0000c908(DAT_0000cd7c,iVar1);
  if (-1 < iVar1) {
    if ((param_3 & 0x10) == 0) {
      FUN_0000cabc(0x200);
      iVar1 = strncmp(DAT_0000cd7c,DAT_0000cd88 /* "!OK" */,3);
      if (iVar1 != 0) {
        iVar1 = -1;
      }
    }
    else {
      iVar1 = 0;
    }
    return iVar1;
  }
  fputs(DAT_0000cd84 /* "syscfg write error\n" */,(FILE *)*DAT_0000cd80);
  iVar1 = setenv(param_1,param_2,1);
  return iVar1;
}


