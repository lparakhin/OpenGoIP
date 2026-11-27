/* FUNCTION register_sock @ 0804fadf */

int register_sock(int sock,uint events,void *inst,void *call_back)

{
  int iVar1;
  pollfd *ppVar2;
  pfd_call_back *ppVar3;
  char *pcVar4;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = find_registered_sock(sock,inst,call_back);
  if (-1 < iVar1) {
    pfd_list[iVar1].events = (short)events;
    return iVar1;
  }
  if (pfd_size < pfd_count + 1) {
                    /* Unresolved local var: pollfd * pfds@[???]
                       Unresolved local var: pfd_call_back * call_backs@[???]
                       Unresolved local var: int size@[???] */
    iVar1 = pfd_size + 0x10;
    ppVar2 = realloc(pfd_list,iVar1 * 8);
    if ((ppVar2 == (pollfd *)0x0) ||
       (pfd_list = ppVar2, ppVar3 = realloc(pfd_call_backs,iVar1 * 0xc),
       ppVar3 == (pfd_call_back *)0x0)) {
      return -1;
    }
    pfd_size = iVar1;
    pfd_call_backs = ppVar3;
  }
  ppVar2 = pfd_list;
  iVar1 = pfd_count;
  pfd_list[pfd_count].fd = sock;
  ppVar2[iVar1].events = (short)events;
  ppVar3 = pfd_call_backs + iVar1;
  ppVar3->ctxt = inst;
  ppVar3->call_back = call_back;
  pcVar4 = addr_to_name(call_back);
  iVar1 = pfd_count + 1;
  pfd_count = iVar1;
  ppVar3->call_back_name = pcVar4;
  return iVar1;
}



