/* FUNCTION handle_module_call_state @ 08059ce1 */

void handle_module_call_state(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_20;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_3);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_4);
    if (iVar2 == 0) {
      *(char *)(iVar1 + 0x33) = param_2;
      if (param_2 == '\x15') {
        local_20 = 0x15;
      }
      else {
        local_20 = 0x14;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                     *(undefined1 *)(iVar1 + 0x32),local_20);
      if (param_2 == '\x15') {
        send_dev_state(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),
                       *(undefined1 *)(iVar1 + 0x32),0x1f);
      }
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
    }
  }
  return;
}



