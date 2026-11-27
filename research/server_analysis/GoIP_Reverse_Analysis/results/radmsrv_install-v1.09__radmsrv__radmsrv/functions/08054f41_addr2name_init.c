/* FUNCTION addr2name_init @ 08054f41 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int addr2name_init(void)

{
  byte *pbVar1;
  void *pvVar2;
  uint uVar3;
  ssize_t sVar4;
  char *pcVar5;
  int __fildes;
  int iVar6;
  void *__s1;
  u_char *puVar7;
  int iVar8;
  int iVar9;
  addr2name_st_t *paVar10;
  int iVar11;
  int iVar12;
  addr2name_st_t *paVar13;
  char *pcVar14;
  int exec_fd;
  int local_278;
  int local_274;
  char local_268 [256];
  char local_168 [256];
  stat local_68;
  
                    /* Unresolved local var: u_char * fname@[???] */
  uVar3 = getpid();
                    /* Unresolved local var: pid_t pid@[???]
                       Unresolved local var: u_char[256] exe@[???]
                       Unresolved local var: u_char[256] fname@[???] */
  snprintf(local_168,0xff,"/proc/%u/exe",uVar3);
  memset(local_268,0,0x100);
  sVar4 = readlink(local_168,local_268,0xff);
  if (sVar4 == -1) {
    perror("readlink");
    return -1;
  }
  pcVar5 = strdup(local_268);
  if (pcVar5 == (char *)0x0) {
    return -1;
  }
  __fildes = open(pcVar5,0,0xffffffff,0xffffffff);
  if (__fildes == -1) {
    fprintf(stderr," couldn\'t open \"%s\"\n",pcVar5);
    return -1;
  }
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
  iVar6 = __fxstat(3,__fildes,&local_68);
  if (iVar6 == -1) {
    pcVar14 = "fstat";
  }
  else {
    __s1 = mmap((void *)0x0,local_68.st_size,1,1,__fildes,0);
    if (__s1 != (void *)0xffffffff) {
      iVar6 = memcmp(__s1,&DAT_080577da,4);
      if (iVar6 == 0) {
        if (*(char *)((int)__s1 + 4) == '\x01') {
          if (*(char *)((int)__s1 + 5) == '\0') {
            pcVar14 = "invalid data encoding\n";
          }
          else if (*(char *)((int)__s1 + 6) == '\0') {
            pcVar14 = "invalid ELF file version\n";
          }
          else if (*(short *)((int)__s1 + 0x10) == 2) {
            if (*(int *)((int)__s1 + 0x14) == 0) {
              pcVar14 = "wrong version number in ELF file\n";
            }
            else if (*(int *)((int)__s1 + 0x1c) == 0) {
              pcVar14 = "program header not found\n";
            }
            else {
              if (*(int *)((int)__s1 + 0x20) != 0) {
                iVar8 = 0;
                iVar6 = *(int *)((int)__s1 + 0x20);
LAB_08055160:
                if (iVar8 < (int)(uint)*(ushort *)((int)__s1 + 0x30)) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int symtab_idx@[???] */
                  if (*(int *)((int)__s1 + iVar8 * 0x28 + 4 + iVar6) != 2) goto code_r0x0805515f;
                  if (iVar8 != 0) {
                    iVar9 = iVar8 * 0x28 + iVar6;
                    iVar8 = *(int *)((int)__s1 + iVar9 + 0x18);
                    if (iVar8 == 0) {
                      pcVar14 = "the symbol table didn\'t have an associated string table, wtf??\n";
                    }
                    else {
                      iVar6 = iVar8 * 0x28 + iVar6;
                      if (*(int *)((int)__s1 + iVar6 + 4) == 3) {
                        iVar6 = *(int *)((int)__s1 + iVar6 + 0x10);
                        uVar3 = *(uint *)((int)__s1 + iVar9 + 0x14) /
                                *(uint *)((int)__s1 + iVar9 + 0x24);
                        if (uVar3 != 0) {
                          iVar12 = (int)__s1 + *(int *)((int)__s1 + iVar9 + 0x10);
                          iVar11 = 0;
                          iVar8 = iVar12;
                          for (iVar9 = 1; iVar9 < (int)uVar3; iVar9 = iVar9 + 1) {
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
                            pbVar1 = (byte *)(iVar8 + 0x1c);
                            iVar8 = iVar8 + 0x10;
                            iVar11 = iVar11 + (uint)((*pbVar1 & 0xf) == 2);
                          }
                          addr2name_st = calloc(iVar11 + 1,0xc);
                          if (addr2name_st == (addr2name_st_t *)0x0) {
                            pcVar5 = "calloc";
LAB_080552a0:
                            perror(pcVar5);
                    /* WARNING: Subroutine does not return */
                            abort();
                          }
                          local_278 = 0;
                          for (local_274 = 1; local_274 < (int)uVar3; local_274 = local_274 + 1) {
                            if (((*(byte *)(iVar12 + 0x1c) & 0xf) == 2) &&
                               (*(short *)(iVar12 + 0x1e) != 0)) {
                              paVar13 = addr2name_st + local_278;
                              puVar7 = (u_char *)
                                       strdup((char *)((int)__s1 + *(int *)(iVar12 + 0x10) + iVar6))
                              ;
                              paVar10 = addr2name_st + local_278;
                              paVar13->name = puVar7;
                              if (paVar10->name == (u_char *)0x0) {
                                pcVar5 = "strdup";
                                goto LAB_080552a0;
                              }
                              pvVar2 = *(void **)(iVar12 + 0x14);
                              local_278 = local_278 + 1;
                              paVar10->begin = pvVar2;
                              paVar10->end = (void *)((int)pvVar2 + *(int *)(iVar12 + 0x18));
                            }
                            iVar12 = iVar12 + 0x10;
                          }
                          iVar6 = munmap(__s1,local_68.st_size);
                          if (iVar6 != -1) goto LAB_080552fd;
                          pcVar14 = "munmap";
                          goto LAB_080552f5;
                        }
                        pcVar14 = "there were no symbols in the symbol table!\n";
                      }
                      else {
                        pcVar14 = "the associated string table for the symbol table is not valid!\n"
                        ;
                      }
                    }
                    goto LAB_080551cf;
                  }
                }
                pcVar14 = "no symbols were associated to this file\n";
                goto LAB_080551cf;
              }
              pcVar14 = "section header not found\n";
            }
          }
          else {
            pcVar14 = "not an executable ELF file\n";
          }
        }
        else {
          pcVar14 = "file class not supported\n";
        }
      }
      else {
        pcVar14 = "not a valid ELF file\n";
      }
LAB_080551cf:
      fputs(pcVar14,stderr);
      goto LAB_080552fd;
    }
    pcVar14 = "mmap";
  }
LAB_080552f5:
  perror(pcVar14);
LAB_080552fd:
  free(pcVar5);
  close(__fildes);
  return 0;
code_r0x0805515f:
  iVar8 = iVar8 + 1;
  goto LAB_08055160;
}



