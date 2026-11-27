/* 00012174 gen_tone_2 */

undefined4 gen_tone_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_000121e8);
  if (iVar1 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_000121f0 /* gen_tone_2 */,DAT_000121f4 /* audio.c */,DAT_000121f8,DAT_000121ec /* SYS ERROR: %m */);
    dsp_fail(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


