/* 0001df14 FUN_0001df14 */

undefined4 FUN_0001df14(int param_1)

{
  *(undefined1 *)(param_1 + 0x81c) = 0;
  FUN_0002512c(param_1,DAT_0001df80 /* "MGCLOSE" */,7);
  FUN_0003bba0(*(undefined4 *)(param_1 + 0x1a8),param_1,DAT_0001df84);
  close(*(int *)(param_1 + 0x1a8));
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  FUN_0000b474(param_1 + 0x118);
  FUN_0003b0d4(param_1,DAT_0001df88 /* "IPPINFO_IDLE" */,0);
  FUN_0003b0d4(param_1,DAT_0001df8c /* "HookDown" */,0);
  return 0;
}


