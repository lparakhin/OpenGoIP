/* FUNCTION handle_module_call_state @ 08056eda */

void handle_module_call_state
               (int param_1,int *param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_20;
  int *local_10;
  int local_c;
  
  local_10 = (int *)0x0;
  local_c = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_c = param_1;
    local_10 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_4);
  }
  else if (param_2 != (int *)0x0) {
    local_10 = param_2;
    local_c = *param_2;
  }
  if (local_10 != (int *)0x0) {
    iVar1 = md5cmp(local_10[0x13],param_5);
    if (iVar1 == 0) {
      *(char *)((int)local_10 + 0x27) = param_3;
      if (param_3 == '\x15') {
        local_20 = 0x15;
      }
      else {
        local_20 = 0x14;
      }
      send_dev_state(*(undefined4 *)(local_c + 0x2c),local_10[7],
                     *(undefined1 *)((int)local_10 + 0x26),local_20);
      if (param_3 == '\x15') {
        send_dev_state(*(undefined4 *)(local_c + 0x2c),local_10[7],
                       *(undefined1 *)((int)local_10 + 0x26),0x1f);
      }
      start_timer(local_10[1],0xffffffff);
    }
  }
  return;
}



