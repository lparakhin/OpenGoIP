/* FUNCTION dev_network_checking @ 08049e49 */

undefined4 dev_network_checking(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 local_20;
  int local_10;
  
  dlog(0,"dev_network_checking","dev.c",0xbd,"id=%d type=%d",param_2,param_3);
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return 0xffffffff;
    }
    iVar1 = datalist_itdata(local_10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  start_network_checking(iVar1);
  return 0;
}



