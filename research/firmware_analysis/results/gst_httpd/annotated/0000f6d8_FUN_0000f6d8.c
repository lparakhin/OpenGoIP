/* 0000f6d8 FUN_0000f6d8 */

void FUN_0000f6d8(int param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_0000f718) = sVar1 + *(int *)(param_1 + DAT_0000f718);
  sVar1 = strlen(param_2);
  FUN_0000eb7c(*(undefined4 *)(param_1 + 8),param_2,sVar1);
  return;
}


