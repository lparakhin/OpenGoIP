/* FUNCTION sleeping_expiry @ 0805936b */

void sleeping_expiry(int *param_1)

{
  stop_timer(param_1[6]);
  param_1[0x17] = 0;
  if (*(char *)((int)param_1 + 0x26) == '\x02') {
    dlog(0,"sleeping_expiry","svr.c",0x3be,"Module cli %d sleeping expiry!",param_1[7]);
    scheduler(*param_1);
  }
  else {
    dlog(0,"sleeping_expiry","svr.c",0x3c2,"SIM cli %d sleeping expiry!",param_1[7]);
    send_sys_state(*(undefined4 *)(*param_1 + 0x2c),(short)param_1[8],param_1[7],0,"SIM sleep 0");
    scheduler(*param_1);
  }
  return;
}



