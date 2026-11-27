/* FUNCTION auto_ussd_free @ 0040c61c */

void auto_ussd_free(void *param_1)

{
  void *local_10;
  
  local_10 = auto_ussd_head;
  if (param_1 != (void *)0x0) {
    if (param_1 == auto_ussd_head) {
      auto_ussd_head = *(void **)((long)param_1 + 0x458);
      free(param_1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x458) != 0; local_10 = *(void **)((long)local_10 + 0x458))
      {
        if (*(void **)((long)local_10 + 0x458) == param_1) {
          *(undefined8 *)((long)local_10 + 0x458) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x458) + 0x458);
          break;
        }
      }
      free(param_1);
    }
  }
  return;
}



