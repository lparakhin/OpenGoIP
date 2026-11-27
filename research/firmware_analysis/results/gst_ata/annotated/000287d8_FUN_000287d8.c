/* 000287d8 FUN_000287d8 */

undefined8 FUN_000287d8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *__s2;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  iVar2 = param_1;
  puVar6 = param_3;
  __s2 = (char *)FUN_000314f0(*(undefined4 *)(param_1 + 0x2ac));
  iVar5 = param_1 + 0x114;
  FUN_00027f5c(iVar5);
  FUN_0000bba0(iVar5);
  if (__s2 == (char *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_000520dc(0,DAT_00028930 /* "pound_key_press_in_pstn_auth" */,DAT_00028934 /* "fxo_state.c" */,DAT_00028938,DAT_0002892c /* "key=%c" */,*param_3,puVar6);
    iVar2 = strcmp((char *)(param_1 + 0x8c),__s2);
    if (iVar2 == 0) {
      iVar2 = FUN_00025d00(param_1);
      if (iVar2 == 0) {
        iVar2 = FUN_00031f58();
        if (iVar2 == 1) {
          FUN_0000c064(iVar5,DAT_0002893c /* "/au/enter" */,0,500);
        }
        else {
          FUN_00027f54(iVar5);
        }
        iVar2 = 1;
        FUN_00027578(param_1,DAT_00028940 /* "FXO DIAL STATE" */,DAT_00028944,0xf);
        uVar1 = 0;
      }
      else {
        if (iVar2 < 1) {
          uVar4 = 0x1e;
          uVar1 = DAT_00028950 /* "FXO IDLE STATE" */;
          uVar3 = DAT_00028954;
        }
        else {
          uVar4 = 0x3c;
          uVar1 = DAT_00028948 /* "FXO WAITING ANSWER STATE" */;
          uVar3 = DAT_0002894c;
        }
        iVar2 = 1;
        FUN_00027578(param_1,uVar1,uVar3,uVar4);
        uVar1 = 0;
      }
    }
    else {
      FUN_0000c064(iVar5,DAT_00028958 /* "/au/wrong_pw" */,0,500);
      iVar2 = 0;
      FUN_0004dd9c(param_1,DAT_00028960 /* "PSTN AUTH STATE" */,DAT_00028964,2,0,DAT_0002895c /* "AuthFail" */);
      uVar1 = 0;
    }
  }
  return CONCAT44(iVar2,uVar1);
}


