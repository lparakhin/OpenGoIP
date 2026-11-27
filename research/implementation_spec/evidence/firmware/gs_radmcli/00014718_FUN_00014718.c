/* 00014718 FUN_00014718 */

undefined4 FUN_00014718(int param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 local_78;
  stat sStack_74;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = param_1;
  iVar1 = fstat(param_1,&sStack_74);
  if (iVar1 == -1) {
    perror(DAT_000149e0 /* fstat */);
    local_78 = 0xffffffff;
  }
  else {
    sStack_74.st_ctim.tv_sec = (__time_t)mmap((void *)0x0,sStack_74.st_rdev._4_4_,1,1,local_14,0);
    sStack_74.__unused4 = sStack_74.st_ctim.tv_sec;
    if ((void *)sStack_74.st_ctim.tv_sec == (void *)0xffffffff) {
      perror(DAT_000149e4 /* mmap */);
      local_78 = 0xffffffff;
    }
    else {
      iVar1 = FUN_000149fc(sStack_74.st_ctim.tv_sec);
      if (iVar1 == -1) {
        local_78 = 0xffffffff;
      }
      else {
        sStack_74.st_mtim.tv_nsec = sStack_74.__unused4 + *(int *)(sStack_74.st_ctim.tv_sec + 0x20);
        local_18 = FUN_00014bdc(sStack_74.st_mtim.tv_nsec,
                                *(undefined2 *)(sStack_74.st_ctim.tv_sec + 0x30));
        if (local_18 == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_000149e8 /* no symbols were associated to this file\n */);
          local_78 = 0xffffffff;
        }
        else {
          local_1c = FUN_00014c68(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec);
          if (local_1c == 0) {
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_000149ec /* the symbol table didn't have an associated string table, wtf??\n */);
            local_78 = 0xffffffff;
          }
          else if (*(int *)(local_1c * 0x28 + sStack_74.st_mtim.tv_nsec + 4) == 3) {
            sStack_74.st_mtim.tv_sec = *(int *)(local_1c * 0x28 + sStack_74.st_mtim.tv_nsec + 0x10);
            sStack_74.st_ctim.tv_nsec = sStack_74.__unused4 + sStack_74.st_mtim.tv_sec;
            sStack_74.__unused5 = FUN_00014c8c(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec);
            if (sStack_74.__unused5 == 0) {
              pFVar2 = (FILE *)_reent_stderr();
              fprintf(pFVar2,DAT_000149f4 /* there were no symbols in the symbol table!\n */);
              local_78 = 0xffffffff;
            }
            else {
              sStack_74.st_mtim.tv_sec =
                   *(int *)(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec + 0x10);
              sStack_74.st_atim.tv_nsec = sStack_74.__unused4 + sStack_74.st_mtim.tv_sec;
              FUN_00014cc0(sStack_74.st_atim.tv_nsec,sStack_74.__unused5,sStack_74.st_ctim.tv_nsec);
              iVar1 = munmap((void *)sStack_74.__unused4,sStack_74.st_rdev._4_4_);
              if (iVar1 == -1) {
                perror(DAT_000149f8 /* munmap */);
                local_78 = 0xffffffff;
              }
              else {
                local_78 = 0;
              }
            }
          }
          else {
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_000149f0 /* the associated string table for the symbol table is not valid!\n */);
            local_78 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_78;
}


