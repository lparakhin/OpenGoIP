/* FUNCTION get_symtab_idx @ 0805db3d */

int get_symtab_idx(int param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (param_2 <= local_8) {
      return 0;
    }
    if (*(int *)(local_8 * 0x28 + 4 + param_1) == 2) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



