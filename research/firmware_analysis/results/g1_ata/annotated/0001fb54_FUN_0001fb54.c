/* 0001fb54 FUN_0001fb54 */

void FUN_0001fb54(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x544) = 1;
  uVar1 = DAT_0001fc88 /* "AT+CPAS" */;
  if (((*(int *)(*(int *)(param_1 + 0x5c4) + 0x1a4) < 1) ||
      ((*(int *)(param_1 + 0x294) != 0 && (*(int *)(*(int *)(param_1 + 0x294) + 0x18) == 0)))) ||
     ((*(int *)(param_1 + 0x298) != 0 && (*(int *)(*(int *)(param_1 + 0x298) + 0x10) == 0)))) {
    FUN_0002512c(param_1,DAT_0001fc6c,2);
    uVar1 = DAT_0001fc70 /* "HWF" */;
    if ((0 < *(int *)(*(int *)(param_1 + 0x5c4) + 0x1a4)) &&
       (uVar1 = DAT_0001fc78 /* "HWINDISABLE" */, *DAT_0001fc74 == 0)) {
      uVar1 = DAT_0001fc70 /* "HWF" */;
    }
    FUN_0002512c(param_1,uVar1);
    FUN_00029f0c(param_1,DAT_0001fc7c /* "GSMOutCall" */,0);
    uVar1 = DAT_0001fc80 /* "FXO IDLE STATE" */;
    uVar2 = DAT_0001fc84;
    uVar3 = 0x1e;
  }
  else {
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    FUN_00009f54(*(int *)(param_1 + 0x5c4),uVar1,800);
    uVar1 = DAT_0001fc8c /* "PREPARE OUTGOING CALL STATE" */;
    uVar2 = DAT_0001fc90;
    uVar3 = DAT_0001fc94;
  }
  FUN_0003b034(param_1,uVar1,uVar2,uVar3,1,0);
  return;
}


