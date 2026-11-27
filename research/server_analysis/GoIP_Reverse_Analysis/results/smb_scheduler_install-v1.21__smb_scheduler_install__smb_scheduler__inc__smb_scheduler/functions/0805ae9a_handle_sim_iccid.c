/* FUNCTION handle_sim_iccid @ 0805ae9a */

void handle_sim_iccid(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char local_50 [64];
  int local_10;
  char *local_c;
  
  local_10 = 0;
  local_10 = search_exist_id(*(undefined4 *)(param_1 + 4),param_2);
  if (local_10 != 0) {
    iVar1 = md5cmp(*(undefined4 *)(local_10 + 0x54),param_3);
    if (iVar1 == 0) {
      local_c = (char *)(param_3 + 0x20);
      sprintf(local_50,"CCID %s",local_c);
      send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(local_10 + 0x2c),
                     *(undefined4 *)(local_10 + 0x28),0,local_50);
    }
  }
  return;
}



