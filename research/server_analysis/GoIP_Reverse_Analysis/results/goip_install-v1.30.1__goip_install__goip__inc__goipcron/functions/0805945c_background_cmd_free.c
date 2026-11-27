/* FUNCTION background_cmd_free @ 0805945c */

void background_cmd_free(void *param_1)

{
  void *local_8;
  
  local_8 = background_cmd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == background_cmd_head) {
      background_cmd_head = *(void **)((int)param_1 + 0x2f4);
      free(param_1);
    }
    else {
      for (; *(int *)((int)local_8 + 0x2f4) != 0; local_8 = *(void **)((int)local_8 + 0x2f4)) {
        if (*(void **)((int)local_8 + 0x2f4) == param_1) {
          *(undefined4 *)((int)local_8 + 0x2f4) =
               *(undefined4 *)(*(int *)((int)local_8 + 0x2f4) + 0x2f4);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



