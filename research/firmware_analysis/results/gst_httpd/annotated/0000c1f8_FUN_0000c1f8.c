/* 0000c1f8 FUN_0000c1f8 */

void FUN_0000c1f8(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000c22c /* "127.0.0.1" */);
  if (iVar1 != 0) {
    FUN_0000f71c(param_1);
    return;
  }
  FUN_0000c120(param_1);
  return;
}


