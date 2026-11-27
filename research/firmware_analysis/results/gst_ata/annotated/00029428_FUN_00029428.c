/* 00029428 FUN_00029428 */

void FUN_00029428(int param_1,int param_2)

{
  if ((*DAT_00029570 < *DAT_0002956c) || (*DAT_0002956c == *(int *)(param_1 + 0x2ac) + 1)) {
    FUN_000520dc(0,DAT_00029578 /* "_pstn_no_answer" */,DAT_0002957c /* "fxo_state.c" */,DAT_00029580,DAT_00029574 /* "state=%s" */,*(undefined4 *)(param_1 + 4))
    ;
  }
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x6d8));
  }
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  FUN_00027f5c(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  if (*DAT_00029584 == 0) {
    if (param_2 < 1) {
      param_2 = *(int *)(DAT_00029588 + 0x5b8);
    }
  }
  else {
    param_2 = 1;
  }
  FUN_000267ec(param_1,param_2);
  FUN_000397fc(param_1,DAT_0002958c /* "GSMOutCall" */,0);
  if ((*(int *)(param_1 + 0x6ac) == 0) || (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) == '\0')) {
    FUN_00027578(param_1,DAT_00029598 /* "FXO IDLE STATE" */,DAT_0002959c,0x1e,1);
  }
  else {
    FUN_000310d4(param_1,DAT_00029590,2);
    FUN_0004dd9c(param_1,DAT_00029598 /* "FXO IDLE STATE" */,DAT_0002959c,2,1,DAT_00029594 /* "AutoDial" */);
  }
  return;
}


