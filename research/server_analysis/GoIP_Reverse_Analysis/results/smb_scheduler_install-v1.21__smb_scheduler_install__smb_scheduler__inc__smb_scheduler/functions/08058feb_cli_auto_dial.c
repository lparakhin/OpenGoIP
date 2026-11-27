/* FUNCTION cli_auto_dial @ 08058feb */

void cli_auto_dial(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(param_1 + 8));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_c = datalist_next(local_c);
  }
  cli_dialing(iVar1,param_3,param_4);
  return;
}



