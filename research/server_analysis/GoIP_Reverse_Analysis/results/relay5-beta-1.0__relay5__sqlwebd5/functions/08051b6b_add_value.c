/* FUNCTION add_value @ 08051b6b */

int add_value(app_optent *optent,char *value,int len)

{
  void *__dest;
  int local_14;
  uint local_10;
  void *local_8;
  
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: char * ptr@[???]
                       Unresolved local var: int i@[???] */
  local_8 = optent->value;
  local_10 = 0;
  if (optent->value == (void *)0x0) {
    local_8 = malloc(0x10);
    if (local_8 == (void *)0x0) {
      return -1;
    }
    optent->value = local_8;
  }
  else {
    for (; *(int *)(local_10 * 4 + (int)local_8) != 0; local_10 = local_10 + 1) {
    }
    if ((local_10 & 3) == 0) {
      local_8 = realloc(local_8,local_10 * 4 + 0x10);
      if (local_8 == (void *)0x0) {
        return -1;
      }
      optent->value = local_8;
    }
  }
  if (len < 1) {
    len = strlen(value);
  }
  __dest = malloc(len + 1);
  if (__dest == (void *)0x0) {
    local_14 = -1;
  }
  else {
    memcpy(__dest,value,len);
    *(undefined1 *)(len + (int)__dest) = 0;
    *(void **)(local_10 * 4 + (int)local_8) = __dest;
    *(undefined4 *)((local_10 + 1) * 4 + (int)local_8) = 0;
    local_14 = 0;
  }
  return local_14;
}



