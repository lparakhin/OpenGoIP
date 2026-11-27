/* FUNCTION find_registered_sock @ 0805fc2c */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (pfd_count <= local_8) {
      return -1;
    }
    if (((*(int *)(local_8 * 8 + pfd_list) == param_1) &&
        (*(int *)(local_8 * 8 + pfd_call_backs) == param_2)) &&
       (*(int *)(local_8 * 8 + pfd_call_backs + 4) == param_3)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



