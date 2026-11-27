/* FUNCTION dev_disable @ 08049d2f */

undefined4 dev_disable(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  int iVar2;
  undefined4 local_24;
  int local_14;
  
  dlog(0,"dev_disable","dev.c",0xa7,"id=%d type=%d disable=%d",param_2,param_3,param_4);
  if (param_3 == '\x01') {
    local_24 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    local_24 = *(undefined4 *)(param_1 + 0x10);
  }
  local_14 = datalist_first(local_24);
  while( true ) {
    if (local_14 == 0) {
      return 0xffffffff;
    }
    iVar2 = datalist_itdata(local_14);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == param_2)) break;
    local_14 = datalist_next(local_14);
  }
  cVar1 = *(char *)(iVar2 + 0x10);
  *(char *)(iVar2 + 0x10) = param_4;
  if (cVar1 != param_4) {
    cli_disable(param_1,param_2,param_3,param_4);
  }
  return 0;
}



