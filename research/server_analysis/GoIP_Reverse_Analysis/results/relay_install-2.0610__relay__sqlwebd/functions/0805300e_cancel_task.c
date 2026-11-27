/* FUNCTION cancel_task @ 0805300e */

void cancel_task(void *user_data,void *task)

{
  scheduler_delete_task(&__app_thread_scheduler,user_data,task);
  return;
}



