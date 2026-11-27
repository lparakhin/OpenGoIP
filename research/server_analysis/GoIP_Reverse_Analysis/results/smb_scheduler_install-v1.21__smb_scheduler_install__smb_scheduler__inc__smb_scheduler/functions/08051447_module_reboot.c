/* FUNCTION module_reboot @ 08051447 */

void module_reboot(int *param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  local_c = datalist_first(*(undefined4 *)(*param_1 + 8));
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(int *)(iVar1 + 0x28) == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"module_reboot","manager.c",0x341,"cli %d module reboot",*(undefined4 *)(iVar1 + 0x28));
  send_ctl_msg(iVar1,0x3d,0,0,1);
  cli_expiry(iVar1);
  return;
}



