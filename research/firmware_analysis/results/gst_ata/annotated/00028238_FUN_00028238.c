/* 00028238 FUN_00028238 */

void FUN_00028238(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_000257b4(param_1,1,param_3,param_4,param_1,param_2,param_3);
  if (*(char *)(param_1 + 0xee4) != '\0') {
    FUN_00025e60(param_1,param_1 + 0xee4);
    FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
    FUN_00027578(param_1,DAT_000282c8 /* "FXO CALLING STATE" */,DAT_000282cc,0xffffffff,1);
    return;
  }
  iVar1 = FUN_00031f58();
  if (iVar1 == 1) {
    FUN_0000c064(param_1 + 0x114,DAT_000282d0 /* "/au/enter" */,0,DAT_000282d4);
    return;
  }
  FUN_00027f54(param_1 + 0x114);
  return;
}


