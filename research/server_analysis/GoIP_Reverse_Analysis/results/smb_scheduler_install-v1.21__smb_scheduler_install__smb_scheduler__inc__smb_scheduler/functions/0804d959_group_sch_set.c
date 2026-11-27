/* FUNCTION group_sch_set @ 0804d959 */

void group_sch_set(uint *param_1,int param_2)

{
  int iVar1;
  char local_ac [128];
  time_t local_2c;
  int local_28;
  tm *local_24;
  int *local_20;
  uint local_1c;
  uint *local_18;
  int local_14;
  
  local_2c = time((time_t *)0x0);
  local_24 = localtime(&local_2c);
  dlog(0,"group_sch_set","group.c",0x192,
       "group%d l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d",*param_1,local_24->tm_wday,
       local_24->tm_hour,local_24->tm_min);
  local_28 = datalist_first(param_1[0xb]);
  do {
    if (local_28 == 0) {
      *(undefined1 *)((int)param_1 + 0x1d) = 0;
      local_28 = datalist_first(param_1[0xb]);
      do {
        if (local_28 == 0) {
          return;
        }
        local_18 = (uint *)datalist_itdata(local_28);
        local_14 = 0;
        if ((local_18 == (uint *)0x0) || (*local_18 != local_24->tm_wday)) {
          if ((uint)local_24->tm_wday < *local_18) {
            local_14 = local_18[1] * 0xe10 + local_18[3] * 0x3c +
                       (*local_18 - local_24->tm_wday) * 0x15180 + -0x15180 +
                       (0x3c - local_24->tm_min) * 0x3c + (0x17 - local_24->tm_hour) * 0xe10;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1e7,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
        }
        else {
          if ((uint)local_24->tm_hour < local_18[1]) {
            local_14 = (local_18[1] - local_24->tm_hour) * 0xe10 + local_18[3] * 0x3c +
                       (0x3c - local_24->tm_min) * 0x3c + -0xe10;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1d2,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
          if ((local_24->tm_hour == local_18[1]) && ((uint)local_24->tm_min < local_18[3])) {
            local_14 = (local_18[3] - local_24->tm_min) * 0x3c;
            stop_timer(param_1[3]);
            set_timer_interval(param_1[3],local_14 * 1000);
            start_timer(param_1[3],0xffffffff);
            if (param_2 != 0) {
              sprintf(local_ac,"next schedule %02d:%02d-%02d:%02d wait %d",local_18[1],local_18[3],
                      local_18[2],local_18[4],local_14);
              send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
            }
            dlog(0,"group_sch_set","group.c",0x1db,
                 "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d"
                 ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_18,
                 local_18[1],local_18[3],local_18[2],local_18[4],local_14);
            return;
          }
        }
        local_28 = datalist_next(local_28);
      } while( true );
    }
    local_20 = (int *)datalist_itdata(local_28);
    if ((local_20 != (int *)0x0) && (*local_20 == local_24->tm_wday)) {
      local_1c = 0;
      if ((local_20[1] != local_20[2]) &&
         ((local_24->tm_hour == local_20[1] && ((uint)local_20[3] <= (uint)local_24->tm_min)))) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        local_1c = ((local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                   (0x3c - local_24->tm_min) * 0x3c) - 0xe10;
        set_timer_interval(param_1[2],local_1c * 1000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x19f,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] != local_20[2]) && (local_24->tm_hour == local_20[2])) &&
         ((uint)local_24->tm_min < (uint)local_20[4])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        iVar1 = local_20[4] - local_24->tm_min;
        local_1c = iVar1 * 0x3c;
        set_timer_interval(param_1[2],iVar1 * 60000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1aa,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] != local_20[2]) && ((uint)local_20[1] < (uint)local_24->tm_hour)) &&
         ((uint)local_24->tm_hour < (uint)local_20[2])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        local_1c = ((local_20[2] - local_24->tm_hour) * 0xe10 + local_20[4] * 0x3c +
                   (0x3c - local_24->tm_min) * 0x3c) - 0xe10;
        set_timer_interval(param_1[2],local_1c * 1000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1b5,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
      if (((local_20[1] == local_20[2]) && (local_24->tm_hour == local_20[1])) &&
         (((uint)local_20[3] <= (uint)local_24->tm_min &&
          ((uint)local_24->tm_min < (uint)local_20[4])))) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        stop_timer(param_1[2]);
        iVar1 = local_20[4] - local_24->tm_min;
        local_1c = iVar1 * 0x3c;
        set_timer_interval(param_1[2],iVar1 * 60000);
        param_1[9] = local_1c;
        start_timer(param_1[2],0xffffffff);
        if (param_2 != 0) {
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,"scheduler start")
          ;
          sprintf(local_ac,"schedule %02d:%02d-%02d:%02d work %d",local_20[1],local_20[3],
                  local_20[2],local_20[4],local_1c);
          send_sys_state(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,local_ac);
        }
        dlog(0,"group_sch_set","group.c",0x1c0,
             "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d"
             ,*param_1,local_24->tm_wday,local_24->tm_hour,local_24->tm_min,*local_20,local_20[1],
             local_20[3],local_20[2],local_20[4],local_1c);
        return;
      }
    }
    local_28 = datalist_next(local_28);
  } while( true );
}



