/* FUNCTION get_strtab_idx @ 0805525a */

int get_strtab_idx(Elf32_Shdr *symtab)

{
  return symtab->sh_link;
}



