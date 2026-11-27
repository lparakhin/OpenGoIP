/* FUNCTION send_module_utils_to_svr @ 08057857 */

void send_module_utils_to_svr
               (int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,
               undefined1 param_6)

{
  int iVar1;
  int *local_14;
  int local_10;
  
  local_14 = (int *)0x0;
  local_10 = 0;
  if ((param_2 == (int *)0x0) && (param_1 != 0)) {
    local_10 = param_1;
    local_14 = (int *)search_exist_id(*(undefined4 *)(param_1 + 0x20),param_3);
  }
  else if (param_2 != (int *)0x0) {
    local_14 = param_2;
    local_10 = *param_2;
  }
  if (local_14 != (int *)0x0) {
    iVar1 = md5cmp(local_14[0x13],param_4);
    if (iVar1 == 0) {
      *(undefined1 *)(param_5 + param_4) = 0;
      send_module_utils(*(undefined4 *)(local_10 + 0x2c),local_14[7],param_4 + 0x20,param_6);
    }
  }
  return;
}



