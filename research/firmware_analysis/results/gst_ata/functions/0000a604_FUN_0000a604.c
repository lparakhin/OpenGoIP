/* 0000a604 FUN_0000a604 */

bool FUN_0000a604(char *param_1)

{
  size_t sVar1;
  
  if ((*param_1 != '*') && (*param_1 != '#')) {
    return false;
  }
  sVar1 = strlen(param_1);
  return param_1[sVar1 - 1] == '#';
}


