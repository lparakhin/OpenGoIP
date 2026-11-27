/* 0001cbe0 mdb_create */

undefined4 mdb_create(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  FILE *pFVar1;
  size_t __n;
  ssize_t sVar2;
  int iVar3;
  char acStack_21c [512];
  
  memset(acStack_21c,0,0x200);
  sprintf(acStack_21c,DAT_0001ccb4,param_1,param_2);
  __fd = FUN_0001c8b8(DAT_0001ccb8);
  if (__fd < 0) {
    pFVar1 = (FILE *)_reent_stderr();
    fprintf(pFVar1,DAT_0001ccbc,DAT_0001ccc0,DAT_0001ccc4,0xfa);
  }
  else {
    __n = strlen(acStack_21c);
    sVar2 = send(__fd,acStack_21c,__n,0);
    if (sVar2 < 0) {
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccc8,DAT_0001ccc0,DAT_0001ccc4,0xff);
    }
    else {
      iVar3 = FUN_0001c974(__fd);
      if (-1 < iVar3) {
        close(__fd);
        return 0;
      }
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_0001ccf8,DAT_0001ccfc,DAT_0001cd00,0x104);
      close(__fd);
    }
  }
  return 0xffffffff;
}


