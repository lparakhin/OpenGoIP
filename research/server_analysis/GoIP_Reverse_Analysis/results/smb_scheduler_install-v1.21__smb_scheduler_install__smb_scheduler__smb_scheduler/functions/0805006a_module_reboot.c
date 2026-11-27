/* FUNCTION module_reboot @ 0805006a */

void module_reboot(int *param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(*param_1 + 0x20));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(int *)(iVar1 + 0x1c) == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"module_reboot","manager.c",0x2b4,"cli %d module reboot",*(undefined4 *)(iVar1 + 0x1c));
  send_ctl_msg(iVar1,0x3d,0,0,1);
  cli_expiry(iVar1);
  return;
}



