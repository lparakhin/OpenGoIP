/* 000180b8 free_ifi_info */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  undefined4 local_18;
  
  local_18 = param_1;
  while (local_18 != (void *)0x0) {
    if (*(int *)((int)local_18 + 0x1c) != 0) {
      free(*(void **)((int)local_18 + 0x1c));
    }
    if (*(int *)((int)local_18 + 0x24) != 0) {
      free(*(void **)((int)local_18 + 0x24));
    }
    if (*(int *)((int)local_18 + 0x28) != 0) {
      free(*(void **)((int)local_18 + 0x28));
    }
    if (*(int *)((int)local_18 + 0x20) != 0) {
      free(*(void **)((int)local_18 + 0x20));
    }
    pvVar1 = *(void **)((int)local_18 + 0x2c);
    free(local_18);
    local_18 = pvVar1;
  }
  return;
}


