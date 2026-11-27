/* 0001b118 schedule_task */

undefined4 schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = scheduler_add_task(DAT_0001b154,param_1,param_2,param_3);
  return uVar1;
}


