/* 00023028 FUN_00023028 */

void FUN_00023028(int param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *__s;
  
  __s = (char *)(param_1 + 0x8c);
  sVar2 = strlen(__s);
  iVar4 = *(int *)(param_1 + 0x5c4);
  if (sVar2 < 0x80) {
    strncat(__s,param_3,1);
  }
  if ((*DAT_000230cc != 0) && (*(char *)(iVar4 + 0x269) == '\0')) {
    iVar3 = strcmp(__s,DAT_000230d0);
    uVar1 = DAT_000230d4 /* "AT+CHLD=2" */;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar4 + 0x269) = 1;
      FUN_00009d30(iVar4,uVar1,0xffffffff);
      FUN_0003b034(param_1,DAT_000230d8 /* "GSM HELD STATE" */,DAT_000230dc,0xffffffff,1,0);
    }
  }
  return;
}


