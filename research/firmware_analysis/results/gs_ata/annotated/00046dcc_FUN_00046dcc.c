/* 00046dcc FUN_00046dcc */

void FUN_00046dcc(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00046e58 /* Discovery */,9);
  if (iVar1 == 0) {
    FUN_0004682c(param_1);
    handle_keep_alive(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00046e5c /* KeepAlive */,9);
  if (iVar1 != 0) {
    return;
  }
  FUN_000468bc(param_1);
  handle_keep_alive(param_1,param_2);
  if (*(int *)(param_1 + 0x230) == 0) {
    return;
  }
  PartnerkeepAlive(*(int *)(param_1 + 0x230),param_3);
  return;
}


