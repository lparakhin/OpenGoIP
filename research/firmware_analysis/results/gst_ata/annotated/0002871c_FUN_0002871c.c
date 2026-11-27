/* 0002871c FUN_0002871c */

undefined8 FUN_0002871c(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = param_1;
  pcVar5 = param_3;
  iVar1 = FUN_000314f0(*(undefined4 *)(param_1 + 0x2ac));
  FUN_00027f5c(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000520dc(0,DAT_000287c4 /* "dtmf_key_press_in_pstn_auth" */,DAT_000287c8 /* "fxo_state.c" */,DAT_000287cc,DAT_000287c0 /* "key=%c" */,*param_3,pcVar5);
    sVar3 = strlen((char *)(param_1 + 0x8c));
    if (sVar3 < 0x80) {
      strncat((char *)(param_1 + 0x8c),param_3,1);
    }
    iVar4 = 0;
    FUN_00027578(param_1,DAT_000287d0 /* "PSTN AUTH STATE" */,DAT_000287d4,0xf);
    uVar2 = 0;
  }
  return CONCAT44(iVar4,uVar2);
}


