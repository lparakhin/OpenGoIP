/* 00024458 FUN_00024458 */

undefined4 FUN_00024458(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  
  FUN_0000b0ec(param_1 + 0x118,0);
  FUN_0000b474(param_1 + 0x118);
  sVar1 = strlen((char *)(param_1 + 0x8c));
  if (sVar1 < 0x80) {
    strncat((char *)(param_1 + 0x8c),param_3,1);
  }
  FUN_0003b034(param_1,DAT_000244cc /* "FXO DIAL STATE" */,DAT_000244d0,5,0,0);
  return 0;
}


