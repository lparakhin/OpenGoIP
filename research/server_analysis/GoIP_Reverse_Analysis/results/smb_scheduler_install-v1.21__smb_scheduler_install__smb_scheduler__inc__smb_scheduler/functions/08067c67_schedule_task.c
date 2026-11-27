/* FUNCTION schedule_task @ 08067c67 */

void schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scheduler_add_task(&__app_thread_scheduler,param_1,param_2,param_3);
  return;
}



