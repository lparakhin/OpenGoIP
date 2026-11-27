/* 00028f24 FUN_00028f24 */

void FUN_00028f24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *__nptr;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_000310d4(param_1,DAT_00029010,2,param_4,param_1,param_2,param_3);
  __nptr = (char *)FUN_00054aa0(DAT_00029014 /* "PSTN_FW_FAIL" */);
  if ((__nptr == (char *)0x0) || (iVar1 = atoi(__nptr), iVar1 == 0)) {
    FUN_000267ec(param_1,1);
    FUN_000397fc(param_1,DAT_00029018 /* "GSMReject" */,0);
    uVar2 = DAT_0002901c /* "REJECT GSM INCOMING STATE" */;
    uVar3 = DAT_00029020;
    uVar4 = DAT_00029024;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 1) {
        return;
      }
      FUN_000257b4(param_1,0);
      FUN_000397fc(param_1,DAT_00029030 /* "GSMAnswer" */,0);
      FUN_0000bb50(param_1 + 0x114,0x1b);
      FUN_0004dd9c(param_1,DAT_00029038 /* "FXO IDLE STATE" */,DAT_0002903c,DAT_00029040,1,DAT_00029034 /* "HookDown" */);
      return;
    }
    FUN_000281e0(param_1);
    uVar4 = 0xf;
    uVar2 = DAT_00029028 /* "FXO DIAL STATE" */;
    uVar3 = DAT_0002902c;
  }
  FUN_00027578(param_1,uVar2,uVar3,uVar4,1);
  return;
}


