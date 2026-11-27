/* 0000a764 FUN_0000a764 */

undefined4 FUN_0000a764(char *param_1)

{
  char cVar1;
  size_t sVar2;
  
  cVar1 = *param_1;
  if (((cVar1 != '*') || (sVar2 = strlen(param_1), param_1[sVar2 - 1] != '#')) &&
     ((cVar1 != '#' || (sVar2 = strlen(param_1), param_1[sVar2 - 1] != '#')))) {
    return 0;
  }
  return 1;
}


