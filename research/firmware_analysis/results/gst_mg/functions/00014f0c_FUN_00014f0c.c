/* 00014f0c FUN_00014f0c */

void * FUN_00014f0c(void)

{
  void *__s;
  
  __s = malloc(0x28c);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28c);
    *(undefined2 *)((int)__s + 0x270) = 0x28;
  }
  return __s;
}


