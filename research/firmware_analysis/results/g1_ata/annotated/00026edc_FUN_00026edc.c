/* 00026edc FUN_00026edc */

void FUN_00026edc(int param_1)

{
  uint uVar1;
  char acStack_2c [32];
  
  sprintf(acStack_2c,DAT_00026fb0 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,DAT_00026fac /* "GSM_MODULE" */);
  FUN_00040f18(acStack_2c,DAT_00026fb4);
  *(undefined4 *)(param_1 + 0x244) = 0;
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x128));
  FUN_000269c8(*(int *)(param_1 + 0x10c) + 0x118,*(undefined4 *)(param_1 + 0x240),1);
  *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x254) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x950) = 0;
  *(undefined1 *)(param_1 + 0x266) = 0;
  *(undefined1 *)(param_1 + 0x261) = 0;
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_00026fb8 /* "HWF" */,3);
  FUN_0000aea4(param_1);
  if (*DAT_00026fbc == 0) {
    uVar1 = 1000;
  }
  else {
    uVar1 = 2000;
  }
  FUN_0003b034(param_1,DAT_00026fc4 /* "GSM INIT STATE" */,DAT_00026fc8,uVar1 | 0x40000000,1,DAT_00026fc0 /* "GSMPWL" */);
  return;
}


