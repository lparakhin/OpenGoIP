/* 00016988 btrace_init */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  FILE *__stream;
  
  iVar1 = FUN_00016f30();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  __file = (char *)FUN_00016a00();
  if (__file == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = open(__file,0);
  if (iVar1 != -1) {
    FUN_00016a80();
    free(__file);
    close(iVar1);
    return 0;
  }
  __stream = (FILE *)_reent_stderr();
  fprintf(__stream,DAT_000169fc /*  couldn't open "%s"\n */,__file);
  return 0xffffffff;
}


