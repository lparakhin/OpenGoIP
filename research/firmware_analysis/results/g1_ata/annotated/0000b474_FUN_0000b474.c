/* 0000b474 FUN_0000b474 */

undefined4 FUN_0000b474(int param_1)

{
  size_t sVar1;
  char acStack_8c [128];
  
  FUN_0003e1e4(0,DAT_0000b4ec /* "dsp_stop_music" */,DAT_0000b4f0 /* "audio.c" */,0xc3,DAT_0000b4e8 /* "channel_id=%d stop music" */,*(undefined4 *)(param_1 + 0x9c));
  memset(acStack_8c,0,0x80);
  sprintf(acStack_8c,DAT_0000b4f4 /* "play %d stop" */,*(undefined4 *)(param_1 + 0x9c));
  sVar1 = strlen(acStack_8c);
  FUN_0000afac(param_1,acStack_8c,sVar1);
  return 0;
}


