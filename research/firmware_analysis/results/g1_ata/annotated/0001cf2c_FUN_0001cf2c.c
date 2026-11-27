/* 0001cf2c FUN_0001cf2c */

void FUN_0001cf2c(int param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0002540c(DAT_0001cf74 /* "L%d_P_DIGIT_MAP" */,param_1 + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  snprintf(param_2,0x100,DAT_0001cf78,pcVar1);
  return;
}


