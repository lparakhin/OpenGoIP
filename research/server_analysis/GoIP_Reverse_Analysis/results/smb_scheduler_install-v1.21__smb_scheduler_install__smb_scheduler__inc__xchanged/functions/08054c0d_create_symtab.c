/* FUNCTION create_symtab @ 08054c0d */

undefined4 create_symtab(int param_1)

{
  int iVar1;
  undefined4 local_88;
  stat local_80;
  int local_28;
  int local_24;
  int local_20;
  void *local_1c;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = fstat(param_1,&local_80);
  if (iVar1 == -1) {
    perror("fstat");
    local_88 = 0xffffffff;
  }
  else {
    local_1c = mmap((void *)0x0,local_80.st_size,1,1,param_1,0);
    if (local_1c == (void *)0xffffffff) {
      perror("mmap");
      local_88 = 0xffffffff;
    }
    else {
      local_14 = local_1c;
      iVar1 = check_sanity(local_1c);
      if (iVar1 == -1) {
        local_88 = 0xffffffff;
      }
      else {
        local_10 = *(int *)((int)local_14 + 0x20) + (int)local_1c;
        local_28 = get_symtab_idx(local_10,*(undefined2 *)((int)local_14 + 0x30));
        if (local_28 == 0) {
          fwrite("no symbols were associated to this file\n",1,0x28,stderr);
          local_88 = 0xffffffff;
        }
        else {
          local_24 = get_strtab_idx(local_28 * 0x28 + local_10);
          if (local_24 == 0) {
            fwrite("the symbol table didn\'t have an associated string table, wtf??\n",1,0x3f,stderr
                  );
            local_88 = 0xffffffff;
          }
          else if (*(int *)(local_24 * 0x28 + local_10 + 4) == 3) {
            local_c = *(int *)(local_24 * 0x28 + local_10 + 0x10);
            local_18 = local_c + (int)local_1c;
            local_20 = get_num_syms(local_28 * 0x28 + local_10);
            if (local_20 == 0) {
              fwrite("there were no symbols in the symbol table!\n",1,0x2b,stderr);
              local_88 = 0xffffffff;
            }
            else {
              local_c = *(int *)(local_28 * 0x28 + local_10 + 0x10);
              local_8 = local_c + (int)local_1c;
              fill_symtab(local_8,local_20,local_18);
              iVar1 = munmap(local_1c,local_80.st_size);
              if (iVar1 == -1) {
                perror("munmap");
                local_88 = 0xffffffff;
              }
              else {
                local_88 = 0;
              }
            }
          }
          else {
            fwrite("the associated string table for the symbol table is not valid!\n",1,0x3f,stderr)
            ;
            local_88 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_88;
}



