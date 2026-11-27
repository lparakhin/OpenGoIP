/* FUNCTION unregister_sock @ 080508dc */

void unregister_sock(int sock,void *inst,void *call_back)

{
  int iVar1;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = find_registered_sock(sock,inst,call_back);
  if (-1 < iVar1) {
    pfd_list[iVar1].fd = -1;
    pfd_list[iVar1].events = 0;
    pfd_defrag = pfd_defrag + 1;
  }
  return;
}



