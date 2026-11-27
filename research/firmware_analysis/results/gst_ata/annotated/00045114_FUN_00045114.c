/* 00045114 FUN_00045114 */

void FUN_00045114(int param_1,int param_2)

{
  int iVar1;
  char acStack_b8 [128];
  char acStack_38 [32];
  
  iVar1 = *(int *)(param_1 + 0x60c);
  FUN_00009d44(iVar1,DAT_00045210 /* "AT+GTBCCH=0" */,1000);
  if (param_2 != 0) {
    sprintf(acStack_b8,DAT_00045214 /* "AT+GTBCCH=1,%d" */,param_2);
    FUN_00009d44(iVar1,acStack_b8,1000);
    FUN_000520dc(0,DAT_0004521c /* "set_base_cell" */,DAT_00045220 /* "remote_ctl.c" */,DAT_00045224,DAT_00045218 /* "channel%d set BCCH: %s" */,
                 *(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1,acStack_b8);
    FUN_0003202c(*(undefined4 *)(iVar1 + 0x10c),DAT_00045228 /* "BCCH %s" */,acStack_b8);
    sprintf(acStack_b8,DAT_0004522c /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(iVar1 + 0x10c) + 0x2ac) + 1);
    sprintf(acStack_38,DAT_00045230,param_2);
    FUN_00054b2c(acStack_b8,acStack_38);
    sprintf(acStack_b8,DAT_00045234 /* "LINE%d_GSM_BST_CODE" */,*(int *)(param_1 + 0x2ac) + 1);
    FUN_00054b2c(acStack_b8,acStack_38);
    if (*(int *)(iVar1 + 0x16c) != 0) {
      *(int *)(*(int *)(iVar1 + 0x16c) + 0x9c) = param_2;
    }
  }
  return;
}


