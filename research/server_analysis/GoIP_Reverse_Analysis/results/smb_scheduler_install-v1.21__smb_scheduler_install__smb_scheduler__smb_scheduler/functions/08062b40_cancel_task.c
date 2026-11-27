/* FUNCTION cancel_task @ 08062b40 */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(&__app_thread_scheduler,param_1,param_2);
  return;
}



