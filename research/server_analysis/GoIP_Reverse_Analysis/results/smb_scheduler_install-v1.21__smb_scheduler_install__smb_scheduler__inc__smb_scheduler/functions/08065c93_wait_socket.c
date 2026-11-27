/* FUNCTION wait_socket @ 08065c93 */

int wait_socket(int param_1,short param_2,int param_3)

{
  int local_18;
  pollfd local_10;
  
  local_10.fd = param_1;
  local_10.events = param_2;
  local_10.revents = 0;
  local_18 = poll(&local_10,1,param_3);
  if (0 < local_18) {
    local_18 = (int)local_10.revents;
  }
  return local_18;
}



