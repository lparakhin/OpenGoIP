/* 0000b1ec FUN_0000b1ec */

void FUN_0000b1ec(undefined4 *param_1)

{
  thunk_FUN_00015ac0(param_1[0x120]);
  FUN_000117f0(0,DAT_0000b268 /* "sim_power_on" */,DAT_0000b264 /* "cli.c" */,0x2b8,DAT_0000b260 /* "cli%d power on\n" */,*param_1);
  FUN_0000c5b0(param_1,0);
  FUN_0000c518(param_1,0);
  *(undefined1 *)(param_1 + 0x12a) = 0;
  *(undefined1 *)((int)param_1 + 0x48a) = 1;
  *(undefined1 *)((int)param_1 + 0x489) = 1;
  FUN_00015d0c(param_1[0x11e],0xffffffff);
  return;
}


