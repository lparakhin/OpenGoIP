/* 000105bc FUN_000105bc */

void FUN_000105bc(int param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_00010600) = *(int *)(param_1 + DAT_00010600) + sVar1;
  sVar1 = strlen(param_2);
  FUN_0000f5f4(*(undefined4 *)(param_1 + 8),param_2,sVar1);
  return;
}


