/* FUNCTION sim_sch_set @ 0804b0a4 */

void sim_sch_set(int *param_1,int param_2)

{
  char local_ac [128];
  time_t local_2c;
  int local_28;
  tm *local_24;
  int *local_20;
  int local_1c;
  uint *local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  local_24 = localtime(&local_2c);
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (param_1[0x23] != 0) {
    for (local_28 = datalist_first(param_1[0x23]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_20 = (int *)datalist_itdata(local_28);
      if ((local_20 != (int *)0x0) && (*local_20 == local_24->tm_wday)) {
        local_1c = 0;
        if ((local_20[1] != local_20[2]) &&
           ((local_24->tm_hour == local_20[1] && ((uint)local_20[3] <= (uint)local_24->tm_min)))) {
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          stop_timer(param_1[0x25]);
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x20b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[2])) &&
           ((uint)local_24->tm_min < (uint)local_20[4])) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x21b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] != local_20[2]) && ((uint)local_20[1] < (uint)local_24->tm_hour)) &&
           ((uint)local_24->tm_hour < (uint)local_20[2])) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x22b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d rm_sms=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               local_20[10],(int)(char)param_1[0x24]);
          return;
        }
        if (((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
           (((uint)local_20[3] <= (uint)local_24->tm_min &&
            ((uint)local_24->tm_min < (uint)local_20[4])))) {
          stop_timer(param_1[0x25]);
          local_1c = (local_20[4] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_1c * 1000);
          start_timer(param_1[0x25],0xffffffff);
          param_1[0x26] = (int)local_20;
          if (param_2 != 0) {
            local_20[7] = local_20[5];
            local_20[8] = local_20[6];
            local_20[10] = local_20[9];
          }
          if (((local_20[7] == 0) || (local_20[8] == 0)) || (local_20[10] == 0)) {
            *(undefined1 *)(param_1 + 0x24) = 0;
          }
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,
                         "SIM scheduler start");
          snprintf(local_ac,0x80,
                   "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d limit_sms %d",
                   local_20[1],local_20[3],local_20[2],local_20[4],local_1c,
                   *(int *)(param_1[0x26] + 0x14),*(int *)(param_1[0x26] + 0x18),
                   *(int *)(param_1[0x26] + 0x24));
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x23b,
               "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,
               local_20[1],local_20[3],local_20[2],local_20[4],local_1c,local_20[7],local_20[8],
               (int)(char)param_1[0x24]);
          return;
        }
      }
    }
    checkpoint(0,"sim_sch_set","dev.c",0x241);
    for (local_28 = datalist_first(param_1[0x23]); local_28 != 0; local_28 = datalist_next(local_28)
        ) {
      local_18 = (uint *)datalist_itdata(local_28);
      local_14 = 0;
      if ((local_18 == (uint *)0x0) || (*local_18 != local_24->tm_wday)) {
        if ((uint)local_24->tm_wday < *local_18) {
          local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                     (*local_18 - local_24->tm_wday) * 0x15180 +
                     (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10 +
                     -0x1517e;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          return;
        }
      }
      else {
        if ((uint)local_24->tm_hour < local_18[1]) {
          stop_timer(param_1[0x25]);
          local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                     (0x3c - local_24->tm_min) * 0x3c + -0xe0e;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x24c,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
        if ((local_24->tm_hour == local_18[1]) && ((uint)local_24->tm_min < local_18[3])) {
          stop_timer(param_1[0x25]);
          local_14 = (local_18[3] - local_24->tm_min) * 0x3c + 2;
          set_timer_interval(param_1[0x25],local_14 * 1000);
          start_timer(param_1[0x25],0xffffffff);
          snprintf(local_ac,0x80,"SIM next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],
                   local_18[3],local_18[2],local_18[4],local_14);
          send_sys_state(*(undefined4 *)(*param_1 + 0x14),(short)param_1[0xb],param_1[10],0,local_ac
                        );
          dlog(0,"sim_sch_set","dev.c",0x255,
               "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
               ,param_1[10],local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
               local_18[1],local_18[3],local_18[2],local_18[4],local_14);
          return;
        }
      }
    }
  }
  return;
}



