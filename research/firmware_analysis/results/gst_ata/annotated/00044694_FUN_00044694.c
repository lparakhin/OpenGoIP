/* 00044694 FUN_00044694 */

void FUN_00044694(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iStack_424;
  uint local_420 [256];
  uint uStack_20;
  
  sVar1 = strlen(param_3);
  piVar4 = &iStack_424;
  iVar7 = 0;
  do {
    piVar4 = piVar4 + 1;
    *piVar4 = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0x100);
  iVar7 = 0;
  uVar3 = 0;
  puVar5 = local_420;
  do {
    uVar8 = *puVar5;
    uVar3 = uVar3 + uVar8 + (uint)(byte)param_3[iVar7] & 0xff;
    iVar7 = iVar7 + 1;
    puVar6 = puVar5 + 1;
    *puVar5 = local_420[uVar3];
    if ((int)sVar1 <= iVar7) {
      iVar7 = 0;
    }
    local_420[uVar3] = uVar8;
    puVar5 = puVar6;
  } while (puVar6 != &uStack_20);
  uVar8 = 0;
  uVar3 = 0;
  for (iVar7 = 0; iVar7 < param_2; iVar7 = iVar7 + 1) {
    uVar3 = uVar3 + 1 & 0xff;
    uVar9 = local_420[uVar3];
    uVar10 = uVar9 & 0xff;
    uVar8 = uVar10 + uVar8 & 0xff;
    uVar2 = local_420[uVar8];
    local_420[uVar3] = uVar2;
    local_420[uVar8] = uVar9;
    *(byte *)(param_1 + iVar7) = (byte)local_420[uVar10 + uVar2 & 0xff] ^ *(byte *)(param_1 + iVar7)
    ;
  }
  return;
}


