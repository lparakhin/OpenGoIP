/* FUNCTION del_recharge_sms @ 0804adc1 */

void del_recharge_sms(int param_1)

{
  void *pvVar1;
  void *local_c;
  
  pvVar1 = auto_recharge_sms_head;
  local_c = auto_recharge_sms_head;
  if (auto_recharge_sms_head != (void *)0x0) {
    if (*(int *)((int)auto_recharge_sms_head + 4) == param_1) {
      auto_recharge_sms_head = *(void **)((int)auto_recharge_sms_head + 0x78);
      free(pvVar1);
    }
    else {
      for (; *(int *)((int)local_c + 0x78) != 0; local_c = *(void **)((int)local_c + 0x78)) {
        if (*(int *)(*(int *)((int)local_c + 0x78) + 4) == param_1) {
          pvVar1 = *(void **)((int)local_c + 0x78);
          *(undefined4 *)((int)local_c + 0x78) =
               *(undefined4 *)(*(int *)((int)local_c + 0x78) + 0x78);
          free(pvVar1);
          return;
        }
      }
    }
  }
  return;
}



