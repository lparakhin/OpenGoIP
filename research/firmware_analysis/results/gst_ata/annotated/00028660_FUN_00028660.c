/* 00028660 FUN_00028660 */

undefined4 FUN_00028660(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *__s;
  undefined4 uVar6;
  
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
    uVar3 = DAT_00028714 /* "FXO DIAL STATE" */;
    uVar4 = DAT_00028718;
  }
  else {
    iVar2 = FUN_00025e60(param_1,__s);
    if (0 < iVar2) {
      return 0;
    }
    uVar6 = 1;
    uVar5 = 0xffffffff;
    uVar3 = DAT_0002870c /* "STAR CMD STATE" */;
    uVar4 = DAT_00028710;
  }
  FUN_00027578(param_1,uVar3,uVar4,uVar5,uVar6);
  return 0;
}


