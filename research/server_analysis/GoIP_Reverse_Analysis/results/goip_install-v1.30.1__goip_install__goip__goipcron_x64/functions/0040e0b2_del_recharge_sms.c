/* FUNCTION del_recharge_sms @ 0040e0b2 */

void del_recharge_sms(int param_1)

{
  void *pvVar1;
  void *local_10;
  
  pvVar1 = auto_recharge_sms_head;
  local_10 = auto_recharge_sms_head;
  if (auto_recharge_sms_head != (void *)0x0) {
    if (*(int *)((long)auto_recharge_sms_head + 4) == param_1) {
      auto_recharge_sms_head = *(void **)((long)auto_recharge_sms_head + 0x78);
      free(pvVar1);
    }
    else {
      for (; *(long *)((long)local_10 + 0x78) != 0; local_10 = *(void **)((long)local_10 + 0x78)) {
        if (*(int *)(*(long *)((long)local_10 + 0x78) + 4) == param_1) {
          pvVar1 = *(void **)((long)local_10 + 0x78);
          *(undefined8 *)((long)local_10 + 0x78) =
               *(undefined8 *)(*(long *)((long)local_10 + 0x78) + 0x78);
          free(pvVar1);
          return;
        }
      }
    }
  }
  return;
}



