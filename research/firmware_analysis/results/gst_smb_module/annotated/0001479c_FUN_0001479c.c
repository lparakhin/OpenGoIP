/* 0001479c FUN_0001479c */

void FUN_0001479c(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


