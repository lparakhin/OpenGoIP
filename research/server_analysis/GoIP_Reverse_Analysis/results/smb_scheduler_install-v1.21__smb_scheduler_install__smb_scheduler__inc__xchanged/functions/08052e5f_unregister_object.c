/* FUNCTION unregister_object @ 08052e5f */

void unregister_object(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < pfd_count; local_8 = local_8 + 1) {
    if (*(int *)(local_8 * 8 + pfd_call_backs) == param_1) {
      *(undefined4 *)(local_8 * 8 + pfd_list) = 0xffffffff;
      *(undefined2 *)(local_8 * 8 + pfd_list + 4) = 0;
      pfd_defrag = pfd_defrag + 1;
    }
  }
  scheduler_delete_all(&__app_thread_scheduler,param_1);
  return;
}



