/* 0000c9f8 FUN_0000c9f8 */

void FUN_0000c9f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x178);
  if ((((iVar3 == 0) || (*(int *)(param_1 + 0x1a4) == 0)) || (*(char *)(iVar3 + 0x98) == '\0')) ||
     (*(int *)(iVar3 + 0xa4) == 0)) {
    return;
  }
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000cb6c,2);
  FUN_0002512c(*(undefined4 *)(param_1 + 0x10c),DAT_0000cb70 /* "HWF" */,3);
  FUN_00009e38(param_1,1,0xffffffff);
  FUN_00041600(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
  if (*(char *)(iVar3 + 0x98) == '\x02') {
    uVar2 = DAT_0000cb7c /* "AT+GTBCCH=0" */;
    if (*DAT_0000cb74 != 0) {
      uVar2 = DAT_0000cb78 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar2,2000);
  }
  else {
    iVar1 = FUN_0000c77c(param_1);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x4c) < 1) {
      return;
    }
    uVar2 = DAT_0000cb7c /* "AT+GTBCCH=0" */;
    if (*DAT_0000cb74 != 0) {
      uVar2 = DAT_0000cb78 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar2,2000);
    *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x54) * 4 + 0x20);
    FUN_0003e1e4(0,DAT_0000cb84 /* "basest_lock2" */,DAT_0000cb88 /* "basest.c" */,0xdb,DAT_0000cb80 /* "channel%d basest locking to %d" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,*(undefined4 *)(iVar3 + 0x9c));
    iVar1 = *(int *)(iVar3 + 0x54) + 1;
    *(int *)(iVar3 + 0x54) = iVar1;
    if (*(int *)(iVar3 + 0x4c) <= iVar1) {
      *(undefined4 *)(iVar3 + 0x54) = 0;
    }
    FUN_00041600(*(undefined4 *)(iVar3 + 4),0xffffffff);
  }
  FUN_00041600(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
  return;
}


