/* 00016c2c FUN_00016c2c */

void * FUN_00016c2c(void)

{
  void *__s;
  
  __s = malloc(0x1c);
  if (__s == (void *)0x0) {
    FUN_000521e4(0,DAT_00016c68 /* "cdr_create" */,DAT_00016c6c /* "cdr.c" */,0x33);
  }
  else {
    memset(__s,0,0x1c);
  }
  return __s;
}


