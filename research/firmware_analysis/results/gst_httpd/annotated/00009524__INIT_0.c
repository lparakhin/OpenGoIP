/* 00009524 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009564 != 0) {
    __register_frame_info(DAT_00009568,DAT_0000956c,param_3,DAT_00009564,param_4);
  }
  if (*DAT_00009570 == 0) {
    return;
  }
  if (DAT_00009574 == (code *)0x0) {
    return;
  }
  (*DAT_00009574)();
  return;
}


