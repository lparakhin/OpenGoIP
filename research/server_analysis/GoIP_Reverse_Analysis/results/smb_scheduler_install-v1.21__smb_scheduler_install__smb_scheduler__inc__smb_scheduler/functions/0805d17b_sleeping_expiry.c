/* FUNCTION sleeping_expiry @ 0805d17b */

void sleeping_expiry(int *param_1)

{
  stop_timer(param_1[6]);
  param_1[0x1a] = 0;
  if (*(char *)((int)param_1 + 0x32) == '\x02') {
    dlog(0,"sleeping_expiry","svr.c",0x5b0,"Module cli %d sleeping expiry!",param_1[10]);
    scheduler(*param_1);
  }
  else {
    dlog(0,"sleeping_expiry","svr.c",0x5b4,"SIM cli %d sleeping expiry!",param_1[10]);
    send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,"SIM sleep 0")
    ;
    scheduler(*param_1);
  }
  return;
}



