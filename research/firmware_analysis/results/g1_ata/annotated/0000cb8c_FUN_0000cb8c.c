/* 0000cb8c FUN_0000cb8c */

void FUN_0000cb8c(int param_1,int param_2)

{
  undefined4 uVar1;
  char acStack_30 [32];
  
  if (*(int *)(param_1 + 0x178) != 0) {
    uVar1 = DAT_0000cc14 /* "AT+GTBCCH=0" */;
    if (*DAT_0000cc0c != 0) {
      uVar1 = DAT_0000cc10 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar1,2000);
    if (param_2 != 0) {
      FUN_00025d08(*(undefined4 *)(param_1 + 0x10c),DAT_0000cc18 /* "BCCH unlock" */);
    }
    snprintf(acStack_30,0x20,DAT_0000cc1c /* "LINE%d_GSM_CUR_BST" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1);
    FUN_00040f18(acStack_30,DAT_0000cc20 /* "UNLOCK" */);
  }
  return;
}


