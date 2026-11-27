/* 00009448 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009488 != 0) {
    __register_frame_info(DAT_0000948c,DAT_00009490,param_3,DAT_00009488,param_4);
  }
  if (*DAT_00009494 == 0) {
    return;
  }
  if (DAT_00009498 == (code *)0x0) {
    return;
  }
  (*DAT_00009498)();
  return;
}


