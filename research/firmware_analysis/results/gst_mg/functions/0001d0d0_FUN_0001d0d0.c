/* 0001d0d0 FUN_0001d0d0 */

void FUN_0001d0d0(int param_1,void *param_2,size_t param_3)

{
  memcpy((void *)(param_1 + 0x520),param_2,param_3);
  *(size_t *)(param_1 + 0x920) = param_3;
  return;
}


