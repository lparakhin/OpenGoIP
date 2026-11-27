/* 00025c58 dtmf_emit */

undefined4 dtmf_emit(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  stop_timer(*(undefined4 *)(param_1 + 0x5c0));
  if (0xf0 < *(int *)(param_1 + 0x628)) {
    cVar1 = *(char *)(DAT_00025ccc + *(int *)(param_1 + 0x638));
    if (cVar1 != '?') {
      start_timer(*(undefined4 *)(param_1 + 0x5c4),0xffffffff);
      uVar2 = keycode_conver(cVar1);
      fxo_channel_processKey(param_1,uVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x634) = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + 0x62c) = 0;
  return 0;
}


