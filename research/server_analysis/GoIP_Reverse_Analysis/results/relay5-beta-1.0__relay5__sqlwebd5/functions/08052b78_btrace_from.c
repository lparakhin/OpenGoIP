/* FUNCTION btrace_from @ 08052b78 */

int btrace_from(void *ebp,void *esp,void **array,int size)

{
  int local_c;
  int *local_8;
  
                    /* Unresolved local var: layout * current@[???]
                       Unresolved local var: int cnt@[???] */
  local_c = 0;
  local_8 = ebp;
  while( true ) {
    if ((size <= local_c) || (local_8 < esp)) {
      return local_c;
    }
    array[local_c] = (void *)local_8[1];
    local_c = local_c + 1;
    if (*local_8 == 0) {
      return local_c;
    }
    if ((int *)*local_8 < local_8) break;
    if (0x100000 < (uint)(*local_8 - (int)local_8)) {
      return local_c;
    }
    local_8 = (int *)*local_8;
  }
  return local_c;
}



