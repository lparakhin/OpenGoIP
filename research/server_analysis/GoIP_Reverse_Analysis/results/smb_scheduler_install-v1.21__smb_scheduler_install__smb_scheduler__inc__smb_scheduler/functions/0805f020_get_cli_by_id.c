/* FUNCTION get_cli_by_id @ 0805f020 */

int get_cli_by_id(int param_1,char param_2,int param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_2 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_3)) break;
    local_10 = datalist_next(local_10);
  }
  return iVar1;
}



