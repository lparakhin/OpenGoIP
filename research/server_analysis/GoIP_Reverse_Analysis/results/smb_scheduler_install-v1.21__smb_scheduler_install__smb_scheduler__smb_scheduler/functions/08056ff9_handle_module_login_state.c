/* FUNCTION handle_module_login_state @ 08056ff9 */

void handle_module_login_state
               (int param_1,int *param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_28;
  char *local_24;
  int *local_18;
  int local_14;
  
  local_18 = (int *)0x0;
  local_14 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_14 = param_1;
    local_18 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_4);
  }
  else if (param_2 != (int *)0x0) {
    local_18 = param_2;
    local_14 = *param_2;
  }
  if (local_18 != (int *)0x0) {
    iVar1 = md5cmp(local_18[0x13],param_5);
    if (iVar1 == 0) {
      if (param_3 == 0x1f) {
        local_28 = 0x1f;
      }
      else {
        local_28 = 0x1e;
      }
      send_dev_state(*(undefined4 *)(local_14 + 0x2c),local_18[7],
                     *(undefined1 *)((int)local_18 + 0x26),local_28);
      if (param_3 == 0x1e) {
        send_dev_state(*(undefined4 *)(local_14 + 0x2c),local_18[7],
                       *(undefined1 *)((int)local_18 + 0x26),0x14);
      }
      local_18[0x1a] = (uint)param_3;
      start_timer(local_18[1],0xffffffff);
      if ((param_3 == 0x1f) && (local_18[0x15] != 0)) {
        send_sys_state(*(undefined4 *)(local_14 + 0x2c),(short)local_18[8],
                       *(undefined4 *)(local_18[0x15] + 0x1c),local_18[7],"channel bind");
      }
      if (local_scheduler != 0) {
        if (param_3 == 0x1f) {
          local_24 = "Login";
        }
        else {
          local_24 = "Logout";
        }
        set_module_state(param_4,local_24);
      }
    }
  }
  return;
}



