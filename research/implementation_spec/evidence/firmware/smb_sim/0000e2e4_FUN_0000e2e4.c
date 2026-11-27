/* 0000e2e4 FUN_0000e2e4 */

void FUN_0000e2e4(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  size_t __n;
  int iVar14;
  byte local_a4 [128];
  
  bVar1 = false;
  bVar3 = false;
  iVar13 = param_1[2];
  thunk_FUN_00015ac0(param_1[7]);
  if ((char)param_1[9] != '\0') goto LAB_0000e568;
  iVar14 = iVar13 + 600;
  iVar9 = FUN_00014a8c(iVar14);
  if (iVar9 == 0) {
    return;
  }
  bVar7 = FUN_00014a3c(iVar14);
  if (((iVar9 == 5) && (bVar1 = bVar7 == 0 || bVar7 == 0xa0, bVar7 == 0 || bVar7 == 0xa0)) &&
     (*(char *)((int)param_1 + 0x26) == -1)) {
    *(byte *)((int)param_1 + 0x26) = bVar7;
  }
  if ((5 < iVar9) && ((bVar7 = bVar7 & 0xf0, bVar7 == 0 || bVar7 == 0xa0 || (bVar7 == 0x80)))) {
    bVar3 = true;
  }
  local_a4[0] = FUN_0000a510(iVar13);
  if (0x77 < iVar9) {
    iVar9 = 0x78;
  }
  sVar4 = 1;
  iVar6 = iVar9 + -2;
  iVar9 = iVar9 + -1;
  while (iVar5 = iVar6, __n = sVar4, 0 < iVar9) {
    uVar8 = FUN_00014a3c(iVar14);
    bVar7 = FUN_0000a510(iVar13,uVar8);
    __n = sVar4 + 1;
    bVar2 = bVar3;
    if (__n != 5) {
      bVar2 = false;
    }
    local_a4[sVar4] = bVar7;
    if ((bVar2) && (uVar12 = (uint)local_a4[4], uVar10 = FUN_00014a8c(iVar14), uVar12 == uVar10)) {
      puVar11 = (undefined4 *)param_1[5];
      *(undefined1 *)(param_1 + 9) = 1;
      *puVar11 = DAT_0000e57c;
      FUN_00015d0c(puVar11,0xffffffff);
      break;
    }
    sVar4 = __n;
    iVar6 = iVar5 + -1;
    iVar9 = iVar5;
  }
  *(undefined4 *)(iVar13 + 0x4a4) = 0;
  if (bVar1) {
    if (((local_a4[1] == -0x40 || local_a4[1] == -0x4e) || (local_a4[1] == -0xe)) ||
       (local_a4[1] == -0x50)) {
      *(uint *)(iVar13 + 0x4a4) = (uint)local_a4[4];
    }
    if ((bVar1) && (local_a4[1] == -0x78)) {
      *(undefined1 *)(iVar13 + 0x4b4) = 1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x25) = 0xff;
  if (__n == 0) goto LAB_0000e568;
  FUN_0000e0ac(iVar13,local_a4,__n,DAT_0000e580 /* "handle uart write" */);
  if ((local_a4[0] & 0xf0) == 0x80) {
    if (((param_1[0x10d] == 0) || (param_1[0x10c] == 0)) || (local_a4[1] != -0x40)) {
      iVar13 = 1;
      goto LAB_0000e500;
    }
    local_a4[0] = local_a4[0] & 0xf;
    param_1[0x10c] = 0;
    param_1[0x10d] = 0;
  }
  else {
    iVar13 = 0;
LAB_0000e500:
    param_1[0x10c] = iVar13;
  }
  write(*param_1,local_a4,__n);
  if (((local_a4[0] & 0xf0) == 0 || (local_a4[0] & 0xf0) == 0xa0) || ((local_a4[0] & 0xf0) == 0x80))
  {
    *(byte *)((int)param_1 + 0x25) = local_a4[1];
  }
  if ((__n == 3) && (iVar13 = memcmp(local_a4,DAT_0000e584,3), iVar13 == 0)) {
    FUN_00015d0c(param_1[4],0xffffffff);
    param_1[8] = 3;
  }
LAB_0000e568:
  FUN_00015d0c(param_1[7],0xffffffff);
  return;
}


