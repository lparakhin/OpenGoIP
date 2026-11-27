/* 000094dc _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0000951c != 0) {
    __register_frame_info(DAT_00009520,DAT_00009524,param_3,DAT_0000951c,param_4);
  }
  if (*DAT_00009528 == 0) {
    return;
  }
  if (DAT_0000952c == (code *)0x0) {
    return;
  }
  (*DAT_0000952c)();
  return;
}


