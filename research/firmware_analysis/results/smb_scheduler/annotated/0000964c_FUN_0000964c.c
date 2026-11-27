/* 0000964c FUN_0000964c */

void FUN_0000964c(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = DAT_000096bc;
  pcVar1 = DAT_000096b8;
  if (*DAT_000096b8 != '\0') {
    return;
  }
  pcVar3 = *(code **)*DAT_000096bc;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = *piVar2 + 4;
    (*pcVar3)();
    pcVar3 = *(code **)*piVar2;
  }
  if (DAT_000096c0 != (code *)0x0) {
    (*DAT_000096c0)(DAT_000096c4);
  }
  *pcVar1 = '\x01';
  return;
}


