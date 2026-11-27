/* 000145ac btrace_init */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  FILE *__stream;
  undefined4 local_1c;
  
  iVar1 = FUN_00015048();
  if (iVar1 == -1) {
    local_1c = 0xffffffff;
  }
  else {
    __file = (char *)FUN_00014674();
    if (__file == (char *)0x0) {
      local_1c = 0xffffffff;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00014670 /*  couldn't open "%s"\n */,__file);
        local_1c = 0xffffffff;
      }
      else {
        FUN_00014718(iVar1);
        free(__file);
        close(iVar1);
        local_1c = 0;
      }
    }
  }
  return local_1c;
}


