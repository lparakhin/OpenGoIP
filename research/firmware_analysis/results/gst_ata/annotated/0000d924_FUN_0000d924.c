/* 0000d924 FUN_0000d924 */

void FUN_0000d924(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*DAT_0000da4c == 0) && (iVar1 = *(int *)(param_1 + 0x16c), iVar1 != 0)) {
    FUN_00055218(*(undefined4 *)(iVar1 + 0x14),0xffffffff,param_3,iVar1,param_1,param_2);
    if (*DAT_0000da50 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        FUN_00009d44(param_1,DAT_0000da60 /* "AT+GTBCCH=0" */,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      FUN_00009da8(param_1,DAT_0000da64 /* "AT+GTBCCH=?" */,0xffffffff,DAT_0000da68 /* "+BCCH" */,0,0xffffffff);
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        FUN_00009d44(param_1,DAT_0000da54 /* "AT+QLOCKF=0" */,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      FUN_00009da8(param_1,DAT_0000da58 /* "AT+QENG?" */,0xffffffff,DAT_0000da5c /* "+QENG" */,0,0xffffffff);
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc4) = 1;
      FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x1c),0xffffffff);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xa0) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x4c) = 0;
    FUN_00055218(*(undefined4 *)(*(int *)(param_1 + 0x16c) + 0x18),0xffffffff);
    return;
  }
  return;
}


