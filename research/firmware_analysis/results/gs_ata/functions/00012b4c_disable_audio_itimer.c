/* 00012b4c disable_audio_itimer */

void disable_audio_itimer(void)

{
  *(undefined4 *)(DAT_00012b5c + 0x24) = 1;
  return;
}


