/* 00011d5c dtmf_encode_detect */

void dtmf_encode_detect(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_14;
  
  local_14 = 2;
  iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00011e48,&local_14);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    *(int *)(param_1 + 0x17c) = *piVar3;
    __debug_log(1,DAT_00011e50 /* dtmf_encode_detect */,DAT_00011e54 /* audio.c */,DAT_00011e58,DAT_00011e4c /* SYS ERROR: %m */);
    dsp_fail(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x17b) = 0;
  }
  if (param_2 != 0) {
    local_14 = 3;
    iVar2 = inband_dtmf();
    if (iVar2 == 0) {
      local_14 = local_14 | 4;
    }
    iVar2 = ioctl(*(int *)(param_1 + 0x128),DAT_00011e48,&local_14);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      uVar1 = DAT_00011e4c /* SYS ERROR: %m */;
      *(int *)(param_1 + 0x17c) = *piVar3;
      __debug_log(1,DAT_00011e50 /* dtmf_encode_detect */,DAT_00011e54 /* audio.c */,0x114,uVar1);
      dsp_fail(param_1);
    }
    else {
      *(undefined1 *)(param_1 + 0x17b) = 0;
    }
  }
  return;
}


