/* 000365bc FUN_000365bc */

void FUN_000365bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00009e94(param_1,0,0,param_4,param_1,param_2);
  FUN_000520dc(0,DAT_0003661c /* "gsm_answer" */,DAT_00036620 /* "gsm.c" */,DAT_00036624,DAT_00036618 /* "GSM%d connected" */,
               *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  FUN_00035ee4(param_1,DAT_00036628 /* "GSM IN CALL STATE" */,DAT_0003662c,0xffffffff);
  return;
}


