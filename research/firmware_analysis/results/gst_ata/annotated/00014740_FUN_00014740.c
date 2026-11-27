/* 00014740 FUN_00014740 */

void FUN_00014740(char *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = strchr(param_1,0x2c);
  if (pcVar1 == (char *)0x0) {
    atoi(param_1);
  }
  else {
    do {
      *pcVar1 = '\0';
      atoi(param_1);
      param_1 = pcVar1 + 1;
      FUN_000231a8();
      pcVar1 = strchr(param_1,0x2c);
    } while (pcVar1 != (char *)0x0);
    iVar2 = atoi(param_1);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_000231a8();
  return;
}


