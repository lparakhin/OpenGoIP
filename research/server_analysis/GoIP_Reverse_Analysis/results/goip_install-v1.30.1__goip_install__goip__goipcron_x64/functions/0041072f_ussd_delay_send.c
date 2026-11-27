/* FUNCTION ussd_delay_send @ 0041072f */

undefined8 ussd_delay_send(long param_1,int param_2)

{
  time_t tVar1;
  undefined8 uVar2;
  int local_24;
  int local_14;
  long local_10;
  
  local_10 = auto_ussd_head;
  local_14 = -1;
  for (; local_10 != 0; local_10 = *(long *)(local_10 + 0x458)) {
    if (*(int *)(local_10 + 0x2d0) == *(int *)(param_1 + 0x2d0)) {
      local_14 = local_14 + 1;
    }
  }
  if (param_2 == -1) {
    dlog("ussd_delay_send","auto_ussd.c",0x36a,"send now");
    *(undefined4 *)(param_1 + 0x34c) = 0;
    tVar1 = time((time_t *)0x0);
    *(int *)(param_1 + 0x344) = (int)tVar1;
    uVar2 = ussd_send(param_1);
  }
  else {
    local_24 = param_2;
    if (param_2 < local_14 * 10) {
      local_24 = local_14 * 10;
    }
    dlog("ussd_delay_send","auto_ussd.c",0x372,"wait %d seconds",local_24);
    tVar1 = time((time_t *)0x0);
    *(int *)(param_1 + 0x34c) = local_24 + (int)tVar1;
    uVar2 = 0;
  }
  return uVar2;
}



