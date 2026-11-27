/* 0000c5c8 FUN_0000c5c8 */

void FUN_0000c5c8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x178) != 0) && (*(int *)(*(int *)(param_1 + 0x178) + 0xa0) != 0)) {
    if (*DAT_0000c6b0 == 0) {
      FUN_00009d30(param_1,DAT_0000c6c0 /* "AT+GTBCCH=0" */,2000);
      uVar1 = DAT_0000c6c8 /* "AT+GTBCCH=?" */;
      uVar3 = DAT_0000c6c4 /* "+BCCH" */;
    }
    else {
      FUN_00009d30(param_1,DAT_0000c6b4 /* "AT+QLOCKF=0" */,2000);
      uVar1 = DAT_0000c6b8 /* "AT+QENG?" */;
      uVar3 = DAT_0000c6bc /* "+QENG" */;
    }
    FUN_00009db4(param_1,uVar1,0xffffffff,uVar3,0);
    iVar2 = *(int *)(param_1 + 0x178);
    *(undefined4 *)(iVar2 + 0xa0) = 0;
    FUN_00041600(*(undefined4 *)(iVar2 + 0x14),0xffffffff);
    FUN_00009e38(param_1,1,0xffffffff);
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000c6cc,2);
    FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000c6d0 /* "HWF" */,3);
    FUN_00041600(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x18),0xffffffff);
    return;
  }
  return;
}


