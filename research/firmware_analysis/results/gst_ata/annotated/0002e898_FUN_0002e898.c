/* 0002e898 FUN_0002e898 */

void FUN_0002e898(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x504) + 1;
  *(int *)(param_1 + 0x504) = iVar1;
  if (5 < iVar1) {
    if (*(int *)(param_1 + 0x6d8) != 0) {
      FUN_00044e58(param_1,*(int *)(param_1 + 0x6d8),DAT_0002e90c /* "GSM module unavailable" */);
    }
    FUN_0002da94(param_1);
    return;
  }
  FUN_00009fbc(*(undefined4 *)(param_1 + 0x60c),DAT_0002e910 /* "AT+CPAS" */,800,iVar1,param_1,param_2);
  FUN_00027578(param_1,DAT_0002e914 /* "PREPARE OUTGOING CALL STATE" */,DAT_0002e918,2,1);
  return;
}


