/* FUNCTION cancel_all_task @ 08067cb2 */

void cancel_all_task(undefined4 param_1)

{
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



