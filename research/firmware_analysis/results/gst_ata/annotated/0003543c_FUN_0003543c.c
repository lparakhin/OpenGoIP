/* 0003543c FUN_0003543c */

void FUN_0003543c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char acStack_30 [36];
  
  sprintf(acStack_30,DAT_00035544 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00035540 /* "GSM_MODULE" */);
  FUN_00054b2c(acStack_30,DAT_00035548);
  uVar1 = DAT_0003554c;
  *(undefined4 *)(param_1 + 0x254) = 0;
  **(undefined4 **)(param_1 + 0x110) = uVar1;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  FUN_00055218(*(undefined4 *)(param_1 + 0x148),0xffffffff);
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  FUN_00032ee8(*(int *)(param_1 + 0x10c) + 0x114,*(undefined4 *)(param_1 + 0x24c),1);
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x276) = 0;
  *(undefined1 *)(param_1 + 0x271) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  memset((void *)(param_1 + 0x92d),0,0x20);
  uVar1 = DAT_00035550 /* "HWF" */;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),uVar1,3);
  FUN_0000afc0(param_1);
  if (*DAT_00035554 == 0) {
    uVar2 = 1000;
  }
  else {
    uVar2 = 2000;
  }
  FUN_0004dd9c(param_1,DAT_0003555c /* "GSM INIT STATE" */,DAT_00035560,uVar2 | 0x40000000,1,DAT_00035558 /* "GSMPWL" */);
  return;
}


