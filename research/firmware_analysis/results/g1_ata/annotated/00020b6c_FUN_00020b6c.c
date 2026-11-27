/* 00020b6c FUN_00020b6c */

undefined4 FUN_00020b6c(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  
  iVar1 = FUN_000254d4(*(undefined4 *)(param_1 + 0x2a4));
  FUN_0000b0ec(param_1 + 0x118,0x80000000);
  if (iVar1 == 0) {
    FUN_0000b6d8(param_1 + 0x118,0);
    *(undefined4 *)(param_1 + 0x4f4) = 0;
    *(undefined4 *)(param_1 + 0x4f0) = 0;
    FUN_0001f4e8(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0003e1e4(0,DAT_00020c3c /* "dtmf_key_press_in_voip_auth" */,DAT_00020c34 /* "fxo_state.c" */,0x318,DAT_00020c38 /* "key=%c" */,*param_3);
    sVar3 = strlen((char *)(param_1 + 0x8c));
    if (sVar3 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    FUN_0003b034(param_1,DAT_00020c40 /* "VOIP AUTH STATE" */,DAT_00020c44,0xf,0,0);
    uVar2 = 0;
  }
  return uVar2;
}


