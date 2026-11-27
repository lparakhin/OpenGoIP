/* 0000f050 FUN_0000f050 */

void FUN_0000f050(int param_1)

{
  char *__format;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char acStack_f8 [32];
  char acStack_d8 [32];
  char acStack_b8 [32];
  char acStack_98 [32];
  char acStack_78 [32];
  char acStack_58 [32];
  char acStack_38 [32];
  
  __format = DAT_0000f20c /* "LINE%d_%s" */;
  iVar2 = *(int *)(param_1 + 0x10c);
  sprintf(acStack_38,DAT_0000f20c /* "LINE%d_%s" */,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f210 /* "GSM_STATUS" */);
  FUN_00040f18(acStack_38,DAT_0000f214 /* "LOGOUT" */);
  uVar1 = DAT_0000f218;
  sprintf(acStack_58,__format,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f21c /* "GSM_CUR_OPER" */);
  FUN_00040f18(acStack_58,uVar1);
  sprintf(acStack_78,__format,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f220 /* "GSM_CUR_BST" */);
  FUN_00040f18(acStack_78,uVar1);
  sprintf(acStack_98,__format,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f224 /* "LAC" */);
  FUN_00040f18(acStack_98,uVar1);
  uVar1 = DAT_0000f228;
  sprintf(acStack_b8,__format,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f22c /* "GPRS_LOGIN" */);
  FUN_00040f18(acStack_b8,uVar1);
  sprintf(acStack_d8,__format,*(int *)(iVar2 + 0x2a4) + 1,DAT_0000f230 /* "GPRS_ATT" */);
  FUN_00040f18(acStack_d8,uVar1);
  puVar3 = *(undefined4 **)(param_1 + 0x110);
  *(undefined1 *)(param_1 + 0x267) = 0x14;
  uVar1 = DAT_0000f234;
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined1 *)(param_1 + 0x266) = 0;
  *puVar3 = uVar1;
  FUN_00041600(puVar3,0xffffffff);
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  FUN_0002512c(iVar2,DAT_0000f238,2);
  FUN_0002512c(iVar2,DAT_0000f23c /* "HWF" */,3);
  uVar1 = DAT_0000f240 /* "IDLE" */;
  sprintf(acStack_f8,DAT_0000f244 /* "LINE%d_STATE" */,*(int *)(iVar2 + 0x2a4) + 1);
  FUN_00040f18(acStack_f8,uVar1);
  FUN_00032ab4(iVar2,uVar1,0);
  FUN_000252f8(*(undefined4 *)(param_1 + 0x10c),DAT_0000f248 /* "MLOGOUT" */,7);
  return;
}


