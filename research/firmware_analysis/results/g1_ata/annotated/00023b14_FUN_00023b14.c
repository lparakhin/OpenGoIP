/* 00023b14 FUN_00023b14 */

undefined4 FUN_00023b14(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  undefined4 uVar6;
  
  __s = (char *)(param_1 + 0x8c);
  FUN_0003e1e4(0,DAT_00023c40 /* "dtmf_key_press" */,DAT_00023c38 /* "fxo_state.c" */,DAT_00023c3c,DAT_00023c34 /* "key=%c" */,*param_3);
  FUN_0000b0ec(param_1 + 0x118,0);
  FUN_0000b474(param_1 + 0x118);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = FUN_0001bee8(param_1,__s,1);
  if (iVar2 == 0) {
    uVar5 = 5;
    uVar6 = 0;
    uVar3 = DAT_00023c5c /* "FXO DIAL STATE" */;
    uVar4 = DAT_00023c60;
  }
  else {
    FUN_0003e1e4(0,DAT_00023c40 /* "dtmf_key_press" */,DAT_00023c38 /* "fxo_state.c" */,DAT_00023c44,DAT_00023c48 /* "dial out: %s" */,__s);
    FUN_00041600(*(undefined4 *)(param_1 + 0x66c),0xffffffff);
    iVar2 = FUN_0001da44(param_1,__s);
    uVar4 = DAT_00023c50;
    uVar3 = DAT_00023c4c /* "STAR CMD STATE" */;
    if (0 < iVar2) {
      uVar4 = DAT_00023c58;
      uVar3 = DAT_00023c54 /* "FXO CALLING STATE" */;
    }
    uVar6 = 1;
    uVar5 = 0xffffffff;
  }
  FUN_0003b034(param_1,uVar3,uVar4,uVar5,uVar6,0);
  return 0;
}


