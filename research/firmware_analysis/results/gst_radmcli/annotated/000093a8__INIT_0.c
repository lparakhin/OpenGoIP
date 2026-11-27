/* 000093a8 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_000093e8 != 0) {
    __register_frame_info(DAT_000093ec,DAT_000093f0,param_3,DAT_000093e8,param_4);
  }
  if (*DAT_000093f4 == 0) {
    return;
  }
  if (DAT_000093f8 == (code *)0x0) {
    return;
  }
  (*DAT_000093f8)();
  return;
}


