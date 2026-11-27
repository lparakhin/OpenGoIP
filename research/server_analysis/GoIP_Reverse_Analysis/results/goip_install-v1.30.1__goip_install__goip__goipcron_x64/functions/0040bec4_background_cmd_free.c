/* FUNCTION background_cmd_free @ 0040bec4 */

void background_cmd_free(void *param_1)

{
  void *local_10;
  
  local_10 = background_cmd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == background_cmd_head) {
      background_cmd_head = *(void **)((long)param_1 + 0x2f8);
      free(param_1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x2f8) != 0; local_10 = *(void **)((long)local_10 + 0x2f8))
      {
        if (*(void **)((long)local_10 + 0x2f8) == param_1) {
          *(undefined8 *)((long)local_10 + 0x2f8) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x2f8) + 0x2f8);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



