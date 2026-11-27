/* 00009a10 FUN_00009a10 */

void FUN_00009a10(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009a80;
  pcVar1 = DAT_00009a7c;
  if (*DAT_00009a7c != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009a80;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009a84 != (code *)0x0) {
    (*DAT_00009a84)(DAT_00009a88);
  }
  *pcVar1 = '\x01';
  return;
}


