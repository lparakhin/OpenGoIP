/* FUNCTION tcp_sending_fail @ 0805c4d3 */

void tcp_sending_fail(int *param_1)

{
  int iVar1;
  int local_1c;
  int local_18;
  
  stop_timer(param_1[7]);
  iVar1 = param_1[0x1e];
  param_1[0x1e] = iVar1 + 1;
  if (4 < iVar1) {
    if (*(char *)((int)param_1 + 0x32) == '\x02') {
      local_1c = param_1[10];
    }
    else {
      local_1c = 0;
    }
    if (*(char *)((int)param_1 + 0x32) == '\x01') {
      local_18 = param_1[10];
    }
    else {
      local_18 = 0;
    }
    send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],local_18,local_1c,
                   "tcp sending fail");
    cli_expiry(param_1);
  }
  return;
}



