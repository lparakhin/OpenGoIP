/* 00030930 FUN_00030930 */

undefined8 FUN_00030930(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = param_1;
  pcVar5 = param_3;
  iVar1 = FUN_00031488(*(undefined4 *)(param_1 + 0x2ac));
  FUN_00027f5c(param_1 + 0x114);
  if (iVar1 == 0) {
    FUN_0000bad0(param_1 + 0x114,0);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    FUN_00030078(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000520dc(0,DAT_000309f0 /* "dtmf_key_press_in_voip_auth" */,DAT_000309f4 /* "fxo_state.c" */,DAT_000309f8,DAT_000309ec /* "key=%c" */,*param_3,pcVar5);
    sVar3 = strlen((char *)(param_1 + 0x8c));
    if (sVar3 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    iVar4 = 0;
    FUN_00027578(param_1,DAT_000309fc /* "VOIP AUTH STATE" */,DAT_00030a00,0xf);
    uVar2 = 0;
  }
  return CONCAT44(iVar4,uVar2);
}


