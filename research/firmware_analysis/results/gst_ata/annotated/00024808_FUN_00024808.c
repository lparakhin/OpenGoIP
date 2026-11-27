/* 00024808 FUN_00024808 */

void FUN_00024808(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = snprintf(param_2,0x100,DAT_0002485c /* "*xx:star_cmd|" */);
  pcVar2 = (char *)FUN_00031390(DAT_00024860 /* "L%d_V_DIGIT_MAP" */,param_1 + 1);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  if (*pcVar2 == '\0') {
    return;
  }
  snprintf(param_2 + iVar1,0x100,DAT_00024864);
  return;
}


