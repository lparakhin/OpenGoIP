/* 00009574 FUN_00009574 */

void FUN_00009574(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000095e4;
  pcVar1 = DAT_000095e0;
  if (*DAT_000095e0 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000095e4;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000095e8 != (code *)0x0) {
    (*DAT_000095e8)(DAT_000095ec);
  }
  *pcVar1 = '\x01';
  return;
}


