/* 0000c624 FUN_0000c624 */

undefined4 FUN_0000c624(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0000c768 /* "fstat" */;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0000c76c /* "mmap" */,
     __addr == (void *)0xffffffff)) {
LAB_0000c758:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0000c788();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0000c89c(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0000c770;
      pcVar2 = DAT_0000c774 /* "no symbols were associated to this file\n" */;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0000c8d8(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0000c770;
        pcVar2 = DAT_0000c778 /* "the symbol table didn't have an associated string table, wtf??\n" */;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0000c8e0(iVar4);
          if (iVar1 != 0) {
            FUN_0000c8f4((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0000c784 /* "munmap" */;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0000c758;
          }
          __stream = (FILE *)*DAT_0000c770;
          pcVar2 = DAT_0000c780 /* "there were no symbols in the symbol table!\n" */;
        }
        else {
          __stream = (FILE *)*DAT_0000c770;
          pcVar2 = DAT_0000c77c /* "the associated string table for the symbol table is not valid!\n" */;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


