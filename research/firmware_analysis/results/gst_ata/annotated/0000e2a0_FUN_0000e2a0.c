/* 0000e2a0 FUN_0000e2a0 */

void FUN_0000e2a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x16c);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x98) != '\0')) {
    if (*(char *)(iVar5 + 0x98) == '\x02') {
      FUN_000520dc(0,DAT_0000e478 /* "basest_lock2" */,DAT_0000e47c /* "basest.c" */,0xe9,DAT_0000e474 /* "channel%d unlock" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,param_4);
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        uVar3 = DAT_0000e484 /* "AT+GTBCCH=0" */;
        if (*DAT_0000e480 != 0) {
          uVar3 = DAT_0000e488 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(param_1,uVar3,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      FUN_00055218(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
      thunk_FUN_00054f38(*(undefined4 *)(iVar5 + 4));
      return;
    }
    iVar2 = FUN_0000ddf0();
    piVar1 = DAT_0000e480;
    if (iVar2 != 0) {
      if (*DAT_0000e480 == 0) {
        FUN_000520dc(0,DAT_0000e478 /* "basest_lock2" */,DAT_0000e47c /* "basest.c" */,0xf5,DAT_0000e474 /* "channel%d unlock" */,
                     *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,param_3,param_4);
        if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
          uVar3 = DAT_0000e484 /* "AT+GTBCCH=0" */;
          if (*piVar1 != 0) {
            uVar3 = DAT_0000e488 /* "AT+QLOCKF=0" */;
          }
          FUN_00009d44(param_1,uVar3,2000);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      }
      uVar3 = DAT_0000e48c /* "channel%d basest locking to %d" */;
      if ((1 < *(int *)(iVar5 + 0x4c)) && (1 < *(int *)(iVar5 + 0x50))) {
        uVar4 = *(undefined4 *)(iVar5 + (*(int *)(iVar5 + 0x54) + 8) * 4);
        *(undefined4 *)(iVar5 + 0x9c) = uVar4;
        FUN_000520dc(0,DAT_0000e478 /* "basest_lock2" */,DAT_0000e47c /* "basest.c" */,0xfa,uVar3,
                     *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar4,param_4);
        iVar2 = *(int *)(iVar5 + 0x54) + 1;
        *(int *)(iVar5 + 0x54) = iVar2;
        if (*(int *)(iVar5 + 0x4c) <= iVar2) {
          *(undefined4 *)(iVar5 + 0x54) = 0;
        }
        FUN_00055218(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
      }
      FUN_00055218(*(undefined4 *)(iVar5 + 4),0xffffffff);
      return;
    }
  }
  return;
}


