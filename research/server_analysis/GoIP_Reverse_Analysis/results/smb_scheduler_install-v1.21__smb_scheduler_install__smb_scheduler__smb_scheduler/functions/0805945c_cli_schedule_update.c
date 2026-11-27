/* FUNCTION cli_schedule_update @ 0805945c */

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
  
  stop_timer(param_1[0x20]);
  sim_sch_set(param_1,1);
  if (((char)param_1[0x1f] == '\0') && (param_1[0x15] != 0)) {
    mission_expiry(param_1[0x15]);
  }
  if ((char)param_1[0x1f] != '\0') {
    if (param_1[0x15] == 0) {
      iVar1 = *param_1;
      if (param_1[0x21] == 0) {
        if (param_1[0x1b] == -1) {
          local_24 = -1;
        }
        else {
          local_24 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_24,0xffffffff,0xffffffff,0,0,0);
      }
      else {
        if (*(int *)(param_1[0x21] + 0x14) == -1) {
          local_2c = -1;
        }
        else {
          local_2c = *(int *)(param_1[0x21] + 0x14) / 0x3c;
        }
        if (param_1[0x1b] == -1) {
          local_28 = -1;
        }
        else {
          local_28 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar1 + 0x2c),param_1[7],local_28,local_2c,
                   *(undefined4 *)(param_1[0x21] + 0x18),0,0,0);
      }
      if (param_1[10] == 0) {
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
      iVar1 = param_1[0x15];
      iVar2 = *param_1;
      if (param_1[0x21] == 0) {
        dlog(0,"cli_schedule_update","svr.c",0x3d7,
             "cli%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
             ,param_1[7],0xffffffff,0xffffffff,(int)(char)param_1[0x1d],
             (int)*(char *)((int)param_1 + 0x75),(int)*(char *)((int)param_1 + 0x76),
             (int)*(char *)((int)param_1 + 0x77));
        send_limit_time(iVar1,0x2d,param_1[0x1b],param_1[0x1c],0xffffffff,0xffffffff,
                        (int)(char)param_1[0x1d],(int)*(char *)((int)param_1 + 0x75),
                        (int)*(char *)((int)param_1 + 0x76),(int)*(char *)((int)param_1 + 0x77),1);
        if (param_1[0x1b] == -1) {
          local_34 = -1;
        }
        else {
          local_34 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x2c),param_1[7],local_34,0xffffffff,0xffffffff,0,0,0);
      }
      else {
        dlog(0,"cli_schedule_update","svr.c",0x3d2,
             "cli%d sch_limit_time=%d sch_limit_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d"
             ,param_1[7],*(undefined4 *)(param_1[0x21] + 0x14),*(undefined4 *)(param_1[0x21] + 0x18)
             ,(int)(char)param_1[0x1d],(int)*(char *)((int)param_1 + 0x75),
             (int)*(char *)((int)param_1 + 0x76),(int)*(char *)((int)param_1 + 0x77));
        send_limit_time(iVar1,0x2d,param_1[0x1b],param_1[0x1c],*(undefined4 *)(param_1[0x21] + 0x14)
                        ,*(undefined4 *)(param_1[0x21] + 0x18),(int)(char)param_1[0x1d],
                        (int)*(char *)((int)param_1 + 0x75),(int)*(char *)((int)param_1 + 0x76),
                        (int)*(char *)((int)param_1 + 0x77),1);
        if (*(int *)(param_1[0x21] + 0x14) == -1) {
          local_3c = -1;
        }
        else {
          local_3c = *(int *)(param_1[0x21] + 0x14) / 0x3c;
        }
        if (param_1[0x1b] == -1) {
          local_38 = -1;
        }
        else {
          local_38 = param_1[0x1b] / 0x3c;
        }
        send_dev_called_time
                  (*(undefined4 *)(iVar2 + 0x2c),param_1[7],local_38,local_3c,
                   *(undefined4 *)(param_1[0x21] + 0x18),0,0,0);
      }
    }
  }
  return;
}



