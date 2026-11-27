/* 0001b8d8 scheduler_disable */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer();
  }
  return 0;
}


