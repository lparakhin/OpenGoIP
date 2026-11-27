/* 0000d484 FUN_0000d484 */

int FUN_0000d484(char *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = snprintf(DAT_0000d51c,0x200,DAT_0000d518 /* "%s=%s" */,param_1,param_2);
  iVar1 = FUN_0000d1e4(DAT_0000d51c,iVar1);
  if (iVar1 < 0) {
    fputs(DAT_0000d520 /* "syscfg write error\n" */,(FILE *)*DAT_0000d524);
    iVar1 = setenv(param_1,param_2,1);
    return iVar1;
  }
  FUN_0000d2d8(DAT_0000d51c,0x200);
  iVar1 = strncmp(DAT_0000d51c,DAT_0000d528 /* "!OK" */,3);
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


