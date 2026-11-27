/* 0000944c _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_0000948c != 0) {
    __register_frame_info(DAT_00009490,DAT_00009494,param_3,DAT_0000948c,param_4);
  }
  if (*DAT_00009498 == 0) {
    return;
  }
  if (DAT_0000949c == (code *)0x0) {
    return;
  }
  (*DAT_0000949c)();
  return;
}


