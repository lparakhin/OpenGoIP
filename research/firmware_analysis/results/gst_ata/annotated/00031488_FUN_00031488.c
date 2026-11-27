/* 00031488 FUN_00031488 */

char * FUN_00031488(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00031390(DAT_000314e4 /* "L%d_FW_TO_PSTN_PASSWD" */,param_1 + 1);
  memset(DAT_000314e8,0,0x20);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*pcVar1 == '\0') {
    return (char *)0x0;
  }
  snprintf(DAT_000314e8,0x20,DAT_000314ec,pcVar1);
  return DAT_000314e8;
}


