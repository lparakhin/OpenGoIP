/* 0000dac0 FUN_0000dac0 */

void FUN_0000dac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x16c);
  if ((((iVar2 != 0) && (*(int *)(param_1 + 0x1ac) != 0)) && (*(int *)(iVar2 + 0x9c) != 0)) &&
     (*(char *)(iVar2 + 0x98) == '\x02')) {
    FUN_000520dc(0,DAT_0000db88 /* "basest_lock_fixed" */,DAT_0000db8c /* "basest.c" */,0x6d,DAT_0000db84 /* "channel%d unlock" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3);
    if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
      uVar1 = DAT_0000db94 /* "AT+GTBCCH=0" */;
      if (*DAT_0000db90 != 0) {
        uVar1 = DAT_0000db98 /* "AT+QLOCKF=0" */;
      }
      FUN_00009d44(param_1,uVar1,2000);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
    FUN_00055218(*(undefined4 *)(iVar2 + 0x10),0xffffffff);
    return;
  }
  return;
}


