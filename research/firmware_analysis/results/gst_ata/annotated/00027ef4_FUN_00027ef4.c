/* 00027ef4 FUN_00027ef4 */

longlong FUN_00027ef4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  FUN_00027eec(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  FUN_00025e60(param_1,param_1 + 0x8c);
  FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
  uVar1 = 1;
  FUN_00027578(param_1,DAT_00027f4c /* "FXO CALLING STATE" */,DAT_00027f50,0xffffffff,1,param_2,param_3);
  return (ulonglong)uVar1 << 0x20;
}


