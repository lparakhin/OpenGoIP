/* 00020f3c FUN_00020f3c */

undefined4 FUN_00020f3c(int param_1)

{
  int iVar1;
  void *pvVar2;
  char *__s;
  size_t __n;
  FILE *__s_00;
  int iVar3;
  int iVar4;
  stat sStack_6c;
  
  iVar1 = fstat(param_1,&sStack_6c);
  __s = DAT_000210a4;
  if ((iVar1 == -1) ||
     (pvVar2 = mmap((void *)0x0,sStack_6c.st_size,1,1,param_1,0), __s = DAT_000210a8,
     pvVar2 == (void *)0xffffffff)) {
LAB_00021048:
    perror(__s);
    return 0xffffffff;
  }
  iVar1 = FUN_000210c4();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar3 = (int)pvVar2 + *(int *)((int)pvVar2 + 0x20);
  iVar1 = FUN_00021200(iVar3,*(uint *)((int)pvVar2 + 0x30) & 0xffff);
  if (iVar1 == 0) {
    __s_00 = (FILE *)*DAT_000210ac;
    __n = 0x28;
    pvVar2 = DAT_000210c0;
  }
  else {
    iVar4 = iVar3 + iVar1 * 0x28;
    iVar1 = FUN_0002123c(iVar4);
    if (iVar1 == 0) {
      __s_00 = (FILE *)*DAT_000210ac;
      pvVar2 = DAT_000210b0;
    }
    else {
      iVar3 = iVar3 + iVar1 * 0x28;
      if (*(int *)(iVar3 + 4) == 3) {
        iVar3 = *(int *)(iVar3 + 0x10);
        iVar1 = FUN_00021244(iVar4);
        if (iVar1 != 0) {
          FUN_00021258((int)pvVar2 + *(int *)(iVar4 + 0x10),iVar1,(int)pvVar2 + iVar3);
          iVar1 = munmap(pvVar2,sStack_6c.st_size);
          __s = DAT_000210b4;
          if (iVar1 != -1) {
            return 0;
          }
          goto LAB_00021048;
        }
        __s_00 = (FILE *)*DAT_000210ac;
        __n = 0x2b;
        pvVar2 = DAT_000210b8;
        goto LAB_00021068;
      }
      __s_00 = (FILE *)*DAT_000210ac;
      pvVar2 = DAT_000210bc;
    }
    __n = 0x3f;
  }
LAB_00021068:
  fwrite(pvVar2,1,__n,__s_00);
  return 0xffffffff;
}


