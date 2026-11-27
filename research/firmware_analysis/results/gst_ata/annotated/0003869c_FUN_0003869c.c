/* 0003869c FUN_0003869c */

void FUN_0003869c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x99c) = 0;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
  if (param_2 == 0) {
    FUN_0000b1b4(param_1,DAT_000387c8 /* "AT+CFUN=0" */);
    FUN_0000b1b4(param_1,DAT_000387cc /* "AT+CFUN=1" */);
  }
  else {
    FUN_0000afc0(param_1);
  }
  iVar2 = *DAT_000387d0;
  *(undefined4 *)(param_1 + 0x98c) = 0;
  uVar3 = DAT_000387dc /* "CFUN0" */;
  if (iVar2 != 0) {
    uVar3 = DAT_000387d8 /* "+CREG: 0" */;
  }
  FUN_00009da8(param_1,DAT_000387c8 /* "AT+CFUN=0" */,0xffffffff,uVar3,0,DAT_000387d4,param_3);
  FUN_000310d4(*(undefined4 *)(param_1 + 0x10c),DAT_000387e0 /* "HWF" */,3);
  *(undefined4 *)(param_1 + 0x98c) = 1;
  **(undefined4 **)(param_1 + 0x988) = DAT_000387e4;
  FUN_00055218(*(undefined4 *)(param_1 + 0x988),0xffffffff);
  uVar3 = DAT_000387d4;
  *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x994) = 0xffffffff;
  **(undefined4 **)(param_1 + 0x110) = uVar3;
  FUN_00055218(*(undefined4 *)(param_1 + 0x110),0xffffffff);
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x128));
  FUN_0003129c(*(undefined4 *)(param_1 + 0x10c),DAT_000387e8 /* "MIDLE" */,5);
  uVar1 = DAT_000387f0;
  uVar3 = DAT_000387ec /* "GSM IDLE STATE" */;
  *(undefined1 *)(param_1 + 0x273) = 0;
  FUN_00035ee4(param_1,uVar3,uVar1,0xffffffff);
  return;
}


