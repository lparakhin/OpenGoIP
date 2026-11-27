/* 00025e68 dtmf_detect_close */

undefined4 dtmf_detect_close(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x63c)) {
    dtmf_encode_detect(param_1 + 0x118,1);
    unregister_sock(*(undefined4 *)(param_1 + 0x63c),param_1,DAT_00025ec0);
    close(*(int *)(param_1 + 0x63c));
    *(undefined4 *)(param_1 + 0x63c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x640) = 0;
    reset_gain(param_1);
  }
  return 0;
}


