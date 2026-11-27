/* 00009b0c _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009b4c != 0) {
    __register_frame_info(DAT_00009b50,DAT_00009b54,param_3,DAT_00009b4c,param_4);
  }
  if (*DAT_00009b58 == 0) {
    return;
  }
  if (DAT_00009b5c == (code *)0x0) {
    return;
  }
  (*DAT_00009b5c)();
  return;
}


