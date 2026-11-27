/* 00023d78 FUN_00023d78 */

void FUN_00023d78(char *param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char *__format;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  pcVar1 = (char *)FUN_00054aa0(DAT_00023dd0 /* "DF_DIAL_PLAN" */);
  __format = DAT_00023dd8 /* "%s%s" */;
  pcVar2 = param_2;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    __format = DAT_00023dd4 /* "%s%s%s" */;
    pcVar2 = pcVar1;
    pcVar3 = param_2;
  }
  snprintf(param_1,0x2000,__format,DAT_00023ddc,pcVar2,pcVar3,param_3);
  return;
}


