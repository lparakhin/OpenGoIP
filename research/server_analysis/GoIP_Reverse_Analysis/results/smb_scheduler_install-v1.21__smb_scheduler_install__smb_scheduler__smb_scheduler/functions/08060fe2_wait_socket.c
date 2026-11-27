/* FUNCTION wait_socket @ 08060fe2 */

int wait_socket(int param_1,short param_2,int param_3)

{
  int local_14;
  pollfd local_c;
  
  local_c.fd = param_1;
  local_c.events = param_2;
  local_c.revents = 0;
  local_14 = poll(&local_c,1,param_3);
  if (0 < local_14) {
    local_14 = (int)local_c.revents;
  }
  return local_14;
}



