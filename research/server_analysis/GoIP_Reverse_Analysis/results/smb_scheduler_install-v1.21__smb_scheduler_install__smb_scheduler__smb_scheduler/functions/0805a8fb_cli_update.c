/* FUNCTION cli_update @ 0805a8fb */

void cli_update(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_10;
  
  if (param_3 == '\x01') {
    local_1c = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    local_1c = *(undefined4 *)(param_1 + 0x20);
  }
  local_10 = datalist_first(local_1c);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_10);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_10 = datalist_next(local_10);
  }
  cli_expiry(iVar1);
  return;
}



