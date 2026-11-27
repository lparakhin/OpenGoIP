/* FUNCTION cli_schedule_update @ 0805d28c */

void cli_schedule_update(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  int local_28;
  int local_24;
  
  stop_timer(param_1[0x25]);
  sim_sch_set(param_1,1);
  if (((char)param_1[0x24] == '\0') && (param_1[0x18] != 0)) {
    mission_expiry(param_1[0x18]);
  }
  if ((char)param_1[0x24] != '\0') {
    if (param_1[0x18] == 0) {
      iVar1 = *param_1;
      if (param_1[0x26] == 0) {
        if (param_1[0x1f] == -1) {
          local_24 = -1;
        }
        else {
          local_24 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x14),param_1[10],local_24,0xffffffff,0xffffffff,0,0,0);
        send_dev_sms_limit(*(undefined4 *)(iVar1 + 0x14),param_1[10],param_1[0x21],0xffffffff);
      }
      else {
        if (*(int *)(param_1[0x26] + 0x14) == -1) {
          local_2c = -1;
        }
        else {
          local_2c = *(int *)(param_1[0x26] + 0x14) / 0x3c;
        }
        if (param_1[0x1f] == -1) {
          local_28 = -1;
        }
        else {
          local_28 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x14),param_1[10],local_28,local_2c,
                   *(undefined4 *)(param_1[0x26] + 0x18),0,0,0);
        send_dev_sms_limit(*(undefined4 *)(iVar1 + 0x14),param_1[10],param_1[0x21],
                           *(undefined4 *)(param_1[0x26] + 0x24));
      }
      if (param_1[0xd] == 0) {
        if ((local_scheduler == 0) || (sche_mode != 1)) {
          scheduler(iVar1);
        }
        else {
          scheduler_fixed(iVar1);
        }
      }
      else {
        scheduler_fixed2(iVar1);
      }
    }
    else {
      iVar1 = param_1[0x18];
      iVar2 = *param_1;
      if (param_1[0x26] == 0) {
        send_limit_time(iVar1,0x2d,param_1[0x1f],param_1[0x20],0xffffffff,0xffffffff,
                        (int)(char)param_1[0x22],(int)*(char *)((int)param_1 + 0x89),
                        (int)*(char *)((int)param_1 + 0x8a),(int)*(char *)((int)param_1 + 0x8b),1);
        if (param_1[0x1f] == -1) {
          local_34 = -1;
        }
        else {
          local_34 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x14),param_1[10],local_34,0xffffffff,0xffffffff,0,0,0);
        send_limit_sms(iVar1,0x2e,param_1[0x21],0xffffffff,1);
        send_dev_sms_limit(*(undefined4 *)(iVar2 + 0x14),param_1[10],param_1[0x21],0xffffffff);
      }
      else {
        send_limit_time(iVar1,0x2d,param_1[0x1f],param_1[0x20],*(undefined4 *)(param_1[0x26] + 0x14)
                        ,*(undefined4 *)(param_1[0x26] + 0x18),(int)(char)param_1[0x22],
                        (int)*(char *)((int)param_1 + 0x89),(int)*(char *)((int)param_1 + 0x8a),
                        (int)*(char *)((int)param_1 + 0x8b),1);
        if (*(int *)(param_1[0x26] + 0x14) == -1) {
          local_3c = -1;
        }
        else {
          local_3c = *(int *)(param_1[0x26] + 0x14) / 0x3c;
        }
        if (param_1[0x1f] == -1) {
          local_38 = -1;
        }
        else {
          local_38 = param_1[0x1f] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x14),param_1[10],local_38,local_3c,
                   *(undefined4 *)(param_1[0x26] + 0x18),0,0,0);
        send_limit_sms(iVar1,0x2e,param_1[0x21],*(undefined4 *)(param_1[0x26] + 0x24),1);
        send_dev_sms_limit(*(undefined4 *)(iVar2 + 0x14),param_1[10],param_1[0x21],
                           *(undefined4 *)(param_1[0x26] + 0x24));
      }
    }
  }
  return;
}



