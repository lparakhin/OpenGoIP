/* 0000b9b0 FUN_0000b9b0 */

void FUN_0000b9b0(undefined4 *param_1)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;
  
  thunk_FUN_00015ac0(param_1[0x121]);
  *(char *)(param_1 + 0x122) = *(char *)(param_1 + 0x122) + -1;
  if (*(char *)(param_1 + 0x122) != '\0') {
    FUN_000117f0(0,DAT_0000b1c8 /* "handle_simrst2" */,DAT_0000b1c0 /* "cli.c" */,DAT_0000b1c4,DAT_0000b1bc /* "cli%d sim resetting2" */,param_1[5],unaff_r4,unaff_r5,
                 unaff_lr);
    FUN_0000c5b0(param_1,1);
    FUN_0000c518(param_1,0);
    FUN_00015d0c(param_1[0x121],0xffffffff);
    *(undefined1 *)((int)param_1 + 0x48a) = 1;
    *(undefined1 *)(param_1 + 0x12a) = 1;
    *(undefined1 *)((int)param_1 + 0x489) = 1;
    FUN_00015d0c(param_1[0x120],0xffffffff);
    return;
  }
  if (param_1[0x126] != 0) {
    FUN_000117f0(0,DAT_0000ba58 /* "no_sim_detected" */,DAT_0000ba50 /* "cli.c" */,DAT_0000ba54,DAT_0000ba5c /* "SIM%d None" */,param_1[5]);
    FUN_0000a058(param_1,0xb);
    FUN_0000cad8(*param_1,DAT_0000ba60);
  }
  *(undefined1 *)(param_1 + 0x122) = 0;
  param_1[0x126] = 0;
  FUN_0000d2b0(*(undefined4 *)(param_1[0x89] + 4));
  return;
}


