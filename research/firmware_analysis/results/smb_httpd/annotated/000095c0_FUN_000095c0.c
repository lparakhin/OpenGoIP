/* 000095c0 FUN_000095c0 */

void FUN_000095c0(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009630;
  pcVar1 = DAT_0000962c;
  if (*DAT_0000962c != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009630;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009634 != (code *)0x0) {
    (*DAT_00009634)(DAT_00009638);
  }
  *pcVar1 = '\x01';
  return;
}


