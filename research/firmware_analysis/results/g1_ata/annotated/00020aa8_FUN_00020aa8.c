/* 00020aa8 FUN_00020aa8 */

void FUN_00020aa8(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x118;
  FUN_0000b0ec(iVar1,0x80000000);
  FUN_0000b0ec(iVar1,0x80000005);
  FUN_0000b6d8(iVar1,1);
  FUN_0003b034(param_1,DAT_00020b08 /* "VOIP AUTH STATE" */,DAT_00020b0c,0xf,1,0);
  return;
}


