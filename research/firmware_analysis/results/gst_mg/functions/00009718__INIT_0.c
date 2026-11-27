/* 00009718 _INIT_0 */

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_00009758 != 0) {
    __register_frame_info(DAT_0000975c,DAT_00009760,param_3,DAT_00009758,param_4);
  }
  if (*DAT_00009764 == 0) {
    return;
  }
  if (DAT_00009768 == (code *)0x0) {
    return;
  }
  (*DAT_00009768)();
  return;
}


