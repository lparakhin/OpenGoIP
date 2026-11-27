/* FUNCTION machine_reboot @ 08051354 */

void machine_reboot(int *param_1,uint param_2,char param_3)

{
  int iVar1;
  undefined4 local_1c;
  int local_c;
  
  if (param_3 == '\x01') {
    local_1c = *(undefined4 *)(*param_1 + 4);
  }
  else {
    local_1c = *(undefined4 *)(*param_1 + 8);
  }
  local_c = datalist_first(local_1c);
  while( true ) {
    if (local_c == 0) {
      return;
    }
    iVar1 = datalist_itdata(local_c);
    if (*(uint *)(iVar1 + 0x28) / 100 == param_2) break;
    local_c = datalist_next(local_c);
  }
  dlog(0,"machine_reboot","manager.c",0x331,"cli %d machine reboot",*(undefined4 *)(iVar1 + 0x28));
  send_ctl_msg(iVar1,0x3c,0,0,1);
  cli_expiry(iVar1);
  return;
}



