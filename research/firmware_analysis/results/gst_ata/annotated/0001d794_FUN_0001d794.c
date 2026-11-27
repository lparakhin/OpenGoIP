/* 0001d794 FUN_0001d794 */

undefined4 FUN_0001d794(char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  sVar1 = strlen(param_1);
  if (0xb < (int)sVar1) {
    iVar2 = 0;
    do {
      if (param_1[iVar2] != ' ' && param_1[iVar2] != '0') {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)sVar1);
  }
  return 0xffffffff;
}


