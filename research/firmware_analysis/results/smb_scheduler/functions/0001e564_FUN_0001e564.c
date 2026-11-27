/* 0001e564 FUN_0001e564 */

undefined4 FUN_0001e564(int param_1)

{
  int iVar1;
  void *__addr;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  pcVar2 = DAT_0001e6a8;
  if ((iVar1 == -1) ||
     (__addr = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), pcVar2 = DAT_0001e6ac,
     __addr == (void *)0xffffffff)) {
LAB_0001e698:
    perror(pcVar2);
  }
  else {
    iVar1 = FUN_0001e6c8();
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_0001e7dc(iVar3,*(uint *)((int)__addr + 0x30) & 0xffff);
    if (iVar1 == 0) {
      __stream = (FILE *)*DAT_0001e6b0;
      pcVar2 = DAT_0001e6b4;
    }
    else {
      iVar4 = iVar3 + iVar1 * 0x28;
      iVar1 = FUN_0001e818(iVar4);
      if (iVar1 == 0) {
        __stream = (FILE *)*DAT_0001e6b0;
        pcVar2 = DAT_0001e6b8;
      }
      else {
        iVar3 = iVar3 + iVar1 * 0x28;
        if (*(int *)(iVar3 + 4) == 3) {
          iVar3 = *(int *)(iVar3 + 0x10);
          iVar1 = FUN_0001e820(iVar4);
          if (iVar1 != 0) {
            FUN_0001e834((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
            iVar1 = munmap(__addr,sStack_6c.st_size);
            pcVar2 = DAT_0001e6c4;
            if (iVar1 != -1) {
              return 0;
            }
            goto LAB_0001e698;
          }
          __stream = (FILE *)*DAT_0001e6b0;
          pcVar2 = DAT_0001e6c0;
        }
        else {
          __stream = (FILE *)*DAT_0001e6b0;
          pcVar2 = DAT_0001e6bc;
        }
      }
    }
    fputs(pcVar2,__stream);
  }
  return 0xffffffff;
}


