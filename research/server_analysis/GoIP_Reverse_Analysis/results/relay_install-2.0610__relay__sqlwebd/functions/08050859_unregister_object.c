/* FUNCTION unregister_object @ 08050859 */

void unregister_object(void *object)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  for (local_8 = 0; local_8 < pfd_count; local_8 = local_8 + 1) {
    if (pfd_call_backs[local_8].ctxt == object) {
      pfd_list[local_8].fd = -1;
      pfd_list[local_8].events = 0;
      pfd_defrag = pfd_defrag + 1;
    }
  }
  scheduler_delete_all(&__app_thread_scheduler,object);
  return;
}



