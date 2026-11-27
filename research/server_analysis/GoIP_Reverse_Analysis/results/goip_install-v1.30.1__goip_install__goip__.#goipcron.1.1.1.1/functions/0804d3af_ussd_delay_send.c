/* FUNCTION ussd_delay_send @ 0804d3af */

undefined4 ussd_delay_send(int param_1,int param_2)

{
  time_t tVar1;
  undefined4 local_18;
  int local_10;
  int local_8;
  
  local_10 = auto_ussd_head;
  local_8 = -1;
  for (; local_10 != 0; local_10 = *(int *)(local_10 + 0x454)) {
    if (*(int *)(local_10 + 0x2d0) == *(int *)(param_1 + 0x2d0)) {
      local_8 = local_8 + 1;
    }
  }
  if (param_2 == -1) {
    dlog("ussd_delay_send","auto_ussd.c",0x36a,"send now");
    *(undefined4 *)(param_1 + 0x34c) = 0;
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x344) = tVar1;
    local_18 = ussd_send(param_1);
  }
  else {
    if (param_2 < local_8 * 10) {
      param_2 = local_8 * 10;
    }
    dlog("ussd_delay_send","auto_ussd.c",0x372,"wait %d seconds",param_2);
    tVar1 = time((time_t *)0x0);
    *(time_t *)(param_1 + 0x34c) = tVar1 + param_2;
    local_18 = 0;
  }
  return local_18;
}



