/* 0001b338 cdr_create */

void * cdr_create(char *param_1)

{
  void *__s;
  char *pcVar1;
  
  __s = malloc(0x10);
  if (__s == (void *)0x0) {
    __debug_log(1,DAT_0001b39c,DAT_0001b3a0,0x11,DAT_0001b3a4);
  }
  else {
    memset(__s,0,0x10);
    pcVar1 = strdup(param_1);
    *(char **)((int)__s + 0xc) = pcVar1;
  }
  return __s;
}


