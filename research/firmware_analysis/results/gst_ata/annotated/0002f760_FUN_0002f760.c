/* 0002f760 FUN_0002f760 */

undefined4 FUN_0002f760(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  undefined4 uVar6;
  
  FUN_000520dc(0,DAT_0002f890 /* "dtmf_key_press" */,DAT_0002f898 /* "fxo_state.c" */,DAT_0002f894,DAT_0002f88c /* "key=%c" */,*param_3);
  FUN_00027eec(param_1 + 0x114);
  __s = (char *)(param_1 + 0x8c);
  FUN_0000bba0(param_1 + 0x114);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  iVar2 = FUN_00024b28(param_1,__s,1);
  if (iVar2 == 0) {
    uVar5 = 5;
    uVar6 = 0;
    uVar3 = DAT_0002f8b4 /* "FXO DIAL STATE" */;
    uVar4 = DAT_0002f8b8;
  }
  else {
    FUN_000520dc(0,DAT_0002f890 /* "dtmf_key_press" */,DAT_0002f898 /* "fxo_state.c" */,DAT_0002f8a0,DAT_0002f89c /* "dial out: %s" */,__s);
    FUN_00055218(*(undefined4 *)(param_1 + 0x6b4),0xffffffff);
    if ((*(char *)(param_1 + 0x8c) != '*') && (iVar2 = FUN_0002f65c(param_1,__s), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_00025e60(param_1,__s);
    uVar4 = DAT_0002f8a8;
    uVar3 = DAT_0002f8a4 /* "STAR CMD STATE" */;
    if (0 < iVar2) {
      uVar4 = DAT_0002f8b0;
      uVar3 = DAT_0002f8ac /* "FXO CALLING STATE" */;
    }
    uVar6 = 1;
    uVar5 = 0xffffffff;
  }
  FUN_00027578(param_1,uVar3,uVar4,uVar5,uVar6);
  return 0;
}


