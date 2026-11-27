/* 00032260 FUN_00032260 */

char FUN_00032260(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)FUN_00031390(DAT_000322c4 /* "L%d_GSM_CF_BUSY_ENABLE" */,param_1 + 1);
  if (pcVar2 == (char *)0x0) {
    return '\0';
  }
  iVar3 = strcmp(pcVar2,DAT_000322c8);
  if (iVar3 == 0) {
    pcVar2 = (char *)FUN_00031390(DAT_000322cc /* "L%d_GSM_CF_BUSY_NUM" */,param_1 + 1);
    if (pcVar2 != (char *)0x0) {
      cVar1 = *pcVar2;
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      return cVar1;
    }
    return '\0';
  }
  return '\0';
}


