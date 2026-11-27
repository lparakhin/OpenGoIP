/* 0001b188 cancel_all_task */

void cancel_all_task(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  scheduler_delete_all(DAT_0001b1b0,param_1,param_3,param_4,param_2);
  return;
}


