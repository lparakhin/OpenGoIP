/* 0002e91c FUN_0002e91c */

void FUN_0002e91c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x504) + 1;
  *(int *)(param_1 + 0x504) = iVar2;
  if (5 < iVar2) {
    if (*(int *)(param_1 + 0x6d8) != 0) {
      FUN_00044e58(param_1,*(int *)(param_1 + 0x6d8),DAT_0002e9c0 /* "GSM module unavailable" */,iVar2,param_1);
    }
    FUN_0002da94(param_1);
    return;
  }
  uVar1 = DAT_0002e9cc /* "ATH" */;
  if (*DAT_0002e9c4 != 0) {
    uVar1 = DAT_0002e9d0 /* "AT+CHUP" */;
  }
  FUN_0000a4c4(*(undefined4 *)(param_1 + 0x60c),uVar1,0xffffffff,DAT_0002e9cc /* "ATH" */,DAT_0002e9c8,param_2);
  FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_0002e9d4 /* "AT+CPAS" */,800);
  FUN_00027578(param_1,DAT_0002e9d8 /* "PREPARE OUTGOING CALL STATE" */,DAT_0002e9dc,2,1);
  return;
}


