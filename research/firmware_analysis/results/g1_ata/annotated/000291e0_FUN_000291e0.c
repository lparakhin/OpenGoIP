/* 000291e0 FUN_000291e0 */

void FUN_000291e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char acStack_d0 [32];
  char acStack_b0 [32];
  char acStack_90 [32];
  char acStack_70 [32];
  char acStack_50 [32];
  char acStack_30 [36];
  
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_00029224 /* "MLOGOUT" */,7);
  FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_00029228 /* "operator " */);
  FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_0002922c /* "CSQ " */);
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  if (*(char *)(param_1 + 0x260) == '\0') {
    sprintf(acStack_30,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00028114 /* "GSM_STATUS" */);
    FUN_00040f18(acStack_30,DAT_0002811c);
    sprintf(acStack_50,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00028120 /* "GSM_MODULE" */);
    FUN_00040f18(acStack_50,DAT_0002811c);
    sprintf(acStack_70,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00028124 /* "GSM_SIM" */);
    FUN_00040f18(acStack_70,DAT_0002811c);
    sprintf(acStack_90,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00028128 /* "GSM_SIGNAL" */);
    FUN_00040f18(acStack_90,DAT_0002811c);
    sprintf(acStack_b0,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_0002812c /* "GSM_CUR_OPER" */);
    FUN_00040f18(acStack_b0,DAT_0002811c);
    sprintf(acStack_d0,DAT_00028118 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00028130 /* "SIM_ICCID" */);
    FUN_00040f18(acStack_d0,DAT_0002811c);
    memset((void *)(param_1 + 0x270),0,0x20);
    FUN_0003e1e4(0,DAT_00028138 /* "gsm_module_disconnect" */,DAT_0002813c /* "gsm.c" */,0x254,DAT_00028134 /* "channel%d reset OPER" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    *(undefined1 *)(param_1 + 0x267) = 0x14;
    *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x254) = 0;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x950) = 0;
    *(undefined1 *)(param_1 + 0x266) = 0;
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
    puVar1 = *(undefined4 **)(param_1 + 0x110);
    *puVar1 = DAT_00028140;
    FUN_00041600(puVar1,0xffffffff);
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00028144,2);
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00028148 /* "HWF" */,3);
    iVar2 = *DAT_0002814c;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x23c),iVar2);
    FUN_000139b0(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x5d4),0);
    if (*(int *)(param_1 + 0x90c) != 0) {
      *(undefined4 *)(param_1 + 0x90c) = 2;
    }
    FUN_0003b034(param_1,DAT_00028154 /* "GSM INIT STATE" */,DAT_00028158,5,1,DAT_00028150 /* "GSMReboot" */);
  }
  return;
}


