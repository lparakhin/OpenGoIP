/* 0002e4b8 FUN_0002e4b8 */

undefined4 FUN_0002e4b8(int param_1,undefined4 param_2,byte *param_3)

{
  undefined4 uVar1;
  byte *__format;
  int iVar2;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  do {
    __format = param_3;
    param_3 = __format + 1;
  } while ((*(ushort *)(*DAT_0002e678 + (uint)*__format * 2) & 0x20) != 0);
  if (*__format == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_00027f5c(param_1 + 0x114);
    FUN_00028454(param_1,__format);
    sprintf(acStack_38,DAT_0002e67c /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_0002e684 /* "%s:%s" */,DAT_0002e680 /* "DIALING" */,__format);
    FUN_00054b2c(acStack_38,acStack_b8);
    FUN_00044b2c(param_1,DAT_0002e680 /* "DIALING" */,__format);
    FUN_0003202c(param_1,DAT_0002e688 /* "call %s:%s" */,DAT_0002e680 /* "DIALING" */,__format);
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
    sprintf((char *)(param_1 + 0x2b4),(char *)__format);
    FUN_00027578(param_1,DAT_0002e68c /* "WAITING PSTN ANSWER STATE" */,DAT_0002e690,10,1);
    if (*(char *)(*(int *)(param_1 + 0x60c) + 0x25c) != '\0') {
      FUN_000520dc(0,DAT_0002e698 /* "fxo_handle_protocal_dial" */,DAT_0002e69c /* "fxo_state.c" */,DAT_0002e6a0,DAT_0002e694 /* "channel%d ussd_dial=1, drop the ATD" */,
                   *(int *)(param_1 + 0x2ac) + 1);
      FUN_0004de34(param_1,DAT_0002e6a4 /* "GSMDropCall" */,0);
      FUN_000397fc(param_1,DAT_0002e6a8 /* "GSMOutCall" */,0);
    }
    uVar1 = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x60c) + 0x25c) = 0;
  }
  return uVar1;
}


