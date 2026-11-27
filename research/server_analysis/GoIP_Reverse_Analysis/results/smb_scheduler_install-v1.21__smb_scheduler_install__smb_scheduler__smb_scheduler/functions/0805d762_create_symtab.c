/* FUNCTION create_symtab @ 0805d762 */

undefined4 create_symtab(int param_1)

{
  int iVar1;
  undefined4 local_a0;
  stat local_9c;
  int local_30;
  int local_2c;
  int local_28;
  void *local_24;
  int local_20;
  void *local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  iVar1 = fstat(param_1,&local_9c);
  if (iVar1 == -1) {
    perror("fstat");
    local_a0 = 0xffffffff;
  }
  else {
    local_24 = mmap((void *)0x0,local_9c.st_size,1,1,param_1,0);
    local_1c = local_24;
    if (local_24 == (void *)0xffffffff) {
      perror("mmap");
      local_a0 = 0xffffffff;
    }
    else {
      iVar1 = check_sanity(local_24);
      if (iVar1 == -1) {
        local_a0 = 0xffffffff;
      }
      else {
        local_28 = (int)local_1c + *(int *)((int)local_24 + 0x20);
        local_10 = get_symtab_idx(local_28,*(undefined2 *)((int)local_24 + 0x30));
        if (local_10 == 0) {
          fprintf(stderr,"no symbols were associated to this file\n");
          local_a0 = 0xffffffff;
        }
        else {
          local_14 = get_strtab_idx(local_10 * 0x28 + local_28);
          if (local_14 == 0) {
            fprintf(stderr,"the symbol table didn\'t have an associated string table, wtf??\n");
            local_a0 = 0xffffffff;
          }
          else if (*(int *)(local_14 * 0x28 + 4 + local_28) == 3) {
            local_2c = *(int *)(local_14 * 0x28 + 0x10 + local_28);
            local_20 = local_2c + (int)local_1c;
            local_18 = get_num_syms(local_10 * 0x28 + local_28);
            if (local_18 == 0) {
              fprintf(stderr,"there were no symbols in the symbol table!\n");
              local_a0 = 0xffffffff;
            }
            else {
              local_2c = *(int *)(local_10 * 0x28 + 0x10 + local_28);
              local_30 = local_2c + (int)local_1c;
              fill_symtab(local_30,local_18,local_20);
              iVar1 = munmap(local_1c,local_9c.st_size);
              if (iVar1 == -1) {
                perror("munmap");
                local_a0 = 0xffffffff;
              }
              else {
                local_a0 = 0;
              }
            }
          }
          else {
            fprintf(stderr,"the associated string table for the symbol table is not valid!\n");
            local_a0 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_a0;
}



