/* 00027478 FUN_00027478 */

void FUN_00027478(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (*DAT_00027490 != 0) {
    FUN_00009d30(param_1,DAT_00027464,1000);
    FUN_00009d30(param_1,DAT_00027468,1000);
    if (*DAT_0002746c == 0) {
      FUN_00009d30(param_1,DAT_00027470,1000);
    }
    FUN_00009d30(param_1,DAT_00027474,1000);
    return;
  }
  if (*DAT_000273f4 == 0) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    bVar5 = 5 < uVar4;
    if (uVar4 != 6) {
      bVar5 = uVar4 != 2;
    }
    uVar1 = DAT_00027408;
    if (((((bVar5 && (uVar4 != 6 && uVar4 != 3)) && (uVar4 != 7)) && (uVar4 != 10)) &&
        ((((uVar4 != 0xb && (uVar4 != 0xe)) &&
          ((uVar4 != 0xf && ((uVar4 != 0x12 && (uVar4 != 0x13)))))) && (uVar4 != 0x16)))) &&
       ((((uVar4 != 0x17 && (uVar4 != 0x1a)) && (uVar4 != 0x1b)) &&
        ((uVar4 != 0x1e && (uVar2 = DAT_0002740c, uVar4 != 0x1f)))))) goto LAB_000273e8;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4);
    uVar1 = DAT_000273f8;
    if ((1 < iVar3 - 2U) && (uVar1 = DAT_000273fc, 1 < iVar3 - 6U)) {
      FUN_00009d30(param_1,DAT_00027400,1000);
      uVar2 = DAT_00027404;
      goto LAB_000273e8;
    }
  }
  FUN_00009d30(param_1,uVar1,1000);
  uVar2 = DAT_0002740c;
LAB_000273e8:
  FUN_00009d30(param_1,uVar2,1000);
  return;
}


