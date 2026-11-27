/* 0000c6d4 FUN_0000c6d4 */

void FUN_0000c6d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x178);
  if (iVar2 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1a4) == 0) {
    return;
  }
  if (*(int *)(iVar2 + 0x9c) == 0) {
    return;
  }
  if (*(char *)(iVar2 + 0x98) != '\x02') {
    return;
  }
  uVar1 = DAT_0000c740 /* "AT+GTBCCH=0" */;
  if (*DAT_0000c738 != 0) {
    uVar1 = DAT_0000c73c /* "AT+QLOCKF=0" */;
  }
  FUN_00009d30(param_1,uVar1,2000);
  FUN_00041600(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
  return;
}


