/* 00016748 FUN_00016748 */

void FUN_00016748(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    return;
  }
  do {
    if ((((char *)param_1[2] != (char *)0x0) &&
        (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
       ((iVar2 = FUN_00015cf0(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
      FUN_00016068(param_1,pcVar1);
    }
    param_1 = param_1 + 5;
  } while (*param_1 != 0);
  return;
}


