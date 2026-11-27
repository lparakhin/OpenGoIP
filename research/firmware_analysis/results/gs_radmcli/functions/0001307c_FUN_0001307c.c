/* 0001307c FUN_0001307c */

undefined4 FUN_0001307c(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  undefined4 local_2c;
  uint local_28;
  void *local_20;
  size_t local_1c;
  
  local_20 = *(void **)(param_1 + 0xc);
  local_28 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_20 = malloc(0x10);
    if (local_20 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_20;
  }
  else {
    for (; *(int *)(local_28 * 4 + (int)local_20) != 0; local_28 = local_28 + 1) {
    }
    if ((local_28 & 3) == 0) {
      local_20 = realloc(local_20,local_28 * 4 + 0x10);
      if (local_20 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_20;
    }
  }
  local_1c = param_3;
  if ((int)param_3 < 1) {
    local_1c = strlen(param_2);
  }
  __dest = malloc(local_1c + 1);
  if (__dest == (void *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    memcpy(__dest,param_2,local_1c);
    *(undefined1 *)((int)__dest + local_1c) = 0;
    *(void **)(local_28 * 4 + (int)local_20) = __dest;
    *(undefined4 *)((local_28 + 1) * 4 + (int)local_20) = 0;
    local_2c = 0;
  }
  return local_2c;
}


