/* FUNCTION get_strtab_idx @ 08054d6e */

int get_strtab_idx(Elf32_Shdr *symtab)

{
  return symtab->sh_link;
}



