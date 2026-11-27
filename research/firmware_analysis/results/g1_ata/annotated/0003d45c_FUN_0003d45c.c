/* 0003d45c FUN_0003d45c */

undefined4 FUN_0003d45c(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0003d5a0 /* "fstat" */;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0003d5a4 /* "mmap" */,
     __addr == (void *)0xffffffff)) {
LAB_0003d590:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0003d5c0();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0003d6d4(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0003d5a8;
      pcVar2 = DAT_0003d5ac /* "no symbols were associated to this file\n" */;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0003d710(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0003d5a8;
        pcVar2 = DAT_0003d5b0 /* "the symbol table didn't have an associated string table, wtf??\n" */;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0003d718(iVar4);
          if (iVar1 != 0) {
            FUN_0003d72c((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0003d5bc /* "munmap" */;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0003d590;
          }
          __stream = (FILE *)*DAT_0003d5a8;
          pcVar2 = DAT_0003d5b8 /* "there were no symbols in the symbol table!\n" */;
        }
        else {
          __stream = (FILE *)*DAT_0003d5a8;
          pcVar2 = DAT_0003d5b4 /* "the associated string table for the symbol table is not valid!\n" */;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


