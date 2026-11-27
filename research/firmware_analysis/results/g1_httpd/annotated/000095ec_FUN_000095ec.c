/* 000095ec FUN_000095ec */

void FUN_000095ec(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_0000965c;
  pcVar1 = DAT_00009658;
  if (*DAT_00009658 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_0000965c;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_00009660 != (code *)0x0) {
    (*DAT_00009660)(DAT_00009664);
  }
  *pcVar1 = '\x01';
  return;
}


