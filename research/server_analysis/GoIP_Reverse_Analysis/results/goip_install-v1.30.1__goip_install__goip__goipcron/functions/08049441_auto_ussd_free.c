/* FUNCTION auto_ussd_free @ 08049441 */

void auto_ussd_free(void *param_1)

{
  void *local_8;
  
  local_8 = auto_ussd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == auto_ussd_head) {
      auto_ussd_head = *(void **)((int)param_1 + 0x454);
      free(param_1);
    }
    else {
      for (; *(int *)((int)local_8 + 0x454) != 0; local_8 = *(void **)((int)local_8 + 0x454)) {
        if (*(void **)((int)local_8 + 0x454) == param_1) {
          *(undefined4 *)((int)local_8 + 0x454) =
               *(undefined4 *)(*(int *)((int)local_8 + 0x454) + 0x454);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



