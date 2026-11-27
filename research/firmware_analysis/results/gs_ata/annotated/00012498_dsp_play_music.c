/* 00012498 dsp_play_music */

undefined4
dsp_play_music(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_40;
  char acStack_3c [32];
  
  iVar1 = DAT_000125b8;
  local_40 = DAT_000125bc;
  if (*(int *)(DAT_000125b8 + 0x24) == 1) {
    uVar2 = 0xffffffff;
  }
  else {
    dsp_stop_music(param_1);
    snprintf(acStack_3c,0x20,DAT_000125c0 /* /dev/vpdsp%d */,param_1[0x4b]);
    iVar3 = open(acStack_3c,1);
    if (iVar3 < 0) {
      __debug_log(1,DAT_000125c8 /* dsp_play_music */,DAT_000125cc /* audio.c */,DAT_000125d0,DAT_000125c4 /* SYS ERROR: %m */);
      uVar2 = 0xffffffff;
    }
    else {
      param_1[0x49] = iVar3;
      iVar3 = ioctl(iVar3,DAT_000125d4,&local_40);
      if (iVar3 < 0) {
        piVar4 = __errno_location();
        uVar2 = DAT_000125c4 /* SYS ERROR: %m */;
        param_1[0x5f] = *piVar4;
        __debug_log(1,DAT_000125c8 /* dsp_play_music */,DAT_000125cc /* audio.c */,DAT_000125d8,uVar2);
        dsp_fail(param_1);
      }
      else {
        *(undefined1 *)((int)param_1 + 0x17b) = 0;
      }
      param_1[0x4c] = param_4;
      param_1[1] = param_3;
      param_1[2] = 0;
      param_1[0x48] = 1;
      param_1[0x23] = 0;
      *param_1 = param_2;
      if (*(int *)(iVar1 + 0x20) == 0) {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        start_itimer(0x28,0x28);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


