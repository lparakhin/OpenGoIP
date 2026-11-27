/* FUNCTION add_value @ 0804fa1a */

int __regparm3 add_value(app_optent *optent,char *value,int len)

{
  char cVar1;
  void *__ptr;
  void *__dest;
  uint uVar2;
  char *pcVar3;
  int i;
  
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: char * ptr@[???] */
  __ptr = optent->value;
  i = 0;
  if (__ptr == (void *)0x0) {
    __ptr = malloc(0x10);
    if (__ptr == (void *)0x0) {
      return -1;
    }
    optent->value = __ptr;
    i = 0;
  }
  else {
    for (; *(int *)((int)__ptr + i * 4) != 0; i = i + 1) {
    }
    if ((i & 3U) == 0) {
      __ptr = realloc(__ptr,i * 4 + 0x10);
      if (__ptr == (void *)0x0) {
        return -1;
      }
      optent->value = __ptr;
    }
  }
  if (len < 1) {
    uVar2 = 0xffffffff;
    pcVar3 = value;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    len = ~uVar2 - 1;
  }
  __dest = malloc(len + 1);
  if (__dest == (void *)0x0) {
    return -1;
  }
  memcpy(__dest,value,len);
  *(undefined1 *)((int)__dest + len) = 0;
  *(void **)((int)__ptr + i * 4) = __dest;
  *(undefined4 *)((int)__ptr + i * 4 + 4) = 0;
  return 0;
}



