/* FUNCTION cancel_all_task @ 0805302c */

void cancel_all_task(void *user_data,void *task)

{
  scheduler_delete_all(&__app_thread_scheduler,user_data);
  return;
}



