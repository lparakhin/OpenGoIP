/* 00009650 FUN_00009650 */

void FUN_00009650(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000096c0;
  pcVar1 = DAT_000096bc;
  if (*DAT_000096bc != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000096c0;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000096c4 != (code *)0x0) {
    (*DAT_000096c4)(DAT_000096c8);
  }
  *pcVar1 = '\x01';
  return;
}


