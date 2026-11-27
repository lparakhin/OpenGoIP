/* 0002fc1c FUN_0002fc1c */

void FUN_0002fc1c(int param_1)

{
  int iVar1;
  char *__format;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_0002dd10();
  }
  else {
    FUN_0000bad0(param_1 + 0x114,0);
    FUN_00027f5c(param_1 + 0x114);
    __format = (char *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x500) = 0;
    iVar1 = FUN_0002f9d8(param_1,__format);
    if (iVar1 == 1) {
      FUN_00028454(param_1,__format);
      sprintf(acStack_38,DAT_0002fdf0 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_b8,0x80,DAT_0002fdf8 /* "%s:%s" */,DAT_0002fdf4 /* "DIALING" */,__format);
      FUN_00054b2c(acStack_38,acStack_b8);
      FUN_00044b2c(param_1,DAT_0002fdf4 /* "DIALING" */,__format);
      FUN_0003202c(param_1,DAT_0002fdfc /* "call %s:%s" */,DAT_0002fdf4 /* "DIALING" */,__format);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + 1;
      iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xb8) = *(int *)(iVar1 + 0xb8) + 1;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xb0) = *(int *)(iVar1 + 0xb0) + 1;
      }
      FUN_00032370(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x528));
      sprintf((char *)(param_1 + 0x2b4),__format);
      FUN_00027578(param_1,DAT_0002fe00 /* "WAITING PSTN ANSWER STATE" */,DAT_0002fe04,10,1);
      if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
        FUN_000520dc(0,DAT_0002fe0c /* "gsm_call_out" */,DAT_0002fe10 /* "fxo_state.c" */,DAT_0002fe14,DAT_0002fe08 /* "channel%d ussd_dial=1, drop the ATD" */,
                     *(int *)(param_1 + 0x2ac) + 1);
        FUN_0004de34(param_1,DAT_0002fe18 /* "GSMDropCall" */,0);
        FUN_000397fc(param_1,DAT_0002fe1c /* "GSMOutCall" */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
    }
  }
  return;
}


