/* 0000bad4 FUN_0000bad4 */

undefined8 FUN_0000bad4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_0000bb40 /* "key: %c" */;
  FUN_000520dc(0,DAT_0000bb48 /* "gen_dtmf" */,DAT_0000bb4c /* "audio.c" */,DAT_0000bb44,DAT_0000bb40 /* "key: %c" */,param_2,param_3);
  uVar2 = param_2 - 0x30;
  if (9 < (uVar2 & 0xff)) {
    if (param_2 == 0x2a) {
      uVar2 = 10;
    }
    else {
      if (param_2 != 0x23) {
        uVar1 = 0xffffffff;
        goto LAB_0000bb3c;
      }
      uVar2 = 0xb;
    }
  }
  FUN_00017ab8(*(undefined4 *)(param_1 + 0x130),uVar2);
  uVar1 = 0;
LAB_0000bb3c:
  return CONCAT44(uVar3,uVar1);
}


