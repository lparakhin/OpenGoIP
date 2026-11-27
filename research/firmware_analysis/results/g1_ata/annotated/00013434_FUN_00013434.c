/* 00013434 FUN_00013434 */

void * FUN_00013434(char *param_1)

{
  void *__s;
  char *pcVar1;
  
  __s = malloc(0x10);
  if (__s == (void *)0x0) {
    FUN_0003e2f0(0,DAT_00013488 /* "cdr_create" */,DAT_0001348c /* "cdr.c" */,0x11);
    return (void *)0x0;
  }
  memset(__s,0,0x10);
  pcVar1 = strdup(param_1);
  *(char **)((int)__s + 0xc) = pcVar1;
  return __s;
}


