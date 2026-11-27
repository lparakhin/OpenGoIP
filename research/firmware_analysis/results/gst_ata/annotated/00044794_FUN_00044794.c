/* 00044794 FUN_00044794 */

char * FUN_00044794(int param_1)

{
  char *__src;
  
  memset(DAT_000447e8,0,0x80);
  __src = (char *)FUN_00031390(DAT_000447ec /* "L%d_GSM_NUMBER" */,*(int *)(param_1 + 0x2ac) + 1);
  if (__src == (char *)0x0) {
    return (char *)0x0;
  }
  if (*__src == '\0') {
    return (char *)0x0;
  }
  strcpy(DAT_000447e8,__src);
  return DAT_000447e8;
}


