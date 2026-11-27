/* 0000ddf0 FUN_0000ddf0 */

undefined4 FUN_0000ddf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = *(int *)(param_1 + 0x16c);
  if ((*(int *)(iVar3 + 0x8c) < 1) || (iVar2 = *(int *)(iVar3 + 0x88), iVar2 == 0)) {
LAB_0000dff4:
    uVar4 = 0xffffffff;
  }
  else {
    if (iVar2 == 1) {
      uVar4 = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x90) * 4 + 0x5c);
      FUN_000520dc(0,DAT_0000dffc /* "basest_lock_list" */,DAT_0000e004 /* "basest.c" */,0x88,DAT_0000e000 /* "channel%d unlock" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        uVar5 = DAT_0000e00c /* "AT+GTBCCH=0" */;
        if (*DAT_0000e008 != 0) {
          uVar5 = DAT_0000e010 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(param_1,uVar5,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      *(undefined4 *)(iVar3 + 0x9c) = uVar4;
      iVar2 = *(int *)(iVar3 + 0x90) + 1;
      *(int *)(iVar3 + 0x90) = iVar2;
      if (*(int *)(iVar3 + 0x8c) <= iVar2) {
        *(undefined4 *)(iVar3 + 0x90) = 0;
      }
    }
    else {
      if (iVar2 != 2) goto LAB_0000dff4;
      FUN_000520dc(0,DAT_0000dffc /* "basest_lock_list" */,DAT_0000e004 /* "basest.c" */,0x93,DAT_0000e000 /* "channel%d unlock" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if (*(int *)(*(int *)(param_1 + 0x16c) + 0xc0) == 0) {
        uVar4 = DAT_0000e00c /* "AT+GTBCCH=0" */;
        if (*DAT_0000e008 != 0) {
          uVar4 = DAT_0000e010 /* "AT+QLOCKF=0" */;
        }
        FUN_00009d44(param_1,uVar4,2000);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x16c) + 0xc0) = 1;
      uVar4 = DAT_0000e014 /* "code=%d" */;
      for (iVar2 = 0; iVar2 < *(int *)(iVar3 + 0x50); iVar2 = iVar2 + 1) {
        uVar5 = *(undefined4 *)(iVar3 + (*(int *)(iVar3 + 0x54) + 8) * 4);
        *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + 1;
        FUN_000520dc(0,DAT_0000dffc /* "basest_lock_list" */,DAT_0000e004 /* "basest.c" */,0x97,uVar4,uVar5);
        if (*(int *)(iVar3 + 0x50) <= *(int *)(iVar3 + 0x54)) {
          *(undefined4 *)(iVar3 + 0x54) = 0;
        }
        iVar1 = FUN_0000ddb8(iVar3,uVar5);
        if (iVar1 == 0) {
          if (*(int *)(iVar3 + 0x58) < *(int *)(iVar3 + 0x4c)) {
            iVar2 = *(int *)(iVar3 + 0x58) + 1;
            *(int *)(iVar3 + 0x58) = iVar2;
            if (*(int *)(iVar3 + 0x4c) <= iVar2) {
              *(undefined4 *)(iVar3 + 0x54) = 0;
              *(undefined4 *)(iVar3 + 0x58) = 0;
            }
            *(undefined4 *)(iVar3 + 0x9c) = uVar5;
            break;
          }
        }
      }
    }
    FUN_00055218(*(undefined4 *)(iVar3 + 4),0xffffffff);
    FUN_00055218(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
    uVar4 = 0;
  }
  return uVar4;
}


