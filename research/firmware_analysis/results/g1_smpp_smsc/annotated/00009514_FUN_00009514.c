/* 00009514 FUN_00009514 */

void FUN_00009514(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_00009584;
  pcVar1 = DAT_00009580;
  if (*DAT_00009580 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_00009584;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009588 != (code *)0x0) {
    (*DAT_00009588)(DAT_0000958c);
  }
  *pcVar1 = '\x01';
  return;
}


