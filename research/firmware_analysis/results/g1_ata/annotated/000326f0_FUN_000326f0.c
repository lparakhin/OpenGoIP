/* 000326f0 FUN_000326f0 */

char * FUN_000326f0(int param_1)

{
  char *pcVar1;
  
  memset(DAT_00032750,0,0x80);
  pcVar1 = (char *)FUN_0002540c(DAT_00032754 /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2a4) + 1);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      sprintf(DAT_00032750,DAT_00032758,pcVar1);
      return DAT_00032750;
    }
  }
  return (char *)0x0;
}


