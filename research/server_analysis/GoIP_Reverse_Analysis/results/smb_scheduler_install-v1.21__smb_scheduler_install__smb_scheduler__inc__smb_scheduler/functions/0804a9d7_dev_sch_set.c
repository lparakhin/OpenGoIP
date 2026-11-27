/* FUNCTION dev_sch_set @ 0804a9d7 */

void dev_sch_set(int param_1,int param_2)

{
  time_t local_24;
  int local_20;
  tm *local_1c;
  int *local_18;
  int local_14;
  uint *local_10;
  int local_c;
  
  if (param_1 != 0) {
    local_24 = time((time_t *)0x0);
    local_1c = localtime(&local_24);
    if (*(int *)(param_1 + 0x38) != 0) {
      for (local_20 = datalist_first(*(undefined4 *)(param_1 + 0x38)); local_20 != 0;
          local_20 = datalist_next(local_20)) {
        local_18 = (int *)datalist_itdata(local_20);
        if ((local_18 != (int *)0x0) && (*local_18 == local_1c->tm_wday)) {
          local_14 = 0;
          if ((local_18[1] != local_18[2]) &&
             ((local_1c->tm_hour == local_18[1] && ((uint)local_18[3] <= (uint)local_1c->tm_min))))
          {
            local_14 = (local_18[2] - local_1c->tm_hour) * 0xe10 + local_18[4] * 0x3c +
                       (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] != local_18[2]) && (local_1c->tm_hour == local_18[2])) &&
             ((uint)local_1c->tm_min < (uint)local_18[4])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[4] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] != local_18[2]) && ((uint)local_18[1] < (uint)local_1c->tm_hour)) &&
             ((uint)local_1c->tm_hour < (uint)local_18[2])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[2] - local_1c->tm_hour) * 0xe10 + local_18[4] * 0x3c +
                       (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
          if (((local_18[1] == local_18[2]) && (local_1c->tm_hour == local_18[1])) &&
             (((uint)local_18[3] <= (uint)local_1c->tm_min &&
              ((uint)local_1c->tm_min < (uint)local_18[4])))) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_14 = (local_18[4] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_14 * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            if (param_2 == 0) {
              return;
            }
            local_18[7] = local_18[5];
            local_18[8] = local_18[6];
            return;
          }
        }
      }
      for (local_20 = datalist_first(*(undefined4 *)(param_1 + 0x38)); local_20 != 0;
          local_20 = datalist_next(local_20)) {
        local_10 = (uint *)datalist_itdata(local_20);
        local_c = 0;
        if ((local_10 == (uint *)0x0) || (*local_10 != local_1c->tm_wday)) {
          if ((uint)local_1c->tm_wday < *local_10) {
            local_c = local_10[1] * 0xe10 + local_10[3] * 0x3c +
                      (*local_10 - local_1c->tm_wday) * 0x15180 +
                      (0x3c - local_1c->tm_min) * 0x3c + (0x17 - local_1c->tm_hour) * 0xe10 +
                      -0x1517e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
        }
        else {
          if ((uint)local_1c->tm_hour < local_10[1]) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_c = (local_10[1] - local_1c->tm_hour) * 0xe10 + local_10[3] * 0x3c +
                      (0x3c - local_1c->tm_min) * 0x3c + -0xe0e;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
          if ((local_1c->tm_hour == local_10[1]) && ((uint)local_1c->tm_min < local_10[3])) {
            stop_timer(*(undefined4 *)(param_1 + 0x3c));
            local_c = (local_10[3] - local_1c->tm_min) * 0x3c + 2;
            set_timer_interval(*(undefined4 *)(param_1 + 0x3c),local_c * 1000);
            start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
            return;
          }
        }
      }
    }
  }
  return;
}



