/* FUNCTION handle_dev_enable @ 0805b1ca */

void handle_dev_enable(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = dev_get_key(param_1,param_2,param_3);
  if (iVar1 != 0) {
    iVar1 = md5cmp(iVar1,param_4);
    if (iVar1 == 0) {
      iVar1 = get_dev(param_1,param_2,param_3);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x10) = 0;
      }
      send_dev_state(*(undefined4 *)(param_1 + 0x14),param_2,param_3,0x2a);
    }
  }
  return;
}



