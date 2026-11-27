/* 0000bc10 FUN_0000bc10 */

undefined4 FUN_0000bc10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10090 [65536];
  char acStack_90 [128];
  
  FUN_0000bba0();
  FUN_0000bb50(param_1,0xffffffff);
  snprintf(acStack_90,0x80,DAT_0000bcc4,param_2);
  iVar1 = FUN_0000b788(acStack_90,auStack_10090,param_1 + 0x13f);
  if (iVar1 < 1) {
    FUN_000520dc(0,DAT_0000bccc /* "dsp_play_digit" */,DAT_0000bcd0 /* "audio.c" */,DAT_0000bcd4,DAT_0000bcc8 /* "load digit failed!" */);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x124) = 1;
    FUN_00018b30(*(undefined4 *)(param_1 + 0x130),auStack_10090);
    FUN_00018af8(*(undefined4 *)(param_1 + 0x130),1);
    uVar2 = 0;
  }
  return uVar2;
}


