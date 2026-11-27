/* 00024ae4 FUN_00024ae4 */

void FUN_00024ae4(int param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00031390(DAT_00024b20 /* "L%d_P_DIGIT_MAP" */,param_1 + 1);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  snprintf(param_2,0x100,DAT_00024b24);
  return;
}


