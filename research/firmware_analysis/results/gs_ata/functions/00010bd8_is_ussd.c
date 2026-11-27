/* 00010bd8 is_ussd */

undefined4 is_ussd(char *param_1)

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


