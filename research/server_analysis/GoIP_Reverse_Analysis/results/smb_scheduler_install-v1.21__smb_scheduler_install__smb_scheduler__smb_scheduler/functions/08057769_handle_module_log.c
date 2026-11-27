/* FUNCTION handle_module_log @ 08057769 */

void handle_module_log(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                      int param_6)

{
  int iVar1;
  int *local_1c;
  int local_10;
  
  local_1c = (int *)0x0;
  local_10 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_10 = param_1;
    local_1c = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_1c = param_2;
    local_10 = *param_2;
  }
  if (local_1c != (int *)0x0) {
    iVar1 = md5cmp(local_1c[0x13],param_4);
    if (((iVar1 == 0) && (local_1c[0x15] != 0)) && (local_1c[0x25] != param_6)) {
      local_1c[0x25] = param_6;
      send_sys_state(*(undefined4 *)(local_10 + 0x2c),(short)local_1c[8],
                     *(undefined4 *)(local_1c[0x15] + 0x1c),local_1c[7],param_4 + 0x20);
    }
  }
  return;
}



