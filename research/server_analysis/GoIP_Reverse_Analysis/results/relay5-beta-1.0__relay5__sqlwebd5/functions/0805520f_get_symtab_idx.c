/* FUNCTION get_symtab_idx @ 0805520f */

int get_symtab_idx(Elf32_Shdr *sec_hdr,int num_sects)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int symtab_idx@[???] */
  local_8 = 0;
  while( true ) {
    if (num_sects <= local_8) {
      return 0;
    }
    if (sec_hdr[local_8].sh_type == 2) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}



