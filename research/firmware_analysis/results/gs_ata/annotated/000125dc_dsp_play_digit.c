/* 000125dc dsp_play_digit */

undefined4 dsp_play_digit(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int __fd;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_38;
  char acStack_34 [32];
  
  iVar4 = DAT_00012748;
  local_38 = DAT_0001274c;
  if (*(int *)(DAT_00012748 + 0x24) == 1) {
    return 0xffffffff;
  }
  dsp_stop_music(param_1);
  gen_tone(param_1,0);
  snprintf(acStack_34,0x20,DAT_00012750 /* /dev/vpdsp%d */,*(undefined4 *)(param_1 + 300));
  __fd = open(acStack_34,1);
  if (__fd < 0) {
    __debug_log(1,DAT_00012758 /* dsp_play_digit */,DAT_0001275c /* audio.c */,DAT_00012760,DAT_00012754 /* SYS ERROR: %m */);
  }
  else {
    *(int *)(param_1 + 0x124) = __fd;
    iVar2 = ioctl(__fd,DAT_00012764,&local_38);
    if (-1 < iVar2) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined1 *)(param_1 + 0x17b) = 0;
      *(undefined4 *)(param_1 + 0x120) = 1;
      *(undefined4 *)(param_1 + 0x130) = 1;
      *(undefined4 *)(param_1 + 0x8c) = 1;
      if (*(int *)(iVar4 + 0x20) == 0) {
        *(undefined4 *)(iVar4 + 0x20) = 1;
        start_itimer(0x28,0x28);
      }
      snprintf((char *)(param_1 + 0xc),0x80,DAT_0001276c,param_2);
      iVar4 = load_digit(param_1);
      if (iVar4 != 0) {
        __debug_log(4,DAT_00012758 /* dsp_play_digit */,DAT_0001275c /* audio.c */,0x274,DAT_00012770 /* load digit failed! */);
        dsp_stop_music(param_1);
        return 0xffffffff;
      }
      return 0;
    }
    piVar3 = __errno_location();
    uVar1 = DAT_00012754 /* SYS ERROR: %m */;
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012758 /* dsp_play_digit */,DAT_0001275c /* audio.c */,DAT_00012768,uVar1);
    dsp_fail(param_1);
  }
  close(__fd);
  return 0xffffffff;
}


