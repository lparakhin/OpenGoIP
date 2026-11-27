/* FUNCTION schedule_task @ 08053337 */

int schedule_task(void *user_data,void *task,uint prior)

{
  int iVar1;
  
  iVar1 = scheduler_add_task(&__app_thread_scheduler,user_data,task,prior);
  return iVar1;
}



