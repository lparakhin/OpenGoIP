/* 0002dbbc FUN_0002dbbc */

longlong FUN_0002dbbc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1;
  FUN_00027f5c(param_1 + 0x114);
  if (*(int *)(param_1 + 0x6c4) == 0) {
    FUN_000267ec(param_1,1);
    FUN_000397fc(param_1,DAT_0002dcec /* "GSMOutCall" */,0);
    iVar2 = *(int *)(param_1 + 0x60c);
    if (((*(int *)(iVar2 + 0x160) != 0) || (*(int *)(param_1 + 0x110) != 0)) &&
       ((*DAT_0002dcf0 != 0 ||
        ((iVar1 = strncmp((char *)(iVar2 + 0x218),DAT_0002dcf4 /* "G610" */,4), iVar1 == 0 ||
         (*DAT_0002dcf8 != 0)))))) {
      if (*(int *)(param_1 + 0x5f0) == 0) {
        FUN_00009fbc(iVar2,DAT_0002dcfc /* "AT+CEER" */,0xffffffff,0,uVar3,param_2,param_3);
      }
      *(undefined4 *)(param_1 + 0x5f0) = 1;
    }
    if ((*(int *)(param_1 + 0x6ac) == 0) || (*(char *)(*(int *)(param_1 + 0x6ac) + 0x2c) == '\0')) {
      uVar3 = 1;
      FUN_00027578(param_1,DAT_0002dd08 /* "FXO IDLE STATE" */,DAT_0002dd0c,0x1e);
    }
    else {
      FUN_000310d4(param_1,DAT_0002dd00,2);
      uVar3 = 1;
      FUN_0004dd9c(param_1,DAT_0002dd08 /* "FXO IDLE STATE" */,DAT_0002dd0c,2,1,DAT_0002dd04 /* "AutoDial" */);
    }
  }
  else {
    FUN_00028f24(param_1);
  }
  return (ulonglong)uVar3 << 0x20;
}


