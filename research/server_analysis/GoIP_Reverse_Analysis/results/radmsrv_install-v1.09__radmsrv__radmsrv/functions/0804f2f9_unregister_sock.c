/* FUNCTION unregister_sock @ 0804f2f9 */

void unregister_sock(int sock,void *inst,void *call_back)

{
  int iVar1;
  pollfd *ppVar2;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = find_registered_sock(sock,inst,call_back);
  if (-1 < iVar1) {
    ppVar2 = pfd_list + iVar1;
    ppVar2->fd = -1;
    pfd_defrag = pfd_defrag + 1;
    ppVar2->events = 0;
  }
  return;
}



