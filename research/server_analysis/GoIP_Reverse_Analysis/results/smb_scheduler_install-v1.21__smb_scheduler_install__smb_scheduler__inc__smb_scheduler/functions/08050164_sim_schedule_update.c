/* FUNCTION sim_schedule_update @ 08050164 */

void sim_schedule_update(int param_1,int param_2,char *param_3)

{
  int local_68;
  int local_64;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  undefined1 local_19;
  int local_18;
  int local_14;
  
  local_28 = 0;
  local_19 = 0;
  if (param_3 != (char *)0x0) {
    local_28 = get_dev(param_1,param_2,1);
    if (local_28 != 0) {
      dev_sch_destroy(local_28);
      local_20 = strchr(param_3,0x3b);
      while (local_20 != (char *)0x0) {
        sscanf(param_3,"%d)%d:%d-%d:%d,%d,%d,%d",&local_2c,&local_30,&local_34,&local_38,&local_3c,
               &local_40,&local_44,&local_48);
        sim_sch_add(local_28,local_2c,local_30,local_34,local_38,local_3c,local_40,local_44,local_48
                   );
        param_3 = local_20 + 1;
        local_20 = strchr(param_3,0x3b);
        local_19 = 1;
      }
      local_24 = get_sim_current_sch(local_28);
      if (local_24 == 0) {
        for (local_18 = datalist_first(*(undefined4 *)(param_1 + 4)); local_18 != 0;
            local_18 = datalist_next(local_18)) {
          local_14 = datalist_itdata(local_18);
          if ((*(int *)(local_14 + 0x28) == param_2) && (*(int *)(local_14 + 0x98) != 0)) {
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x1c) = 0xffffffff;
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x20) = 0xffffffff;
            *(undefined4 *)(*(int *)(local_14 + 0x98) + 0x28) = 0xffffffff;
          }
        }
        if (*(int *)(local_28 + 0x20) == -1) {
          local_54 = -1;
        }
        else {
          local_54 = *(int *)(local_28 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_54,0xffffffff,0xffffffff,
                   (int)*(char *)(local_28 + 0x18),(int)*(char *)(local_28 + 0x19),
                   (int)*(char *)(local_28 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(local_28 + 0x28),
                           0xffffffff);
      }
      else {
        if (*(int *)(local_24 + 0x1c) == -1) {
          local_68 = -1;
        }
        else {
          local_68 = *(int *)(local_24 + 0x1c) / 0x3c;
        }
        if (*(int *)(local_28 + 0x20) == -1) {
          local_64 = -1;
        }
        else {
          local_64 = *(int *)(local_28 + 0x20) / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(param_1 + 0x14),param_2,local_64,local_68,
                   *(undefined4 *)(local_24 + 0x20),(int)*(char *)(local_28 + 0x18),
                   (int)*(char *)(local_28 + 0x19),(int)*(char *)(local_28 + 0x1a));
        send_dev_sms_limit(*(undefined4 *)(param_1 + 0x14),param_2,*(undefined4 *)(local_28 + 0x28),
                           *(undefined4 *)(local_24 + 0x28));
      }
      cli_update(param_1,param_2,1);
    }
  }
  return;
}



