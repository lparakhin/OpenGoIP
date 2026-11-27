/* 00010410 FUN_00010410 */

undefined4 FUN_00010410(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_00010554 /* "fstat" */;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_00010558 /* "mmap" */,
     __addr == (void *)0xffffffff)) {
LAB_00010544:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_00010574();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_00010688(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0001055c;
      pcVar2 = DAT_00010560 /* "no symbols were associated to this file\n" */;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_000106c4(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0001055c;
        pcVar2 = DAT_00010564 /* "the symbol table didn't have an associated string table, wtf??\n" */;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_000106cc(iVar4);
          if (iVar1 != 0) {
            FUN_000106e0((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_00010570 /* "munmap" */;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_00010544;
          }
          __stream = (FILE *)*DAT_0001055c;
          pcVar2 = DAT_0001056c /* "there were no symbols in the symbol table!\n" */;
        }
        else {
          __stream = (FILE *)*DAT_0001055c;
          pcVar2 = DAT_00010568 /* "the associated string table for the symbol table is not valid!\n" */;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


