/* 0000b058 FUN_0000b058 */

void FUN_0000b058(undefined4 *param_1)

{
  *(undefined1 *)(param_1[0x89] + 0x26) = 0xff;
  if (*(char *)((int)param_1 + 0x489) == '\0') {
    FUN_000117f0(0,DAT_0000b130 /* "handle_simrst" */,DAT_0000b12c /* "cli.c" */,0x288,DAT_0000b134 /* "cli%d sim resetting" */,param_1[5]);
    *(undefined1 *)(param_1 + 0x122) = 5;
    param_1[0x126] = 0;
    FUN_0000cad8(*param_1,DAT_0000b138);
    FUN_000117f0(0,DAT_0000b130 /* "handle_simrst" */,DAT_0000b12c /* "cli.c" */,DAT_0000b140,DAT_0000b13c /* "cli%d power off\n" */,*param_1);
    FUN_0000c5b0(param_1,1);
    FUN_0000c518(param_1,0);
    FUN_0000af88(param_1);
    *(undefined1 *)((int)param_1 + 0x489) = 1;
    FUN_00015d0c(param_1[0x120],0xffffffff);
    FUN_00015d0c(param_1[0x121],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x48a) = 1;
    *(undefined1 *)(param_1 + 0x12a) = 1;
  }
  FUN_00015d0c(param_1[0x11f],0xffffffff);
  return;
}


