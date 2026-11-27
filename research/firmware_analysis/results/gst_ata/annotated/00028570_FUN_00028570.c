/* 00028570 FUN_00028570 */

void FUN_00028570(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + DAT_0002863c) != '\0') {
    FUN_000257b4(param_1,0,param_3,*(char *)(param_1 + DAT_0002863c),param_1,param_2,param_3);
    FUN_00028454(param_1,(void *)(param_1 + 0x1021));
    memset((void *)(param_1 + 0x1021),0,0x20);
    FUN_00027578(param_1,DAT_00028640 /* "FXO CALLING STATE" */,DAT_00028644,0xffffffff,1);
    if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
      FUN_000520dc(0,DAT_0002864c /* "handle_callback" */,DAT_00028650 /* "fxo_state.c" */,DAT_00028654,DAT_00028648 /* "channel%d ussd_dial=1, drop the ATD" */,
                   *(int *)(param_1 + 0x2ac) + 1);
      FUN_0004de34(param_1,DAT_00028658 /* "GSMDropCall" */,0);
      FUN_000397fc(param_1,DAT_0002865c /* "GSMOutCall" */,0);
    }
    *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
  }
  return;
}


