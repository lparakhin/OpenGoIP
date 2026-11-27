/* 00012fa8 FUN_00012fa8 */

int FUN_00012fa8(int param_1,int *param_2,char param_3)

{
  int local_20;
  
  for (local_20 = 0;
      (*(char *)(param_1 + local_20) != '\0' && (*(char *)(param_1 + local_20) != param_3));
      local_20 = local_20 + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(param_1 + local_20) == param_3) {
      *param_2 = param_1 + local_20 + 1;
    }
    else {
      *param_2 = param_1 + local_20;
    }
  }
  return local_20;
}


