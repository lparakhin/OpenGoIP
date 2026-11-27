/* FUNCTION have_same_sock @ 0805fb0c */

undefined4 have_same_sock(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(param_1);
  while( true ) {
    if (local_c == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_c);
    if (((iVar1 != 0) && (iVar1 != param_2)) && (*(int *)(iVar1 + 0x3c) == *(int *)(param_2 + 0x3c))
       ) break;
    local_c = datalist_next(local_c);
  }
  return 1;
}



