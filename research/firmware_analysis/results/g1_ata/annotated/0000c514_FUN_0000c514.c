/* 0000c514 FUN_0000c514 */

void FUN_0000c514(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*DAT_0000c5ac == 0) {
    FUN_00009d30(param_1,DAT_0000c5bc /* "AT+GTBCCH=0" */,2000);
    uVar1 = DAT_0000c5c0 /* "AT+GTBCCH=?" */;
    uVar2 = DAT_0000c5c4 /* "+BCCH" */;
  }
  else {
    FUN_00009d30(param_1,DAT_0000c5b0 /* "AT+QLOCKF=0" */,2000);
    uVar1 = DAT_0000c5b4 /* "AT+QENG?" */;
    uVar2 = DAT_0000c5b8 /* "+QENG" */;
  }
  FUN_00009db4(param_1,uVar1,0xffffffff,uVar2,0);
  if ((*(int *)(param_1 + 0x178) != 0) && (*(char *)(*(int *)(param_1 + 0x178) + 0x98) == '\x02')) {
    FUN_0000c6d4(param_1);
    return;
  }
  return;
}


