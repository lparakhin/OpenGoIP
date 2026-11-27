/* FUNCTION get_symtab_idx @ 08061f0d */

int get_symtab_idx(int param_1,int param_2)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (param_2 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0x28 + param_1 + 4) == 2) break;
    local_c = local_c + 1;
  }
  return local_c;
}



