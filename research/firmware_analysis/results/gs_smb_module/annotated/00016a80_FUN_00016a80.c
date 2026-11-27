/* 00016a80 FUN_00016a80 */

undefined4 FUN_00016a80(int param_1)

{
  int iVar1;
  void *__addr;
  FILE *pFVar2;
  char *__s;
  int iVar3;
  int iVar4;
  size_t local_38;
  
  iVar1 = fstat(param_1,(stat *)&stack0xffffffa4);
  __s = DAT_00016bd0 /* fstat */;
  if (iVar1 != -1) {
    __addr = mmap((void *)0x0,local_38,1,1,param_1,0);
    if (__addr == (void *)0xffffffff) {
      perror(DAT_00016bd4 /* mmap */);
      return 0xffffffff;
    }
    iVar1 = FUN_00016c00(__addr);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_00016d10(iVar3,*(undefined2 *)((int)__addr + 0x30));
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016bd8 /* no symbols were associated to this file\n */);
      return 0xffffffff;
    }
    iVar4 = iVar3 + iVar1 * 0x28;
    iVar1 = FUN_00016d64(iVar4);
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016bdc /* the symbol table didn't have an associated string table, wtf??\n */);
      return 0xffffffff;
    }
    iVar3 = iVar3 + iVar1 * 0x28;
    if (*(int *)(iVar3 + 4) != 3) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016be0 /* the associated string table for the symbol table is not valid!\n */);
      return 0xffffffff;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    iVar1 = FUN_00016d78(iVar4);
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016be4 /* there were no symbols in the symbol table!\n */);
      return 0xffffffff;
    }
    FUN_00016d98((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
    iVar1 = munmap(__addr,local_38);
    __s = DAT_00016bf8 /* munmap */;
    if (iVar1 != -1) {
      return 0;
    }
  }
  perror(__s);
  return 0xffffffff;
}


