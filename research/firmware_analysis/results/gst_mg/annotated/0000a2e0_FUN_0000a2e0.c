/* 0000a2e0 FUN_0000a2e0 */

undefined4 FUN_0000a2e0(uint param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *param_2;
  if (((uVar2 & 1) != 0) && (*(int *)(param_1 + 0x54) != 0)) {
    return 0xffffffff;
  }
  if (((uVar2 & 2) != 0) && (*(int *)(param_1 + 0x68) != 0)) {
    return 0xffffffff;
  }
  uVar2 = uVar2 & 3;
  if (uVar2 == 1) {
    uVar1 = FUN_0002c988(0,param_2,DAT_0000a3a0,DAT_0000a39c /* "audio_dsp_record_callback" */,param_4);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    uVar2 = *param_2 & 3;
  }
  if (uVar2 == 2) {
    uVar1 = FUN_0002c988(0,param_2,DAT_0000a3a4,DAT_0000a3a8 /* "audio_dsp_playback_callback" */,param_4);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    param_2[1] = param_1;
    param_2[2] = 0;
    return 0;
  }
  param_2[1] = param_1;
  param_2[2] = 0;
  return 0;
}


