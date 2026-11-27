/* 000120f0 gen_tone */

undefined4 gen_tone(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00012160);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00012168 /* gen_tone */,DAT_0001216c /* audio.c */,DAT_00012170,DAT_00012164 /* SYS ERROR: %m */);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


