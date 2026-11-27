/* FUNCTION create_symtab @ 08054948 */

int create_symtab(int fd)

{
  int iVar1;
  int local_a0;
  stat local_9c;
  Elf32_Sym *local_30;
  Elf32_Off local_2c;
  Elf32_Shdr *local_28;
  Elf32_Ehdr *local_24;
  uchar *local_20;
  Elf32_Ehdr *local_1c;
  int local_18;
  int local_14;
  int local_10;
  
                    /* Unresolved local var: int symtab_idx@[???]
                       Unresolved local var: int strtab_idx@[???]
                       Unresolved local var: int num_syms@[???]
                       Unresolved local var: u_char * contents@[???]
                       Unresolved local var: u_char * strtab@[???]
                       Unresolved local var: Elf32_Ehdr * elf_hdr@[???]
                       Unresolved local var: Elf32_Shdr * sec_hdr@[???]
                       Unresolved local var: Elf32_Off offset@[???]
                       Unresolved local var: Elf32_Sym * sym_ent@[???]
                       Unresolved local var: stat.conflict st@[???] */
  iVar1 = fstat(fd,&local_9c);
  if (iVar1 == -1) {
    perror("fstat");
    local_a0 = -1;
  }
  else {
    local_24 = mmap((void *)0x0,local_9c.st_size,1,1,fd,0);
    local_1c = local_24;
    if (local_24 == (Elf32_Ehdr *)0xffffffff) {
      perror("mmap");
      local_a0 = -1;
    }
    else {
      iVar1 = check_sanity(local_24);
      if (iVar1 == -1) {
        local_a0 = -1;
      }
      else {
        local_28 = (Elf32_Shdr *)(local_1c->e_ident + local_24->e_shoff);
        local_10 = get_symtab_idx(local_28,(uint)local_24->e_shnum);
        if (local_10 == 0) {
          fprintf(stderr,"no symbols were associated to this file\n");
          local_a0 = -1;
        }
        else {
          local_14 = get_strtab_idx(local_28 + local_10);
          if (local_14 == 0) {
            fprintf(stderr,"the symbol table didn\'t have an associated string table, wtf??\n");
            local_a0 = -1;
          }
          else if (local_28[local_14].sh_type == 3) {
            local_2c = local_28[local_14].sh_offset;
            local_20 = local_1c->e_ident + local_2c;
            local_18 = get_num_syms(local_28 + local_10);
            if (local_18 == 0) {
              fprintf(stderr,"there were no symbols in the symbol table!\n");
              local_a0 = -1;
            }
            else {
              local_2c = local_28[local_10].sh_offset;
              local_30 = (Elf32_Sym *)(local_1c->e_ident + local_2c);
              fill_symtab(local_30,local_18,local_20);
              iVar1 = munmap(local_1c,local_9c.st_size);
              if (iVar1 == -1) {
                perror("munmap");
                local_a0 = -1;
              }
              else {
                local_a0 = 0;
              }
            }
          }
          else {
            fprintf(stderr,"the associated string table for the symbol table is not valid!\n");
            local_a0 = -1;
          }
        }
      }
    }
  }
  return local_a0;
}



