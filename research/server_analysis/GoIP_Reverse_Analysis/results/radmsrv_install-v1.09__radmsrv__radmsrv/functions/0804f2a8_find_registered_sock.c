/* FUNCTION find_registered_sock @ 0804f2a8 */

int find_registered_sock(int sock,void *inst,void *call_back)

{
  int iVar1;
  pfd_call_back *ppVar2;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = 0;
  ppVar2 = pfd_call_backs;
  while( true ) {
    if (pfd_count <= iVar1) {
      return -1;
    }
    if (((sock == pfd_list[iVar1].fd) && (inst == ppVar2->ctxt)) && (call_back == ppVar2->call_back)
       ) break;
    iVar1 = iVar1 + 1;
    ppVar2 = ppVar2 + 1;
  }
  return iVar1;
}



