/* 00012774 _ivr */

void _ivr(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_1c;
  
  local_1c = 0;
  stop_timer(*(undefined4 *)(param_1 + 0x94));
  dsp_stop_music(param_1);
  iVar1 = load_file(param_2,&local_1c,0);
  if (iVar1 < 0) {
    __debug_log(4,DAT_00012800 /* _ivr */,DAT_00012804 /* audio.c */,DAT_00012808,DAT_0001280c /* load file %s failed! */,param_2);
  }
  else {
    dsp_play_music(param_1,local_1c,iVar1,param_3);
  }
  return;
}


