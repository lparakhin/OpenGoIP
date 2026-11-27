/* FUNCTION dev_reset_call_limit @ 08049f13 */

undefined4 dev_reset_call_limit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_54;
  int local_50;
  int local_38;
  int local_34;
  int local_24;
  
  iVar1 = get_dev(param_1,param_2,1);
  if (iVar1 != 0) {
    dev_sch_set(iVar1,param_3);
  }
  local_24 = datalist_first(*(undefined4 *)(param_1 + 4));
  while( true ) {
    if (local_24 == 0) {
      local_24 = datalist_first(*(undefined4 *)(param_1 + 0xc));
      while( true ) {
        if (local_24 == 0) {
          return 0xffffffff;
        }
        iVar1 = datalist_itdata(local_24);
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_2)) break;
        local_24 = datalist_next(local_24);
      }
      iVar2 = get_sim_current_sch(iVar1);
      if (iVar2 != 0) {
        if (param_3 != 0) {
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x14);
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x24);
        }
        if (*(int *)(iVar2 + 0x1c) == -1) {
          local_38 = -1;
        }
        else {
          local_38 = *(int *)(iVar2 + 0x1c) / 0x3c;
        }
        if (*(int *)(iVar1 + 0x20) == -1) {
          local_34 = -1;
        }
        else {
          local_34 = *(int *)(iVar1 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_34,local_38,
                   *(undefined4 *)(iVar2 + 0x20),(int)*(char *)(iVar1 + 0x18),
                   (int)*(char *)(iVar1 + 0x19),(int)*(char *)(iVar1 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(iVar1 + 0x28),
                           *(undefined4 *)(iVar2 + 0x24));
      }
      return 0;
    }
    iVar1 = datalist_itdata(local_24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_2)) break;
    local_24 = datalist_next(local_24);
  }
  if (*(int *)(iVar1 + 0x98) != 0) {
    if (param_3 != 0) {
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x1c) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x14);
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x18);
      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x28) =
           *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x24);
    }
    if (*(int *)(iVar1 + 0x60) != 0) {
      send_limit_time(*(undefined4 *)(iVar1 + 0x60),0x2d,*(undefined4 *)(iVar1 + 0x7c),
                      *(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x1c),
                      *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20),(int)*(char *)(iVar1 + 0x88),
                      (int)*(char *)(iVar1 + 0x89),(int)*(char *)(iVar1 + 0x8a),
                      (int)*(char *)(iVar1 + 0x8b),1);
      send_limit_sms(*(undefined4 *)(iVar1 + 0x60),0x2e,*(undefined4 *)(iVar1 + 0x84),
                     *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x28),1);
    }
    if (*(int *)(*(int *)(iVar1 + 0x98) + 0x1c) == -1) {
      local_54 = -1;
    }
    else {
      local_54 = *(int *)(*(int *)(iVar1 + 0x98) + 0x1c) / 0x3c;
    }
    if (*(int *)(iVar1 + 0x7c) == -1) {
      local_50 = -1;
    }
    else {
      local_50 = *(int *)(iVar1 + 0x7c) / 0x3c;
    }
    send_dev_called_time
              (*(undefined4 *)(param_1 + 0x14),param_2,local_50,local_54,
               *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x20),(int)*(char *)(iVar1 + 0x88),
               (int)*(char *)(iVar1 + 0x89),(int)*(char *)(iVar1 + 0x8a));
    send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(iVar1 + 0x84),
                       *(undefined4 *)(*(int *)(iVar1 + 0x98) + 0x24));
    sim_sch_set(iVar1,param_3);
    if (*(int *)(iVar1 + 0x34) == 0) {
      scheduler(param_1);
    }
    else {
      scheduler_fixed2(param_1);
    }
  }
  return 0;
}



