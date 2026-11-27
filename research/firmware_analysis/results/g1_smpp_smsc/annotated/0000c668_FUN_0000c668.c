/* 0000c668 FUN_0000c668 */

void FUN_0000c668(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    do {
      if ((((char *)param_1[2] != (char *)0x0) &&
          (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
         ((iVar2 = FUN_0000bc24(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
        FUN_0000bfac(param_1,pcVar1);
      }
      param_1 = param_1 + 5;
    } while (*param_1 != 0);
    return;
  }
  return;
}


