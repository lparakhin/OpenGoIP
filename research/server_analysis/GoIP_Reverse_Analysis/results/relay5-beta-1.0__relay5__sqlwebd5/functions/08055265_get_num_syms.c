/* FUNCTION get_num_syms @ 08055265 */

int get_num_syms(Elf32_Shdr *symtab)

{
  return symtab->sh_size / symtab->sh_entsize;
}



