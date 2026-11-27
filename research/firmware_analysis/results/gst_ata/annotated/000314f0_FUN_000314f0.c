/* 000314f0 FUN_000314f0 */

char * FUN_000314f0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00031390(DAT_0003154c /* "L%d_FW_TO_VOIP_PASSWD" */,param_1 + 1);
  memset(DAT_00031550,0,0x20);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*pcVar1 == '\0') {
    return (char *)0x0;
  }
  snprintf(DAT_00031550,0x20,DAT_00031554,pcVar1);
  return DAT_00031550;
}


