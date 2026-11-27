/* 0000cb04 FUN_0000cb04 */

void FUN_0000cb04(int param_1)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 0x14),DAT_0000cb3c /* "127.0.0.1" */);
  if (iVar1 != 0) {
    FUN_000101b8(param_1);
    return;
  }
  FUN_0000cb7c(param_1);
  return;
}


