/* 0001ba20 FUN_0001ba20 */

void FUN_0001ba20(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00040e80(DAT_0001ba84 /* "DF_DIAL_PLAN" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    snprintf(param_1,0x2000,DAT_0001ba88 /* "%s%s" */,DAT_0001ba8c,param_2);
  }
  else {
    snprintf(param_1,0x2000,DAT_0001ba90 /* "%s%s%s" */,DAT_0001ba8c,pcVar1,param_2);
  }
  return;
}


