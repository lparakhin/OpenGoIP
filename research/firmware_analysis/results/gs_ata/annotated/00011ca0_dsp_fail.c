/* 00011ca0 dsp_fail */

void dsp_fail(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if (*DAT_00011d4c == 0) {
    __debug_log(4,DAT_00011d50 /* dsp_fail */,DAT_00011d54 /* audio.c */,0xed,DAT_00011d58 /* audio%d fail=%d */,*(undefined4 *)(param_1 + 300),
                *(undefined1 *)(param_1 + 0x17b));
    iVar2 = *(int *)(param_1 + 0x17c);
    if (((iVar2 == 0x26 || iVar2 == 0x6e) || (iVar2 == 0x10)) &&
       (bVar1 = *(char *)(param_1 + 0x17b) + 1, *(byte *)(param_1 + 0x17b) = bVar1, 2 < bVar1)) {
      close_dsp((int)(*(int *)(param_1 + 300) + ((uint)(*(int *)(param_1 + 300) >> 0x1f) >> 0x1e))
                >> 2);
      reload_dsp((int)(*(int *)(param_1 + 300) + ((uint)(*(int *)(param_1 + 300) >> 0x1f) >> 0x1e))
                 >> 2);
      *(undefined1 *)(param_1 + 0x17b) = 0;
    }
  }
  return;
}


