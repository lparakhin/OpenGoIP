/* 00025db0 dtmf_detect_open */

undefined4 dtmf_detect_open(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_2c [32];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x63c) < 0) {
    dtmf_encode_detect(param_1 + 0x118);
    sprintf(acStack_2c,DAT_00025e54 /* /dev/vpdsp%d */,*(undefined4 *)(param_1 + 0x2ac));
    iVar1 = open_dsp(acStack_2c);
    uVar2 = DAT_00025e64;
    if (iVar1 < 0) {
      __debug_log(4,DAT_00025e58 /* dtmf_detect_open */,DAT_00025e5c /* dtmf_detect.c */,0xf9,DAT_00025e60 /* cannot open vpdsp */);
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x640) = 1;
      *(int *)(param_1 + 0x63c) = iVar1;
      register_sock(iVar1,1,param_1,uVar2);
      set_gain(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


