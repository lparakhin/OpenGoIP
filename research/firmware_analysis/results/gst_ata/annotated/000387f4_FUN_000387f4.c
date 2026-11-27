/* 000387f4 FUN_000387f4 */

void FUN_000387f4(int param_1)

{
  *(undefined1 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x990) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + DAT_00038870) = 0;
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_00038874 /* "MUP" */,3);
  **(undefined4 **)(param_1 + 0x110) = DAT_00038878;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  if (*DAT_0003887c != 0) {
    FUN_0003869c(param_1,1);
    return;
  }
  FUN_00035f00(param_1);
  return;
}


