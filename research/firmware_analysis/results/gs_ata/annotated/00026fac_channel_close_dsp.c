/* 00026fac channel_close_dsp */

undefined4 channel_close_dsp(int param_1)

{
  *(undefined1 *)(param_1 + 0x808) = 0;
  unix_write(param_1,DAT_00027018 /* MGCLOSE */,7);
  unregister_sock(*(undefined4 *)(param_1 + 0x240),param_1,DAT_0002701c);
  close(*(int *)(param_1 + 0x240));
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  dsp_stop_music(param_1 + 0x118);
  ata_emit_event(param_1,DAT_00027020 /* IPPINFO_IDLE */,0);
  ata_emit_event(param_1,DAT_00027024 /* HookDown */,0);
  return 0;
}


