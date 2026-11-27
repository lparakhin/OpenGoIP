/* 00011e5c dtmf_decode_detect */

void dtmf_decode_detect(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_18;
  
  local_18 = 2;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe0 /* SYS ERROR: %m */;
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00011fe4 /* dtmf_decode_detect */,DAT_00011fe8 /* audio.c */,0x128,uVar3);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  local_18 = 0;
  iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe0 /* SYS ERROR: %m */;
    *(int *)(param_1 + 0x17c) = *piVar2;
    __debug_log(1,DAT_00011fe4 /* dtmf_decode_detect */,DAT_00011fe8 /* audio.c */,0x130,uVar3);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  if (param_2 == 0) {
    local_18 = 3;
    iVar1 = inband_dtmf();
    if (iVar1 == 0) {
      local_18 = local_18 | 4;
    }
    iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return;
    }
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe4 /* dtmf_decode_detect */;
    *(int *)(param_1 + 0x17c) = *piVar2;
    uVar4 = DAT_00011ff0;
  }
  else {
    local_18 = 1;
    iVar1 = ioctl(*(int *)(param_1 + 0x128),DAT_00011fdc,&local_18);
    if (-1 < iVar1) {
      *(undefined1 *)(param_1 + 0x17b) = 0;
      return;
    }
    piVar2 = __errno_location();
    uVar3 = DAT_00011fe4 /* dtmf_decode_detect */;
    *(int *)(param_1 + 0x17c) = *piVar2;
    uVar4 = DAT_00011fec;
  }
  __debug_log(1,uVar3,DAT_00011fe8 /* audio.c */,uVar4,DAT_00011fe0 /* SYS ERROR: %m */);
  dsp_fail(param_1);
  return;
}


