/* FUNCTION fill_symtab @ 08054d98 */

void fill_symtab(Elf32_Sym *sym_ent,int num_syms,u_char *strtab)

{
  addr2name_st_t *paVar1;
  u_char *puVar2;
  int local_18;
  int local_14;
  
  local_18 = 0;
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  for (local_14 = 1; local_14 < num_syms; local_14 = local_14 + 1) {
    if ((sym_ent[local_14].st_info & 0xf) == 2) {
      local_18 = local_18 + 1;
    }
  }
  addr2name_st = calloc(local_18 + 1,0xc);
  if (addr2name_st == (addr2name_st_t *)0x0) {
    perror("calloc");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14 = 1;
  local_18 = 0;
  do {
    paVar1 = addr2name_st;
    if (num_syms <= local_14) {
      return;
    }
    if (((sym_ent[local_14].st_info & 0xf) == 2) && (sym_ent[local_14].st_shndx != 0)) {
      puVar2 = (u_char *)strdup((char *)(strtab + sym_ent[local_14].st_name));
      paVar1[local_18].name = puVar2;
      if (addr2name_st[local_18].name == (u_char *)0x0) {
        perror("strdup");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      addr2name_st[local_18].begin = (void *)sym_ent[local_14].st_value;
      addr2name_st[local_18].end =
           (void *)(sym_ent[local_14].st_size + (int)addr2name_st[local_18].begin);
      local_18 = local_18 + 1;
    }
    local_14 = local_14 + 1;
  } while( true );
}



