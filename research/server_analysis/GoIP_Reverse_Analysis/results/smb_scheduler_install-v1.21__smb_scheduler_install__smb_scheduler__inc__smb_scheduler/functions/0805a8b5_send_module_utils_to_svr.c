/* FUNCTION send_module_utils_to_svr @ 0805a8b5 */

void send_module_utils_to_svr
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_4 + param_3) = 0;
      send_module_utils(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar1 + 0x28),param_3 + 0x20
                        ,param_5);
    }
  }
  return;
}



