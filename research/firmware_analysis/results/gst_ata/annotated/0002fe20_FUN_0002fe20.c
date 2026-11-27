/* 0002fe20 FUN_0002fe20 */

void FUN_0002fe20(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  __s = (char *)(param_1 + 0x8c);
  FUN_00027f5c(param_1 + 0x114);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = FUN_00024b28(param_1,__s,0);
  if (iVar2 == 0) {
    FUN_0004dd9c(param_1,DAT_00030070 /* "FXO USER DIALING STATE" */,DAT_00030074,5,0,DAT_0003006c /* "AutoDialOut" */);
  }
  else {
    FUN_0000bad0(param_1 + 0x114,0);
    *(undefined4 *)(param_1 + 0x500) = 0;
    iVar2 = FUN_0002f9d8(param_1,__s);
    if (iVar2 == 1) {
      FUN_00028454(param_1,__s);
      sprintf(acStack_38,DAT_0003003c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
      snprintf(acStack_b8,0x80,DAT_00030044 /* "%s:%s" */,DAT_00030040 /* "DIALING" */,__s);
      FUN_00054b2c(acStack_38,acStack_b8);
      FUN_00044b2c(param_1,DAT_00030040 /* "DIALING" */,__s);
      FUN_0003202c(param_1,DAT_00030048 /* "call %s:%s" */,DAT_00030040 /* "DIALING" */,__s);
      FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + 1;
      *(int *)(param_1 + 0x534) = *(int *)(param_1 + 0x534) + 1;
      *(int *)(param_1 + 0x528) = *(int *)(param_1 + 0x528) + 1;
      *(int *)(param_1 + 0x52c) = *(int *)(param_1 + 0x52c) + 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0xb8) = *(int *)(iVar2 + 0xb8) + 1;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0xb0) = *(int *)(iVar2 + 0xb0) + 1;
      }
      FUN_00032370(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x528));
      sprintf((char *)(param_1 + 0x2b4),__s);
      FUN_00027578(param_1,DAT_0003004c /* "WAITING PSTN ANSWER STATE" */,DAT_00030050,10,1);
      if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
        FUN_000520dc(0,DAT_00030058 /* "dtmf_key_press_in_user_dialing" */,DAT_0003005c /* "fxo_state.c" */,DAT_00030060,DAT_00030054 /* "channel%d ussd_dial=1, drop the ATD" */,
                     *(int *)(param_1 + 0x2ac) + 1);
        FUN_0004de34(param_1,DAT_00030064 /* "GSMDropCall" */,0);
        FUN_000397fc(param_1,DAT_00030068 /* "GSMOutCall" */,0);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
    }
  }
  return;
}


