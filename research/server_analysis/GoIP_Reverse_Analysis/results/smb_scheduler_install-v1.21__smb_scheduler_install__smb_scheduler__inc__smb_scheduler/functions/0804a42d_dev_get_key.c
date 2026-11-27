/* FUNCTION dev_get_key @ 0804a42d */

undefined4 dev_get_key(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x10);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  return *(undefined4 *)(iVar1 + 0x2c);
}



