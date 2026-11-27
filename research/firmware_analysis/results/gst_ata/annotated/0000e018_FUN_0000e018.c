/* 0000e018 FUN_0000e018 */

void FUN_0000e018(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x16c);
  if (((iVar5 != 0) && (*(int *)(param_1 + 0x1ac) != 0)) &&
     (cVar1 = *(char *)(iVar5 + 0x98), cVar1 != '\0')) {
    if (cVar1 == '\x02') {
      FUN_000520dc(0,DAT_0000e1f4 /* "basest_lock" */,DAT_0000e1f8 /* "basest.c" */,0xb5,DAT_0000e1f0 /* "channel%d unlock" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        uVar3 = DAT_0000e200 /* "AT+GTBCCH=0" */;
        if (*DAT_0000e1fc != 0) {
          uVar3 = DAT_0000e204 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(param_1,uVar3,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      FUN_00055218(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
      thunk_FUN_00054f38(*(undefined4 *)(iVar5 + 4));
      return;
    }
    if (((cVar1 == '\x01') && (iVar2 = FUN_0000ddf0(), iVar2 != 0)) && (0 < *(int *)(iVar5 + 0x4c)))
    {
      FUN_000520dc(0,DAT_0000e1f4 /* "basest_lock" */,DAT_0000e1f8 /* "basest.c" */,0xc1,DAT_0000e1f0 /* "channel%d unlock" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        uVar3 = DAT_0000e200 /* "AT+GTBCCH=0" */;
        if (*DAT_0000e1fc != 0) {
          uVar3 = DAT_0000e204 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(param_1,uVar3,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      uVar3 = DAT_0000e208 /* "channel%d basest locking to %d" */;
      uVar4 = *(undefined4 *)(iVar5 + (*(int *)(iVar5 + 0x54) + 8) * 4);
      *(undefined4 *)(iVar5 + 0x9c) = uVar4;
      FUN_000520dc(0,DAT_0000e1f4 /* "basest_lock" */,DAT_0000e1f8 /* "basest.c" */,0xc4,uVar3,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar4);
      iVar2 = *(int *)(iVar5 + 0x54) + 1;
      *(int *)(iVar5 + 0x54) = iVar2;
      if (*(int *)(iVar5 + 0x4c) <= iVar2) {
        *(undefined4 *)(iVar5 + 0x54) = 0;
      }
      FUN_00055218(*(undefined4 *)(iVar5 + 4),0xffffffff);
      FUN_00055218(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
      return;
    }
  }
  return;
}


