/* FUNCTION add_value @ 0805c636 */

undefined4 add_value(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  undefined4 local_14;
  uint local_10;
  void *local_8;
  
  local_8 = *(void **)(param_1 + 0xc);
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_8 = malloc(0x10);
    if (local_8 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_8;
  }
  else {
    for (; *(int *)(local_10 * 4 + (int)local_8) != 0; local_10 = local_10 + 1) {
    }
    if ((local_10 & 3) == 0) {
      local_8 = realloc(local_8,local_10 * 4 + 0x10);
      if (local_8 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_8;
    }
  }
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest == (void *)0x0) {
    local_14 = 0xffffffff;
  }
  else {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)(param_3 + (int)__dest) = 0;
    *(void **)(local_10 * 4 + (int)local_8) = __dest;
    *(undefined4 *)((local_10 + 1) * 4 + (int)local_8) = 0;
    local_14 = 0;
  }
  return local_14;
}



