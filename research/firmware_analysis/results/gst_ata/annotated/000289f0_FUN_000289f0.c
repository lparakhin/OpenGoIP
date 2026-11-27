/* 000289f0 FUN_000289f0 */

longlong FUN_000289f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_00027eec(param_1 + 0x114);
    FUN_000267ec(param_1,1);
    FUN_000397fc(param_1,DAT_00028a7c /* "GSMOutCall" */,0);
    uVar3 = 0x1e;
    uVar1 = DAT_00028a80 /* "FXO IDLE STATE" */;
    uVar2 = DAT_00028a84;
  }
  else {
    FUN_00025e60(param_1,param_1 + 0x8c,param_3,param_4,param_1,param_2,param_3);
    FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
    uVar3 = 0xffffffff;
    uVar1 = DAT_00028a88 /* "FXO CALLING STATE" */;
    uVar2 = DAT_00028a8c;
  }
  uVar4 = 1;
  FUN_00027578(param_1,uVar1,uVar2,uVar3);
  return (ulonglong)uVar4 << 0x20;
}


