/* 000263b8 FUN_000263b8 */

longlong FUN_000263b8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = DAT_00026450 /* "channel%d close dsp" */;
  FUN_000520dc(0,DAT_00026458 /* "channel_close_dsp" */,DAT_0002645c /* "fxo.c" */,DAT_00026454,DAT_00026450 /* "channel%d close dsp" */,*(int *)(param_1 + 0x2ac) + 1,
               param_3);
  uVar1 = DAT_00026460;
  *(undefined1 *)(param_1 + 0xff8) = 0;
  FUN_0005086c(*(undefined4 *)(param_1 + 0x240),param_1,uVar1);
  FUN_0000bba0(param_1 + 0x114);
  FUN_0004de34(param_1,DAT_00026464 /* "IPPINFO_IDLE" */,0);
  FUN_0004de34(param_1,DAT_00026468 /* "HookDown" */,0);
  FUN_000170bc(*(undefined4 *)(param_1 + 0x2ac));
  close(*(int *)(param_1 + 0x240));
  FUN_00017034(*(undefined4 *)(param_1 + 0x2ac));
  close(*(int *)(param_1 + 0x23c));
  return (ulonglong)uVar2 << 0x20;
}


