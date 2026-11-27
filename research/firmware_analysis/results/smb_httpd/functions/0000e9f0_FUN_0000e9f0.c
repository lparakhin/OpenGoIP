/* 0000e9f0 FUN_0000e9f0 */

void FUN_0000e9f0(int param_1,char *param_2)

{
  size_t sVar1;
  
  strncpy((char *)(param_1 + 0x314d),param_2,0x400);
  sVar1 = strlen(param_2);
  if (param_2[sVar1 - 1] == '\n') {
    return;
  }
  strcat((char *)(param_1 + 0x314d),DAT_0000ea38);
  return;
}


