/* FUNCTION handle_module_log @ 0805a7b6 */

void handle_module_log(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  
  iVar1 = search_exist_id(*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar2 = md5cmp(*(undefined4 *)(iVar1 + 0x54),param_3);
    if ((iVar2 == 0) &&
       (((*(int *)(iVar1 + 0x60) != 0 || (*(char *)(iVar1 + 0xb2) != '\0')) &&
        (*(int *)(iVar1 + 0xa8) != param_5)))) {
      *(int *)(iVar1 + 0xa8) = param_5;
      if (*(int *)(iVar1 + 0x60) == 0) {
        local_18 = 0;
      }
      else {
        local_18 = *(undefined4 *)(*(int *)(iVar1 + 0x60) + 0x28);
      }
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),local_18,
                     *(undefined4 *)(iVar1 + 0x28),param_3 + 0x20);
      start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
    }
  }
  return;
}



