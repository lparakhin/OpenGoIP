/* 0000d5fc FUN_0000d5fc */

void FUN_0000d5fc(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char acStack_90 [132];
  
  if (param_1[0x31] == 0) {
    iVar4 = *param_1;
    thunk_FUN_00054f38(param_1[4]);
    if (param_1[0x27] == 0) {
      FUN_000520dc(0,DAT_0000d7c4 /* "bst_setting" */,DAT_0000d7c8 /* "basest.c" */,DAT_0000d7cc,DAT_0000d7c0 /* "channel%d unlock" */,
                   *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1);
      if (*(int *)(*(int *)(iVar4 + 0x16c) + 0xc0) == 0) {
        uVar3 = DAT_0000d7d4 /* "AT+GTBCCH=0" */;
        if (*DAT_0000d7d0 != 0) {
          uVar3 = DAT_0000d7d8 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(iVar4,uVar3,2000);
      }
      *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 0xc0) = 1;
    }
    else {
      pcVar1 = DAT_0000d7dc /* "AT+QLOCKF=1,2,%d" */;
      if (*DAT_0000d7d0 == 0) {
        pcVar1 = DAT_0000d7e0 /* "AT+GTBCCH=1,%d" */;
      }
      sprintf(acStack_90,pcVar1);
      FUN_00009d44(iVar4,acStack_90,2000);
      *(undefined4 *)(*(int *)(iVar4 + 0x16c) + 0xc0) = 0;
      param_1[0x31] = 1;
      FUN_00055218(param_1[7],0xffffffff);
    }
    if (param_1[0x27] != 0) {
      if (*DAT_0000d7d0 == 0) {
        FUN_00055218(param_1[2],0xffffffff);
      }
      FUN_0003202c(*(undefined4 *)(iVar4 + 0x10c),DAT_0000d7e4 /* "BCCH %s" */,acStack_90);
      pcVar1 = (char *)FUN_00054aa0(DAT_0000d7e8 /* "GPRS_DISABLE" */);
      if ((pcVar1 != (char *)0x0) && (iVar2 = strcmp(pcVar1,DAT_0000d7ec), iVar2 == 0)) {
        FUN_00009d44(iVar4,DAT_0000d7f0 /* "AT+CGATT=0" */,1000);
      }
      if (((*(char *)(iVar4 + 0x272) != '\0') &&
          (pcVar1 = (char *)FUN_00031390(DAT_0000d7f4 /* "L%d_GSM_OPERATOR" */,*(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1)
          , pcVar1 != (char *)0x0)) && (*pcVar1 != '\0')) {
        sprintf(acStack_90,DAT_0000d7f8 /* "AT+COPS=1,2,\"%s\"" */);
        FUN_00009da8(iVar4,acStack_90,0xffffffff,DAT_0000d7fc /* "AT+COPS" */,0,0xffffffff);
      }
    }
  }
  return;
}


