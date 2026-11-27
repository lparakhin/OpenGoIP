/* FUNCTION free_ifi_info @ 080614c3 */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  void *local_8;
  
  local_8 = param_1;
  while (local_8 != (void *)0x0) {
    if (*(int *)((int)local_8 + 0x1c) != 0) {
      free(*(void **)((int)local_8 + 0x1c));
    }
    if (*(int *)((int)local_8 + 0x24) != 0) {
      free(*(void **)((int)local_8 + 0x24));
    }
    if (*(int *)((int)local_8 + 0x28) != 0) {
      free(*(void **)((int)local_8 + 0x28));
    }
    if (*(int *)((int)local_8 + 0x20) != 0) {
      free(*(void **)((int)local_8 + 0x20));
    }
    pvVar1 = *(void **)((int)local_8 + 0x2c);
    free(local_8);
    local_8 = pvVar1;
  }
  return;
}



