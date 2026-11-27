/* 00011ff4 gen_dtmf */

undefined4 gen_dtmf(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  uVar4 = param_2;
  __debug_log(4,DAT_000120dc /* gen_dtmf */,DAT_000120e0 /* audio.c */,0x158,DAT_000120d8 /* key: %c */,param_2);
  if ((((param_2 - 0x31 < 9) || (param_2 == 0x30)) || (param_2 == 0x2a)) || (param_2 == 0x23)) {
    ioctl(*(int *)(param_1 + 0x128),DAT_000120e4,0);
    iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_000120e4);
    if (-1 < iVar2) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return 0;
    }
    piVar3 = __errno_location();
    uVar1 = DAT_000120e8 /* SYS ERROR: %m */;
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_000120dc /* gen_dtmf */,DAT_000120e0 /* audio.c */,DAT_000120ec,uVar1,uVar4);
    dsp_fail(param_1);
  }
  return 0xffffffff;
}


