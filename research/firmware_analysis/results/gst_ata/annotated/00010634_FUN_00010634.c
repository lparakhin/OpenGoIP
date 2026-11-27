/* 00010634 FUN_00010634 */

void FUN_00010634(int param_1)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  char acStack_38 [32];
  
  __format = DAT_00010808 /* "LINE%d_%s" */;
  iVar2 = *(int *)(param_1 + 0x10c);
  sprintf(acStack_38,DAT_00010808 /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001080c /* "GSM_STATUS" */);
  FUN_00054b2c(acStack_38,DAT_00010810 /* "LOGOUT" */);
  uVar1 = DAT_00010814;
  sprintf(acStack_38,__format,*(int *)(iVar2 + 0x2ac) + 1,DAT_00010818 /* "GSM_CUR_OPER" */);
  FUN_00054b2c(acStack_38,uVar1);
  sprintf(acStack_38,__format,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001081c /* "GSM_CUR_BST" */);
  FUN_00054b2c(acStack_38,uVar1);
  sprintf(acStack_38,__format,*(int *)(iVar2 + 0x2ac) + 1,DAT_00010820 /* "LAC" */);
  FUN_00054b2c(acStack_38,uVar1);
  uVar1 = DAT_00010824;
  sprintf(acStack_38,__format,*(int *)(iVar2 + 0x2ac) + 1,DAT_00010828 /* "GPRS_LOGIN" */);
  FUN_00054b2c(acStack_38,uVar1);
  sprintf(acStack_38,__format,*(int *)(iVar2 + 0x2ac) + 1,DAT_0001082c /* "GPRS_ATT" */);
  FUN_00054b2c(acStack_38,uVar1);
  *(undefined1 *)(param_1 + 0x277) = 0x14;
  uVar1 = DAT_00010830;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined1 *)(param_1 + 0x276) = 0;
  **(undefined4 **)(param_1 + 0x110) = uVar1;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110));
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  FUN_000310d4(iVar2,DAT_00010834,2);
  FUN_000310d4(iVar2,DAT_00010838 /* "HWF" */,3);
  FUN_000520dc(0,DAT_00010840 /* "gsm_logout" */,DAT_00010844 /* "callback.c" */,0x16c,DAT_0001083c /* "channel%d GSM logout send HWF" */,*(int *)(iVar2 + 0x2ac) + 1);
  uVar1 = DAT_00010848 /* "IDLE" */;
  sprintf(acStack_38,DAT_0001084c /* "LINE%d_STATE" */,*(int *)(iVar2 + 0x2ac) + 1);
  FUN_00054b2c(acStack_38,uVar1);
  FUN_00044b2c(iVar2,uVar1,0);
  FUN_00047fbc(*(undefined4 *)(*(int *)(iVar2 + 0x60c) + 0x160));
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00010850 /* "MLOGOUT" */,7);
  return;
}


