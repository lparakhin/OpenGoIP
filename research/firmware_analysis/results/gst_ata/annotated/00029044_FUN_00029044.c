/* 00029044 FUN_00029044 */

longlong FUN_00029044(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1;
  FUN_00016cfc(param_1,DAT_00029114 /* "BYE" */,DAT_00029118,param_4,param_1,param_2,param_3);
  FUN_00027f5c(param_1 + 0x114);
  if (*(int *)(param_1 + 0x6c4) == 0) {
    iVar1 = *DAT_0002911c;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_000267ec(param_1,iVar1);
    FUN_000397fc(param_1,DAT_00029120 /* "GSMOutCall" */,0);
    if ((*(int *)(param_1 + 0x6ac) == 0) || (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) == '\0')) {
      uVar2 = 1;
      FUN_00027578(param_1,DAT_0002912c /* "FXO IDLE STATE" */,DAT_00029130,5);
    }
    else {
      FUN_000310d4(param_1,DAT_00029124,2);
      uVar2 = 1;
      FUN_0004dd9c(param_1,DAT_0002912c /* "FXO IDLE STATE" */,DAT_00029130,2,1,DAT_00029128 /* "AutoDial" */);
    }
  }
  else {
    FUN_00028f24(param_1);
  }
  return (ulonglong)uVar2 << 0x20;
}


