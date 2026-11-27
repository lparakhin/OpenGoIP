/* 00024e84 FUN_00024e84 */

void FUN_00024e84(int param_1)

{
  FUN_00009d30(*(undefined4 *)(param_1 + 0x5c4),PTR_s_AT_CHLD_1_00024eec,0xffffffff);
  if (*(char *)(param_1 + 0x845) != '\0') {
    FUN_0000b0ec(param_1 + 0x118,3);
    *(undefined1 *)(param_1 + 0x845) = 0;
  }
  FUN_0003b034(param_1,PTR_s_FXO_CALLING_STATE_00024ef0,PTR_PTR_00024ef4,0xffffffff,1,0);
  return;
}


