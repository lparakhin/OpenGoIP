/* 00024d84 FUN_00024d84 */

void FUN_00024d84(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  
  __s = (char *)(param_1 + 0x8c);
  sVar2 = strlen(__s);
  if (sVar2 < 0x80) {
    strncat(__s,param_3,1);
  }
  if (*DAT_00024e1c != 0) {
    iVar3 = strcmp(__s,DAT_00024e20);
    uVar1 = DAT_00024e24 /* "AT+CHLD=1" */;
    if (iVar3 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x5c4) + 0x269) = 1;
      FUN_00009d30(*(undefined4 *)(param_1 + 0x5c4),uVar1,0xffffffff);
      FUN_0003b034(param_1,DAT_00024e28 /* "FXO CALLING STATE" */,DAT_00024e2c,0xffffffff,1,0);
    }
  }
  return;
}


