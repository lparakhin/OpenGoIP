/* 0000cb14 FUN_0000cb14 */

void FUN_0000cb14(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000cb4c /* "127.0.0.1" */);
  if (iVar1 != 0) {
    FUN_0001018c(param_1);
    return;
  }
  FUN_0000cb50(param_1);
  return;
}


