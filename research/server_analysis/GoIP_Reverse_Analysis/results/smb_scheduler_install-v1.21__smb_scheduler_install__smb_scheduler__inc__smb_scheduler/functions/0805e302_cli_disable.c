/* FUNCTION cli_disable @ 0805e302 */

void cli_disable(int param_1,int param_2,char param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_10;
  
  if (param_3 == '\x01') {
    local_20 = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 8);
  }
  uVar1 = (uint)param_4;
  dlog(0,"cli_disable","svr.c",0x66f,"id:%d,type=%d,disable=%d",param_2,param_3,uVar1);
  local_10 = datalist_first(local_20);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    iVar2 = datalist_itdata(local_10);
    dlog(0,"cli_disable","svr.c",0x672,"cli->id=%d id=%d",*(undefined4 *)(iVar2 + 0x28),param_2,
         uVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == param_2)) break;
    local_10 = datalist_next(local_10);
  }
  if ((*(char *)(iVar2 + 0x32) == '\x01') && (*(int *)(iVar2 + 0x60) != 0)) {
    send_binding_state(*(undefined4 *)(iVar2 + 0x60));
  }
  send_dev_disable(iVar2,param_4);
  if (*(int *)(iVar2 + 0x20) == 0) {
    uVar3 = _create_timer(1000,iVar2,cli_expiry,"cli_expiry");
    *(undefined4 *)(iVar2 + 0x20) = uVar3;
  }
  start_timer(*(undefined4 *)(iVar2 + 0x20),0xffffffff);
  return;
}



