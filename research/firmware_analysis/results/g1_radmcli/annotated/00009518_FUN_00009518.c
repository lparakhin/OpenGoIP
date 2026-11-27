/* 00009518 FUN_00009518 */

void FUN_00009518(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009588;
  pcVar1 = DAT_00009584;
  if (*DAT_00009584 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009588;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_0000958c != (code *)0x0) {
    (*DAT_0000958c)(DAT_00009590);
  }
  *pcVar1 = '\x01';
  return;
}


