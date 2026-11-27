/* 0001c4ec syscfg_apply */

undefined4 syscfg_apply(void)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  __s1 = DAT_0001c55c;
  iVar1 = sprintf(DAT_0001c55c,DAT_0001c560 /* %%apply */);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c568 /* write failed!\n */);
    return 0xffffffff;
  }
  FUN_0001c1f8(__s1,0x200);
  iVar1 = strncmp(__s1,DAT_0001c564 /* !OK */,3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


