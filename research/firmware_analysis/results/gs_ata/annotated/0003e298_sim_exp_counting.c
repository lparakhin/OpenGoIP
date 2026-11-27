/* 0003e298 sim_exp_counting */

void sim_exp_counting(int *param_1)

{
  int iVar1;
  
  stop_timer(param_1[1]);
  iVar1 = param_1[5];
  param_1[5] = iVar1 + 1;
  if (((*(int *)(*param_1 + 0x7f4) == 0) && (0 < param_1[4])) && (param_1[4] <= iVar1 + 1)) {
    if (param_1[8] == 0) {
      return;
    }
    ata_emit_event(*param_1,DAT_0003e300 /* GSMDropCall */);
    return;
  }
  start_timer(param_1[1],0xffffffff);
  return;
}


