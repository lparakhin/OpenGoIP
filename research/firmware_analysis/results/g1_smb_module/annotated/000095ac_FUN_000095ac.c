/* 000095ac FUN_000095ac */

void FUN_000095ac(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_0000961c;
  pcVar1 = DAT_00009618;
  if (*DAT_00009618 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_0000961c;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009620 != (code *)0x0) {
    (*DAT_00009620)(DAT_00009624);
  }
  *pcVar1 = '\x01';
  return;
}


