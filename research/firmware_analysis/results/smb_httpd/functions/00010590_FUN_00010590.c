/* 00010590 FUN_00010590 */

void FUN_00010590(int param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_000105d4) = *(int *)(param_1 + DAT_000105d4) + sVar1;
  sVar1 = strlen(param_2);
  FUN_0000f5c8(*(undefined4 *)(param_1 + 8),param_2,sVar1);
  return;
}


