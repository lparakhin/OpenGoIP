/* 00015bac set_watchdog_state */

void set_watchdog_state(undefined4 param_1)

{
  setsyscfg(DAT_00015bb8 /* WD_TIMER */,param_1);
  return;
}


