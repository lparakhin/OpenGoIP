/* 00014868 basest_switching */

void basest_switching(int *param_1)

{
  int iVar1;
  
  __debug_log(4,DAT_00014908 /* basest_switching */,DAT_00014910 /* basest.c */,DAT_0001490c,DAT_00014904 /* channel%d basest switching\n */,
              *(int *)(*(int *)(*param_1 + 0x10c) + 0x2ac) + 1);
  stop_timer(param_1[1]);
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x29] = 1;
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x65c) == 0) {
    basest_lock2();
  }
  iVar1 = interval_cal(param_1[0x2a],param_1[0x2b],1);
  set_timer_interval(param_1[1],iVar1 * 60000);
  return;
}


