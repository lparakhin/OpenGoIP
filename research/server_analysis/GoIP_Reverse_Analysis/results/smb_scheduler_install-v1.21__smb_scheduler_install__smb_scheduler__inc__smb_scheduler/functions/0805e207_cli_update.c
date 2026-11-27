/* FUNCTION cli_update @ 0805e207 */

void cli_update(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  int local_10;
  
  if (param_3 == '\x01') {
    local_28 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_28 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_28);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  if (*(char *)(iVar1 + 0x32) == '\x02') {
    local_20 = *(undefined4 *)(iVar1 + 0x28);
  }
  else {
    local_20 = 0;
  }
  if (*(char *)(iVar1 + 0x32) == '\x01') {
    local_1c = *(undefined4 *)(iVar1 + 0x28);
  }
  else {
    local_1c = 0;
  }
  send_sys_state(*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar1 + 0x2c),local_1c,local_20,
                 "cli_update");
  cli_expiry(iVar1);
  return;
}



