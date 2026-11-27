/* 0000c3fc FUN_0000c3fc */

void FUN_0000c3fc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x178) != 0) {
    FUN_00041600(*(undefined4 *)(*(int *)(param_1 + 0x178) + 0x14),0xffffffff);
    if (*(char *)(*(int *)(param_1 + 0x178) + 0x98) != '\0') {
      FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000c4f0,2);
      FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000c4f4 /* "HWF" */,3);
      FUN_00009e38(param_1,1,0xffffffff);
    }
    if (*DAT_0000c4f8 == 0) {
      FUN_00009d30(param_1,DAT_0000c508 /* "AT+GTBCCH=0" */,2000);
      uVar1 = DAT_0000c50c /* "AT+GTBCCH=?" */;
      uVar2 = DAT_0000c510 /* "+BCCH" */;
    }
    else {
      FUN_00009d30(param_1,DAT_0000c4fc /* "AT+QLOCKF=0" */,2000);
      uVar1 = DAT_0000c500 /* "AT+QENG?" */;
      uVar2 = DAT_0000c504 /* "+QENG" */;
    }
    FUN_00009db4(param_1,uVar1,0xffffffff,uVar2,0);
    iVar3 = *(int *)(param_1 + 0x178);
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined4 *)(iVar3 + 0xa0) = 0;
    FUN_00041600(*(undefined4 *)(iVar3 + 0x18),0xffffffff);
    return;
  }
  return;
}


