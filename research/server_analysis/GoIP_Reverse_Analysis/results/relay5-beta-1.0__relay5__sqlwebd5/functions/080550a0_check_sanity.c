/* FUNCTION check_sanity @ 080550a0 */

int check_sanity(Elf32_Ehdr *elf_hdr)

{
  int iVar1;
  int local_8;
  
  iVar1 = memcmp(elf_hdr,&DAT_0808a57b,4);
  if (iVar1 == 0) {
    if (elf_hdr->e_ident[4] == '\x01') {
      if (elf_hdr->e_ident[5] == '\0') {
        fprintf(stderr,"invalid data encoding\n");
        local_8 = -1;
      }
      else if (elf_hdr->e_ident[6] == '\0') {
        fprintf(stderr,"invalid ELF file version\n");
        local_8 = -1;
      }
      else if (elf_hdr->e_type == 2) {
        if (elf_hdr->e_version == 0) {
          fprintf(stderr,"wrong version number in ELF file\n");
          local_8 = -1;
        }
        else if (elf_hdr->e_phoff == 0) {
          fprintf(stderr,"program header not found\n");
          local_8 = -1;
        }
        else if (elf_hdr->e_shoff == 0) {
          fprintf(stderr,"section header not found\n");
          local_8 = -1;
        }
        else {
          local_8 = 0;
        }
      }
      else {
        fprintf(stderr,"not an executable ELF file\n");
        local_8 = -1;
      }
    }
    else {
      fprintf(stderr,"file class not supported\n");
      local_8 = -1;
    }
  }
  else {
    fprintf(stderr,"not a valid ELF file\n");
    local_8 = -1;
  }
  return local_8;
}



