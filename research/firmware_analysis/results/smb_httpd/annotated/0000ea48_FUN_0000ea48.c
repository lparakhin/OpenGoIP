/* 0000ea48 FUN_0000ea48 */

void FUN_0000ea48(int param_1,char *param_2)

{
  size_t sVar1;
  
  strcat((char *)(param_1 + 0x2d4d),param_2);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x2d4d),DAT_0000ea8c);
  return;
}


