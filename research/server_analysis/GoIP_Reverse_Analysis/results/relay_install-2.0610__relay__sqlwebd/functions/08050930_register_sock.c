/* FUNCTION register_sock @ 08050930 */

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
    if (ppVar2 == (pollfd *)0x0) {
      return -1;
    }
    pfd_list = ppVar2;
    ppVar3 = realloc(pfd_call_backs,iVar1 * 0xc);
    if (ppVar3 == (pfd_call_back *)0x0) {
      return -1;
    }
    pfd_size = iVar1;
    pfd_call_backs = ppVar3;
  }
  pfd_list[pfd_count].fd = sock;
  pfd_list[pfd_count].events = (short)events;
  pfd_call_backs[pfd_count].ctxt = inst;
  pfd_call_backs[pfd_count].call_back = call_back;
  ppVar3 = pfd_call_backs;
  iVar1 = pfd_count;
  pcVar4 = addr_to_name(call_back);
  ppVar3[iVar1].call_back_name = pcVar4;
  pfd_count = pfd_count + 1;
  return pfd_count;
}



