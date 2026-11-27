/* FUNCTION unregister_object @ 080504fe */

void unregister_object(void *object)

{
  int iVar1;
  pollfd *ppVar2;
  int iVar3;
  pfd_call_back *ppVar4;
  
  ppVar2 = pfd_list;
                    /* Unresolved local var: int i@[???] */
  iVar1 = pfd_count;
  ppVar4 = pfd_call_backs;
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    if (object == ppVar4->ctxt) {
      ppVar2[iVar3].fd = -1;
      pfd_defrag = pfd_defrag + 1;
      ppVar2[iVar3].events = 0;
    }
    ppVar4 = ppVar4 + 1;
  }
  scheduler_delete_all(&__app_thread_scheduler,object);
  return;
}



