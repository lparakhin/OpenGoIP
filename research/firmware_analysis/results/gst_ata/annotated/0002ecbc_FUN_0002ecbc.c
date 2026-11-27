/* 0002ecbc FUN_0002ecbc */

undefined4 FUN_0002ecbc(int param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_138 [256];
  char acStack_38 [32];
  
  if (*(int *)(param_1 + 0x50c) == 0) {
    FUN_0003202c(param_1,DAT_0002eed8 /* "call ALERTING:%s" */,param_1 + 0x2b4);
  }
  *(undefined4 *)(param_1 + 0x50c) = 1;
  FUN_00027f5c(param_1 + 0x114);
  FUN_000257b4(param_1,1);
  FUN_000397fc(param_1,DAT_0002eedc /* "GSMAnswer" */,0);
  if (*(int *)(param_1 + 0x508) == 0) {
    sprintf(acStack_38,DAT_0002eee0 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    iVar4 = param_1 + 0x2b4;
    snprintf(acStack_138,0x80,DAT_0002eee8 /* "%s:%s" */,DAT_0002eee4 /* "CONNECTED" */,iVar4);
    FUN_00054b2c(acStack_38,acStack_138);
    FUN_00044b2c(param_1,DAT_0002eee4 /* "CONNECTED" */,iVar4);
    FUN_0003202c(param_1,DAT_0002eeec /* "call %s:%s" */,DAT_0002eee4 /* "CONNECTED" */,iVar4);
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
    *(undefined4 *)(param_1 + 0x534) = 0;
    *(undefined4 *)(param_1 + 0x530) = 0;
    iVar4 = *(int *)(*(int *)(param_1 + 0x60c) + 0x16c);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0xb8) = 0;
    }
    if (*(int *)(param_1 + 0xfe4) == 0) {
      *(int *)(param_1 + 0x51c) = *(int *)(param_1 + 0x51c) + 1;
      FUN_00032320(*(undefined4 *)(param_1 + 0x2ac));
      *(int *)(param_1 + 0x54c) = *(int *)(param_1 + 0x54c) + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x508) = 1;
  sprintf(acStack_38,DAT_0002eef0 /* "LINE%d_NOCALL_T" */,*(int *)(param_1 + 0x2ac) + 1);
  iVar4 = 0;
  FUN_00054b2c(acStack_38,DAT_0002eef4);
  *(undefined4 *)(param_1 + 0x6bc) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x6b0));
  *(undefined4 *)(param_1 + 0x510) = 0;
  if (*(char **)(param_1 + 0x5ec) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0x5ec));
    iVar2 = snprintf(acStack_138,0x100,DAT_0002eef8 /* "AT+VTS=\"" */);
    for (; iVar4 < (int)sVar1; iVar4 = iVar4 + 1) {
      iVar3 = sprintf(acStack_138 + iVar2,DAT_0002eefc /* "%c," */,
                      (uint)*(byte *)(*(int *)(param_1 + 0x5ec) + iVar4));
      iVar2 = iVar2 + iVar3;
    }
    strcpy(acStack_138 + iVar2,DAT_0002ef00);
    FUN_00009da8(*(undefined4 *)(param_1 + 0x60c),acStack_138,0xffffffff,DAT_0002ef04 /* "AT+VTS" */,0,2000);
    free(*(void **)(param_1 + 0x5ec));
    *(undefined4 *)(param_1 + 0x5ec) = 0;
  }
  FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
  FUN_0004dd9c(param_1,DAT_0002ef0c /* "FXO CALLING STATE" */,DAT_0002ef10,1,1,DAT_0002ef08 /* "Billing" */);
  return 0;
}


