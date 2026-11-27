/* FUNCTION wait_socket @ 080510ee */

int wait_socket(int sock,int event,int timeout)

{
  int iVar1;
  pollfd local_c;
  
                    /* Unresolved local var: pollfd pfd@[???]
                       Unresolved local var: int result@[???] */
  local_c.revents = 0;
  local_c.fd = sock;
  local_c.events = (short)event;
  iVar1 = poll(&local_c,1,timeout);
  if (0 < iVar1) {
    iVar1 = (int)local_c.revents;
  }
  return iVar1;
}



