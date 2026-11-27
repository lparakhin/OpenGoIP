/* 000254d4 FUN_000254d4 */

char * FUN_000254d4(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0002540c(DAT_00025530 /* "L%d_FW_TO_PSTN_PASSWD" */,param_1 + 1);
  memset(DAT_00025534,0,0x20);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      snprintf(DAT_00025534,0x20,DAT_00025538,pcVar1);
      return DAT_00025534;
    }
  }
  return (char *)0x0;
}


