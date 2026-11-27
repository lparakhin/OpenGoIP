/* 00035a6c FUN_00035a6c */

void FUN_00035a6c(int param_1)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_30 [36];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 300));
  if (*DAT_00035c68 == 0) {
    pcVar2 = (char *)FUN_00031390(DAT_00035c6c /* "LINE%d_GSM_CUR_OPER" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if ((pcVar2 == (char *)0x0) || (bVar1 = false, *pcVar2 == '\0')) {
      if (*(int *)(param_1 + 0x1ac) == 1) {
        FUN_00009d44(param_1,DAT_00035c70 /* "AT+COPS?" */,0xffffffff);
        bVar1 = true;
      }
      else {
        bVar1 = true;
      }
    }
  }
  else {
    bVar1 = false;
  }
  pcVar2 = (char *)FUN_00031390(DAT_00035c74 /* "LINE%d_GSM_SIM" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    FUN_00031390(DAT_00035c78 /* "LINE%d_GSM_MODULE" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    if (*DAT_00035c7c == 0) {
      FUN_00009d44(param_1,DAT_00035c80 /* "AT+CMEE=1" */,0xffffffff);
    }
    FUN_00009d44(param_1,DAT_00035c84 /* "AT+CPIN?" */,0xffffffff);
    FUN_00055218(*(undefined4 *)(param_1 + 0x140),0xffffffff);
    bVar1 = true;
  }
  if (*(char *)(param_1 + 0x92d) == '\0') {
    FUN_0000b398(param_1);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_00031390(DAT_00035c88 /* "LINE%d_SIM_ICCID" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 == '\0')) {
    FUN_0000b338(param_1);
    bVar1 = true;
  }
  pcVar2 = (char *)FUN_00031390(DAT_00035c8c /* "LINE%d_M_V" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 != '\0')) {
    if (!bVar1) {
      return;
    }
  }
  else {
    sprintf(acStack_30,DAT_00035c90 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00035c94 /* "GSM_MODULE" */);
    FUN_00054b2c(acStack_30,DAT_00035c98);
    FUN_00009e94(param_1,2,0xffffffff);
    uVar3 = DAT_00035c9c /* "ATI" */;
    if ((*DAT_00035c7c == 0) && (uVar3 = DAT_00035ca0 /* "ATI8" */, *DAT_00035c68 != 0)) {
      uVar3 = DAT_00035ca4 /* "AT+CGMR" */;
    }
    FUN_00009d44(param_1,uVar3,0xffffffff);
  }
  FUN_00055218(*(undefined4 *)(param_1 + 300),0xffffffff);
  return;
}


