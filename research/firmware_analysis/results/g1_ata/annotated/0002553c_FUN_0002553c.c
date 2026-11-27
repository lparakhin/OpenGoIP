/* 0002553c FUN_0002553c */

char * FUN_0002553c(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0002540c(DAT_00025598 /* "L%d_FW_TO_VOIP_PASSWD" */,param_1 + 1);
  memset(DAT_0002559c,0,0x20);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      snprintf(DAT_0002559c,0x20,DAT_000255a0,pcVar1);
      return DAT_0002559c;
    }
  }
  return (char *)0x0;
}


